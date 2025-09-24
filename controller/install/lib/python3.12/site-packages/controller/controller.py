import rclpy
from rclpy.node import Node
from demo_custom_interfaces.msg import BoundingBox
from demo_custom_interfaces.msg import DeviceCommand


class ControllerNode(Node):
    def __init__(self):
        super().__init__('controller')

        # Region definition
        self.declare_parameter('region_x', 500.0)
        self.declare_parameter('region_y', 500.0)
        self.declare_parameter('region_w', 500.0)
        self.declare_parameter('region_h', 500.0)

        self.region_x = self.get_parameter('region_x').value
        self.region_y = self.get_parameter('region_y').value
        self.region_w = self.get_parameter('region_w').value
        self.region_h = self.get_parameter('region_h').value

        # Subscriber: animal location
        self.sub = self.create_subscription(
            BoundingBox,
            '/animal/location',
            self.location_callback,
            10
        )

        # Publisher: control messages
        self.device_pub = self.create_publisher(DeviceCommand, '/device/control', 10)

    def inside_region(self, bb: BoundingBox):
        return (
                bb.x >= self.region_x and
                bb.x <= self.region_x + self.region_w and
                bb.y >= self.region_y and
                bb.y <= self.region_y + self.region_h
        )

    def location_callback(self, msg: BoundingBox):
        if self.inside_region(msg):
            command = DeviceCommand()
            command.device_id = "feeder_1"
            command.command = "deliver_pellet"
            command.param1key = "CHANNEL"
            command.param1val = "A"  # choose channel
            command.param2key = "COUNT"
            command.param2val = "1"

            self.get_logger().info("Animal entered region → sending command to feeder!")
            self.device_pub.publish(command)


def main(args=None):
    rclpy.init(args=args)
    node = ControllerNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == "__main__":
    main()
