#include "cases.h"

#include <cstdio>

int Str1(int n)
{
    const char *model = n > 0 ? "detector" : "classifier";
    std::printf("model %s: %d objects\n", n, model); // EXPECT: STR-1
    return 0;
}
