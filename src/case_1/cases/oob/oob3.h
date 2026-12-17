#pragma once

#include <cstddef>
#include <cstdint>

struct OobHeader
{
    uint8_t cmd;
    uint16_t len;
};

OobHeader ParseHeader(const uint8_t *raw);
bool LengthMatches(const OobHeader &header, size_t received);
