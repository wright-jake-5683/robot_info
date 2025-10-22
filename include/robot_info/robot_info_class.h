#pragma once
#pragma once
#include <ros/ros.h>

class RobotInfo {

    public:
    RobotInfo(){};
    RobotInfo(ros::NodeHandle *node_handle);
    virtual void publish_data();

    protected:
    ros::NodeHandle *nh;
    std::string robot_description = "Mobile 100 robot named Cooper";
    std::string serial_number = "567A359";
    std::string ip_address = "169.254.5.180";
    std::string firmware_version = "3.5.8";
    ros::Publisher info_pub;
};