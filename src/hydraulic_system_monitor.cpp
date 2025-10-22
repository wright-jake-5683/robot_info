#include <ros/ros.h>
#include "robot_info/hydraulic_system_monitor.h"

std::string HydraulicSystemMonitor::check_hydraulics(std::string parameter)
{
    if (parameter == "hydraulic_oil_temperature")
    {
        return hydraulic_oil_temperature;
    }
    else if (parameter == "hydraulic_oil_tank_fill_level")
    {
        return hydraulic_oil_tank_fill_level;
    }
    else if (parameter == "hydraulic_oil_pressure")
    {
        return hydraulic_oil_pressure;
    }
    else {
        std::cout << "Requested parameter not found";
        return "";
    }
}