#pragma once
#include <string>
#include <utils/constants.hpp>

struct Options
{
    std::string configFile{};
    bool noRoutingConfigs{};
    bool disableCmd{};
    std::string imsi{};
    int count{};
    int tempo{};
};

extern Options g_options;