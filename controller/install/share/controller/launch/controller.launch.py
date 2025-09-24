from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        Node(
            package="controller",
            executable="controller",
            name="controller_node",
            parameters=[
                # Example region boundaries (x, y, width, height)
                {"region_x": 500.0},
                {"region_y": 800.0},
                {"region_width": 200.0},
                {"region_height": 200.0},

                # Feeder device configuration
                {"feeder_device_id": "feeder_1"},
                {"feeder_command": "DISPENSE"},
                {"feeder_param1": "5g"},   # example: 5 grams of food
                {"feeder_param2": ""},     # can be left empty or reused
            ],
            output="screen"
        )
    ])
