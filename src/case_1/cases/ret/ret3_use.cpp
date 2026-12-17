#include "cases.h"
#include "ret3.h"

#include <cstdint>
#include <cstring>

int Ret3(int n)
{
    char name[16];
    const int len = FormatFileName(name, sizeof(name), n > 0 ? "firmware_update" : "a", n);
    uint8_t packet[64] = {};
    std::memcpy(packet, name, static_cast<size_t>(len)); // EXPECT: RET-3
    return packet[0];
}
