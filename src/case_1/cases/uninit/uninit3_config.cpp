#include "uninit3.h"

UninitCameraConfig LoadCameraConfig(int mode)
{
    UninitCameraConfig config;
    config.width = 1920;
    config.height = 1080;
    if (mode == 1)
        config.fps = 30;
    return config; // EXPECT: UNINIT-3
}
