#include "npd3.h"

namespace
{
NpdProfile g_profiles[3] = {{4, 10}, {3, 20}, {2, 30}};
}

NpdProfile *GetProfile(int slot)
{
    if (slot < 0 || slot >= 3)
        return nullptr;
    return &g_profiles[slot];
}
