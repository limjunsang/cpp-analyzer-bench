#include "cases.h"

#include <vector>

namespace
{
const int kChannelIds[4] = {11, 22, 33, 44};

int FindSlot(int id)
{
    for (int i = 0; i < 4; ++i)
    {
        if (kChannelIds[i] == id)
            return i;
    }
    return -1;
}
}

int Ret2(int n)
{
    std::vector<int> counts(4, 0);
    counts[FindSlot(n)] += 1; // EXPECT: RET-2
    return counts[0];
}
