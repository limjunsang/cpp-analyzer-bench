#include "cases.h"
#include "uaf3.h"

int Uaf3(int n)
{
    UafFrame *frame = AcquireFrame(n);
    if (frame->width > 1920)
        ResetCamera();
    return frame->height; // EXPECT: UAF-3
}
