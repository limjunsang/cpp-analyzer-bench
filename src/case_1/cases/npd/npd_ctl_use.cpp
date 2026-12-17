#include "cases.h"
#include "npd_ctl.h"

int NpdCtl(int n)
{
    (void)n;
    double sum = 0.0;
    for (const std::string &key : AllSettingKeys())
        sum += FindSetting(key)->value; // CONTROL: NPD-C
    return static_cast<int>(sum);
}
