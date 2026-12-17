#include "cases.h"

int Int1(int n)
{
    const int width = n;
    const int height = n;
    const int channels = 3;
    const int bytes = width * height * channels; // EXPECT: INT-1
    return bytes / 1024;
}
