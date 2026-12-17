#include "cases.h"
#include "oob3.h"

#include <cstring>

int OobCtl(int n)
{
    uint8_t raw[64] = {0x21, static_cast<uint8_t>(n & 0xFF), static_cast<uint8_t>((n >> 8) & 0xFF)};
    const OobHeader header = ParseHeader(raw);
    if (!LengthMatches(header, sizeof(raw)))
        return -1;
    uint8_t body[64];
    std::memcpy(body, raw + 3, header.len); // CONTROL: OOB-C
    return body[0];
}
