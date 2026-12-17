#include "cases.h"
#include "mt3.h"

#include <pthread.h>

namespace
{
int g_param_value = 0;

void *SaveThread(void *arg)
{
    SaveParams(*static_cast<int *>(arg));
    return nullptr;
}
}

void SaveParams(int value)
{
    std::lock_guard<std::mutex> param_lock(g_param_mutex);
    std::lock_guard<std::mutex> profile_lock(g_profile_mutex); // EXPECT: MT-3
    g_param_value = value;
}

int Mt3(int n)
{
    UpdateProfile(n);
    int value = n;
    pthread_t thread;
    if (pthread_create(&thread, nullptr, SaveThread, &value) != 0)
        return -1;
    pthread_join(thread, nullptr);
    return 0;
}
