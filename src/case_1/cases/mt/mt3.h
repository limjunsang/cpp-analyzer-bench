#pragma once

#include <mutex>

extern std::mutex g_profile_mutex;
extern std::mutex g_param_mutex;

void UpdateProfile(int value);
void SaveParams(int value);
