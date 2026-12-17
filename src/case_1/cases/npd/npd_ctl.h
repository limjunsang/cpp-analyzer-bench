#pragma once

#include <string>
#include <vector>

struct NpdSetting
{
    const char *key;
    double value;
};

const NpdSetting *FindSetting(const std::string &key);
std::vector<std::string> AllSettingKeys();
