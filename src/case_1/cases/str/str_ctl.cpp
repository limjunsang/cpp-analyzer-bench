#include "cases.h"

#include <cstdio>
#include <cstring>

int StrCtl(int n)
{
    (void)n;
    int h = 0;
    int m = 0;
    int s = 0;
    if (std::sscanf(__TIME__, "%d:%d:%d", &h, &m, &s) != 3)
        return -1;
    h = (h + 9) % 24;
    char buf[9];
    std::sprintf(buf, "%02d:%02d:%02d", h, m, s); // CONTROL: STR-C
    return static_cast<int>(std::strlen(buf));
}
