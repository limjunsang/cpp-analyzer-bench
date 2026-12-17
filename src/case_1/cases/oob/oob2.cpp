#include "cases.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace
{
void CopyPayload(uint8_t *dst, const uint8_t *src, size_t len)
{
    std::memcpy(dst, src, len); // EXPECT: OOB-2
}
}

int Oob2(int n)
{
    uint8_t packet[300] = {};
    packet[0] = static_cast<uint8_t>(n & 0xFF);
    packet[1] = static_cast<uint8_t>((n >> 8) & 0xFF);
    const size_t len = static_cast<size_t>(packet[0] | (packet[1] << 8));
    uint8_t body[64];
    CopyPayload(body, packet + 2, len); // EXPECT: OOB-2
    return body[0];
}
