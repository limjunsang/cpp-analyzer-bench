#include "cases.h"
#include "npd3.h"

int Npd3(int n)
{
    NpdProfile *profile = GetProfile(n);
    return profile->channel_count; // EXPECT: NPD-3
}
