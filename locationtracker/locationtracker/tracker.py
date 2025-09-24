import rclpy
import json
import datetime
import cv2
from cv_bridge import CvBridge
from rclpy.node import Node
import os
import shutil
import subprocess as sp
import shlex
from sensor_msgs.msg import Image
from std_msgs.msg import String
import numpy as np
from ultralytics import YOLO
from collections import deque
from rclpy.time import Time
from demo_custom_interfaces.msg import BoundingBox

class LocationTracker(Node):
    currFiles = {}
    frameBuffer = {}
    bridge = CvBridge()

    def __init__(self):
        super().__init__('LocationTracker')
        self.declare_parameter('device_id', 'camera_movie')
        self.declare_parameter('yolo_model', '')

        self.left = self.get_parameter('device_id').get_parameter_value().string_value
        self.yolo_model = self.get_parameter('yolo_model').get_parameter_value().string_value

        self.subscription_ = self.create_subscription(
            Image,
            '/camera/image',
            self.process_images,
            10)
        self.model = YOLO(self.yolo_model)

        self.animallocationpub_ = self.create_publisher(BoundingBox, '/animal/location',10)

    def ros_timestamp(self, sec):
        time = Time()
        time.sec = int(sec)
        time.nanosec = int((sec - int(sec)) * 1000000000)
        return time

    def process_images(self, data):
        cv_image = self.bridge.imgmsg_to_cv2(data)
        image_time = Time.from_msg(data.header.stamp)
        # add image to appropriate queue
        frame_timestamp = image_time.nanoseconds
        frame_img = cv_image

        # set up image with yolo
        results = self.model(frame_img)
        # run through yolo results, for now just publish boxes (uncalibrated)
        for result in results:
            boxes = result.boxes
            for box in boxes:
                box_conv = box.xywh[0].tolist()
                bb = BoundingBox()
                bb.x = float(box_conv[0])
                bb.y = float(box_conv[1])
                bb.width = float(box_conv[2])
                bb.height = float(box_conv[3])
                bb.animal = self.model.names[int(box.cls[0].item())]

                frame_time = float(frame_timestamp) / 1000000000.0
                msg_frame_time = self.ros_timestamp(frame_time)
                bb.stamp.sec = msg_frame_time.sec
                bb.stamp.nanosec = msg_frame_time.nanosec
                logmsg = 'Location of Animal ' + str(bb.x) + ',' + str(bb.y) + ',' + str(bb.width) + ',' + str(
                    bb.height)
                self.get_logger().info(logmsg)
                self.animallocationpub_.publish(bb)

def main(args=None):
    rclpy.init(args=args)
    tracker = LocationTracker()

    rclpy.spin(tracker)

    tracker.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
