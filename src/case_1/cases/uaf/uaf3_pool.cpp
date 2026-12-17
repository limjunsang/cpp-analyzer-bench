#include "uaf3.h"

namespace
{
UafFrame *g_current = nullptr;

void ReleaseFrame()
{
    delete g_current;
    g_current = nullptr;
}
}

UafFrame *AcquireFrame(int width)
{
    ReleaseFrame();
    g_current = new UafFrame{width, 1080};
    return g_current;
}

void ResetCamera()
{
    ReleaseFrame();
}
