#include "oob3.h"

OobHeader ParseHeader(const uint8_t *raw)
{
    OobHeader header;
    header.cmd = raw[0];
    header.len = static_cast<uint16_t>(raw[1] | (raw[2] << 8));
    return header;
}

bool LengthMatches(const OobHeader &header, size_t received)
{
    return static_cast<size_t>(header.len) + 3 == received;
}
