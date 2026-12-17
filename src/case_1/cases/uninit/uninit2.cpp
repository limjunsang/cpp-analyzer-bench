#include "cases.h"

namespace
{
bool ReadGain(int raw, int *gain)
{
    if (raw < 0)
        return false;
    *gain = raw / 4;
    return true;
}
}

int Uninit2(int n)
{
    int gain;
    ReadGain(n, &gain);
    if (gain > 50) // EXPECT: UNINIT-2
        return 1;
    return 0;
}
