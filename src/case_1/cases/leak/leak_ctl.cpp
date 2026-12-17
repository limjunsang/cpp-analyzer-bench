#include "cases.h"

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <pthread.h>

namespace
{
void *LoaderThread(void *arg)
{
    char *path = static_cast<char *>(arg);
    const intptr_t len = static_cast<intptr_t>(std::strlen(path));
    std::free(path);
    return reinterpret_cast<void *>(len);
}
}

int LeakCtl(int n)
{
    char *path = static_cast<char *>(std::malloc(32)); // CONTROL: LEAK-C
    if (path == nullptr)
        return -1;
    std::snprintf(path, 32, "/tmp/frame_%d.jpg", n);
    pthread_t thread;
    if (pthread_create(&thread, nullptr, LoaderThread, path) != 0)
    {
        std::free(path);
        return -1;
    }
    void *result = nullptr;
    pthread_join(thread, &result);
    return static_cast<int>(reinterpret_cast<intptr_t>(result)); // CONTROL: LEAK-C
}
