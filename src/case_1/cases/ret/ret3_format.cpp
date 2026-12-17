#include "ret3.h"

#include <cstdio>

int FormatFileName(char *out, size_t cap, const char *name, int index)
{
    return std::snprintf(out, cap, "%s_%04d.bin", name, index);
}
