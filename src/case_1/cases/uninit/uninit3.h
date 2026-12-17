#pragma once

struct UninitCameraConfig
{
    int width;
    int height;
    int fps;
};

UninitCameraConfig LoadCameraConfig(int mode);
