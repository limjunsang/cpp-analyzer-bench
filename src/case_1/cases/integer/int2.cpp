#include "cases.h"

#include <cstddef>
#include <vector>

namespace
{
size_t LastIndex(const std::vector<float> &values)
{
    return values.size() - 1; // EXPECT: INT-2
}
}

int Int2(int n)
{
    std::vector<float> gaps;
    for (int i = 0; i < n && i < 16; ++i)
        gaps.push_back(static_cast<float>(i) * 1.5f);
    return static_cast<int>(gaps[LastIndex(gaps)]); // EXPECT: INT-2
}
