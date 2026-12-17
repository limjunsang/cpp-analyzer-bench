#include "cases.h"
#include "uninit3.h"

int Uninit3(int n)
{
    const UninitCameraConfig config = LoadCameraConfig(n);
    if (config.fps > 15) // EXPECT: UNINIT-3
        return 1;
    return 0;
}
