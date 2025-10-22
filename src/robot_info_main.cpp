#include "robot_info/robot_info_class.h"
#include "ros/rate.h"
#include <ros/ros.h>

int main(int argc, char **argv) {
  ros::init(argc, argv, "robot_info");
  ros::NodeHandle nh;
  ros::Rate rate(1);
  RobotInfo ri = RobotInfo(&nh);

  while (ros::ok())
  {
    ri.publish_data();
    rate.sleep();
  }
  
  ros::spin();
}