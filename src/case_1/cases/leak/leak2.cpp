#include "cases.h"

#include <cstdio>
#include <cstring>

namespace
{
char *BuildImagePath(const char *dir, int index)
{
    char *path = new char[64];
    std::snprintf(path, 64, "%s/img_%03d.jpg", dir, index);
    return path;
}
}

int Leak2(int n)
{
    char *path = BuildImagePath("/tmp", n); // EXPECT: LEAK-2
    if (n < 0 || n > 999)
        return -1; // EXPECT: LEAK-2
    const int len = static_cast<int>(std::strlen(path));
    delete[] path;
    return len;
}
