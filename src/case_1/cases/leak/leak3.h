#pragma once

#include <cstddef>
#include <cstdint>

struct LeakPacket
{
    uint8_t cmd;
    size_t len;
    uint8_t *payload;
};

LeakPacket *ParsePacket(const uint8_t *raw, size_t size);
void FreePacket(LeakPacket *packet);
