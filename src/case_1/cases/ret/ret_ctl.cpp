#include "cases.h"

#include <vector>

namespace
{
const int kChannelIds[4] = {11, 22, 33, 44};

bool IsKnownChannel(int id)
{
    for (int known : kChannelIds)
    {
        if (known == id)
            return true;
    }
    return false;
}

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

int RetCtl(int n)
{
    if (!IsKnownChannel(n))
        return -1;
    std::vector<int> counts(4, 0);
    counts[FindSlot(n)] += 1; // CONTROL: RET-C
    return counts[0];
}
