#pragma once
#include <ros/ros.h>
#include "robot_info/robot_info_class.h"
#include "robot_info/hydraulic_system_monitor.h"

class AGVRobotInfo : public RobotInfo {

public:
    AGVRobotInfo(ros::NodeHandle *node_handle);
    void publish_data();

private:
    std::string maximum_payload = "100 Kg";
    HydraulicSystemMonitor monitor;
};