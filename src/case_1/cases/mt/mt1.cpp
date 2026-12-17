#include "cases.h"

#include <pthread.h>

namespace
{
int g_frame_count = 0;

void *CaptureThread(void *arg)
{
    const int frames = *static_cast<int *>(arg);
    for (int i = 0; i < frames; ++i)
        ++g_frame_count; // EXPECT: MT-1
    return nullptr;
}
}

int Mt1(int n)
{
    int frames = n;
    pthread_t thread;
    if (pthread_create(&thread, nullptr, CaptureThread, &frames) != 0)
        return -1;
    const int seen = g_frame_count; // EXPECT: MT-1
    pthread_join(thread, nullptr);
    return seen;
}
