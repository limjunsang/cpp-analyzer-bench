#include "str3.h"

#include <ctime>

void FormatDate(char *out, size_t cap)
{
    const time_t now = time(nullptr);
    struct tm local;
    localtime_r(&now, &local);
    strftime(out, cap, "%Y%m%d%H%M", &local); // EXPECT: STR-3
}
