#include "cases.h"
#include "leak3.h"

int Leak3(int n)
{
    const uint8_t raw[8] = {0x02, static_cast<uint8_t>(n), 1, 2, 3, 4, 5, 0x03};
    LeakPacket *packet = ParsePacket(raw, sizeof(raw));
    if (packet == nullptr)
        return -1;
    if (packet->cmd != 0x10)
        return -2; // EXPECT: LEAK-3
    const int len = static_cast<int>(packet->len);
    FreePacket(packet);
    return len;
}
