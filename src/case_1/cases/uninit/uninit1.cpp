#include "cases.h"

int Uninit1(int n)
{
    int exposure;
    if (n > 0)
        exposure = n / 2;
    if (exposure > 100) // EXPECT: UNINIT-1
        return 1;
    return 0;
}
