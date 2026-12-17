#include "cases.h"

#include <cstdint>
#include <cstring>

namespace
{
struct FileInfo
{
    uint32_t size;
    char name[20];
};

void SetFileName(FileInfo &info, const char *path)
{
    std::strncpy(info.name, path, sizeof(info.name)); // EXPECT: STR-2
}
}

int Str2(int n)
{
    FileInfo info;
    info.size = 0;
    SetFileName(info, n > 0 ? "firmware_20261214_update.bin" : "a.bin");
    return static_cast<int>(std::strlen(info.name)); // EXPECT: STR-2
}
