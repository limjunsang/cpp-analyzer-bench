#include "cases.h"

#include <cstdint>

int Oob1(int n)
{
    uint16_t positions[4];
    for (int i = 0; i <= 4; ++i)
        positions[i] = static_cast<uint16_t>(i * 100); // EXPECT: OOB-1
    return positions[n & 3];
}
