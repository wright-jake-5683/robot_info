#include "robot_info/agv_robot_info_class.h"
#include <ros/ros.h>

int main(int argc, char **argv) {
  ros::init(argc, argv, "agv_robot_info");
  ros::NodeHandle nh;
  ros::Rate rate(1);
  AGVRobotInfo ri = AGVRobotInfo(&nh);

  while (ros::ok())
  {
    ri.publish_data();
    rate.sleep();
  }
  

  ros::spin();
}