#pragma once
#include <ros/ros.h>

class HydraulicSystemMonitor {

    public:
        HydraulicSystemMonitor(){};
        std::string check_hydraulics(std::string parameter);

    protected:
        std::string hydraulic_oil_temperature = "45C";
        std::string hydraulic_oil_tank_fill_level = "100%";
        std::string hydraulic_oil_pressure = "250 bar";
};