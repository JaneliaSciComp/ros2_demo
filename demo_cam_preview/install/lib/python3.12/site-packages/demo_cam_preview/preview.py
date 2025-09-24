import sys, getopt
import json
import rclpy # Python Client Library for ROS 2
from rclpy.node import Node # Handles the creation of nodes
from sensor_msgs.msg import Image # Image is the message type
from cv_bridge import CvBridge # Package to convert between ROS and OpenCV Images
import cv2 # OpenCV library
from rclpy.time import Time

class VideoPreview(Node):
  frame_count = 0
  multiple = False

  def __init__(self, ):
    super().__init__('VideoPreview')
    self.declare_parameter('camera_src', ' ')
    self.declare_parameter('timestamp_src', '')
    self.declare_parameter('device_id', '')

    self.camera_src = self.get_parameter('camera_src').get_parameter_value().string_value

    self.timestamp_src = self.get_parameter('timestamp_src').get_parameter_value().string_value
    if self.multiple:
      self.timestamp_sources = self.timestamp_src.split(",")

    self.device_id = self.get_parameter('device_id').get_parameter_value().string_value

    self.publisher_ = self.create_publisher(Image, 'camera/image',10)
    
    timer_period = 0.1  # seconds
    self.timer = self.create_timer(timer_period, self.timer_callback)

    self.cam = cv2.VideoCapture(self.camera_src)
    with open(self.timestamp_src) as f:
      self.timestamp = json.load(f)

    self.bridge = CvBridge()
   
  def ros_timestamp(self, sec):
    time = Time()
    time.sec = int(sec)
    time.nanosec = int((sec - int(sec)) * 1000000000)
    return time

  def publish_frame(self, camera, timestamps, device):
    ret,frame = camera.read()
    if ret:
      imgmsg = self.bridge.cv2_to_imgmsg(frame)
      imgmsg.header.frame_id = device
      frame_time = float(timestamps[self.frame_count]["frame_time"])/1000000000.0
      msg_frame_time = self.ros_timestamp(frame_time)
      imgmsg.header.stamp.sec = msg_frame_time.sec
      imgmsg.header.stamp.nanosec = msg_frame_time.nanosec
      print (imgmsg.header.stamp)
      logmsg = 'Publishing video frame ' + str(self.frame_count) + ":" + device
      self.get_logger().info(logmsg)
      self.publisher_.publish(imgmsg)

  def timer_callback(self):
    self.publish_frame(self.cam, self.timestamp, self.device_id)
    self.frame_count += 1
   
def main(args=None):
   
  rclpy.init(args=args)
  video_preview = VideoPreview()
   
  rclpy.spin(video_preview)
   
  video_preview.destroy_node()
   
  rclpy.shutdown()
   
if __name__ == '__main__':
  main()
