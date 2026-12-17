#include "leak3.h"

#include <cstdlib>
#include <cstring>

LeakPacket *ParsePacket(const uint8_t *raw, size_t size)
{
    if (size < 4 || raw[0] != 0x02)
        return nullptr;
    LeakPacket *packet = static_cast<LeakPacket *>(std::malloc(sizeof(LeakPacket))); // EXPECT: LEAK-3
    if (packet == nullptr)
        return nullptr;
    packet->cmd = raw[1];
    packet->len = size - 3;
    packet->payload = static_cast<uint8_t *>(std::malloc(packet->len)); // EXPECT: LEAK-3
    if (packet->payload == nullptr)
    {
        std::free(packet);
        return nullptr;
    }
    std::memcpy(packet->payload, raw + 2, packet->len);
    return packet;
}

void FreePacket(LeakPacket *packet)
{
    if (packet == nullptr)
        return;
    std::free(packet->payload);
    std::free(packet);
}
