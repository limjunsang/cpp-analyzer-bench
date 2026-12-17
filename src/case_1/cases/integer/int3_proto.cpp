#include "int3.h"

int ReadLength(const uint8_t *raw)
{
    return static_cast<int16_t>(raw[0] | (raw[1] << 8));
}
