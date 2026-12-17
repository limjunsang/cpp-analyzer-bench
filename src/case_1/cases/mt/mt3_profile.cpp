#include "mt3.h"

std::mutex g_profile_mutex;
std::mutex g_param_mutex;

namespace
{
int g_profile_value = 0;
}

void UpdateProfile(int value)
{
    std::lock_guard<std::mutex> profile_lock(g_profile_mutex);
    std::lock_guard<std::mutex> param_lock(g_param_mutex); // EXPECT: MT-3
    g_profile_value = value;
}
