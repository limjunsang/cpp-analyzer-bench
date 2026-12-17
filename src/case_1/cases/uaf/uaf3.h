#pragma once

struct UafFrame
{
    int width;
    int height;
};

UafFrame *AcquireFrame(int width);
void ResetCamera();
