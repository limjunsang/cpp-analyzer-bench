#include "cases.h"

#include <cstdint>
#include <cstdlib>
#include <cstring>

int Leak1(int n)
{
    uint8_t *buf = static_cast<uint8_t *>(std::malloc(256)); // EXPECT: LEAK-1
    if (buf == nullptr)
        return -1;
    std::memset(buf, 0, 256);
    if (n > 0)
        return -2; // EXPECT: LEAK-1
    std::free(buf);
    return 0;
}
