#include "cases.h"
#include "oob3.h"

#include <cstring>

int Oob3(int n)
{
    uint8_t raw[512] = {0x21, static_cast<uint8_t>(n & 0xFF), static_cast<uint8_t>((n >> 8) & 0xFF)};
    const OobHeader header = ParseHeader(raw);
    uint8_t body[128];
    std::memcpy(body, raw + 3, header.len); // EXPECT: OOB-3
    return body[0];
}
