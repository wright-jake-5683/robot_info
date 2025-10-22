#include "robot_info/robot_info_class.h"
#include "robotinfo_msgs/RobotInfo10Fields.h"
#include <ros/ros.h>

RobotInfo::RobotInfo(ros::NodeHandle *node_handle) 
{
    nh = node_handle;
    info_pub = nh->advertise<robotinfo_msgs::RobotInfo10Fields>("/robot_info", 1);

    ROS_INFO("Robot created.");
}

void RobotInfo::publish_data()
{
    robotinfo_msgs::RobotInfo10Fields data;
    data.data_field_01 = "Robot Description: " + robot_description;
    data.data_field_02 = "Serial Number: " + serial_number;
    data.data_field_03 = "IP Address: " + ip_address;
    data.data_field_04 = "Firmware Version: " + firmware_version;

    info_pub.publish(data);
    ROS_INFO("Data Published");
}