#include "cases.h"
#include "int3.h"

#include <cstring>

int Int3(int n)
{
    uint8_t raw[258] = {static_cast<uint8_t>(n & 0xFF), static_cast<uint8_t>((n >> 8) & 0xFF)};
    uint8_t body[256];
    const int len = ReadLength(raw);
    if (len > static_cast<int>(sizeof(body)))
        return -1;
    std::memcpy(body, raw + 2, len); // EXPECT: INT-3
    return body[0];
}
