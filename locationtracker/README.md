# About

```markdown
- Description: This repository contains all ROS2 tracker nodes for real-time and offline tracking of animal locations.  It includes test data for simulating animal tracking as well as demo ROS nodes for feeding this test data to generate animal locations.   
- Version: 0.8.0
- Release Date: 
- Creation Date: 2023-11-30
- License: BSD-3-Clause
- Author: David Schauder
- Email: schauderd@janelia.hhmi.org
- Copyright: 2023 Howard Hughes Medical Institute
```

# Usage


## Overview
This node takes video frames on the camera_feeds topic and applies a YOLO prediction model "real-time" in order to find bounding boxes for trained classes.  It then publishes any detected animal bounding boxes along with timestamps on the animal_location topic for consumption by closed-loop control nodes upstream.  The node can also do live concatenation of multiple cameras to create a montage for simpler multi-camera animal detection.
     
## Quick Setup

This guide assumes setup on a Linux-based machine from scratch (with no Docker).  The OSRF maintains repositories of ROS2 installers for various Linux-variants, which are more reliable and easier to stand up than Mac and Windows installation procedures. 

Follow the instructions here to set up ROS2 on your Linux system.
https://docs.ros.org/en/humble/Installation/Ubuntu-Install-Debians.html#install-ros-2-packages 
1. Download this repository 
```
      git clone git@github.com:RatCity-Habitat/Trackers.git
    ```
2. Navigate to the locationtracker_interfaces package and build locationtracker_interfaces package
```
      cd <path-to-repo>/locationtracker_interfaces
      colcon build --merge-install --event-handlers console_cohesion+
      source <path-to-repo>/locationtracker_interfaces/install/setup.sh
    ```
3. Navigate to the locationtracker package and build locationtracker package
```
      cd <path-to-repo>/locationtracker
      colcon build --merge-install --event-handlers console_cohesion+
    ```
4. Modify launch file for local parameters (models, left, right montage settings) and run locationtracker package
```
      vi tracker.launch
      source <path-to-node>/locationtracker/install/setup.sh
      ros2 launch tracker.launch
    ```
    
## Calibration
This is a placeholder.  The long-term aspiration (2024) is to add SLAM-based calibration, but for now, this will be based off CAD models for environment setup.

## ROS2 Wiring Diagram (topics/message format)

![ ](documentation/location_tracker_wiring.png)