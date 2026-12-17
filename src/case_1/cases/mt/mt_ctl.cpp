#include "cases.h"

#include <pthread.h>

namespace
{
int g_exposure_setting = 0;
int g_applied_exposure = 0;

void *ApplyThread(void *arg)
{
    (void)arg;
    g_applied_exposure = g_exposure_setting > 0 ? g_exposure_setting : 0; // CONTROL: MT-C
    return nullptr;
}
}

int MtCtl(int n)
{
    g_exposure_setting = n; // CONTROL: MT-C
    pthread_t thread;
    if (pthread_create(&thread, nullptr, ApplyThread, nullptr) != 0)
        return -1;
    pthread_join(thread, nullptr);
    return g_applied_exposure; // CONTROL: MT-C
}
