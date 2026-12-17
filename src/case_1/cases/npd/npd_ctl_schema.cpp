#include "npd_ctl.h"

namespace
{
const NpdSetting kSettings[] = {{"exposure", 50.0}, {"gain", 10.0}, {"focus", 30.0}};
}

const NpdSetting *FindSetting(const std::string &key)
{
    for (const NpdSetting &def : kSettings)
    {
        if (key == def.key)
            return &def;
    }
    return nullptr;
}

std::vector<std::string> AllSettingKeys()
{
    std::vector<std::string> keys;
    for (const NpdSetting &def : kSettings)
        keys.push_back(def.key);
    return keys;
}
