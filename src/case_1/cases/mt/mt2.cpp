#include "cases.h"

#include <mutex>
#include <pthread.h>

namespace
{
class AxisState
{
public:
    void Set(int index, int pos)
    {
        std::lock_guard<std::mutex> lock(mutex_);
        positions_[index] = pos; // EXPECT: MT-2
    }

    int Get(int index) const
    {
        return positions_[index]; // EXPECT: MT-2
    }

private:
    mutable std::mutex mutex_;
    int positions_[4] = {};
};

AxisState g_state;

void *MoverThread(void *arg)
{
    const int moves = *static_cast<int *>(arg);
    for (int i = 0; i < moves; ++i)
        g_state.Set(i & 3, i);
    return nullptr;
}
}

int Mt2(int n)
{
    int moves = n;
    pthread_t thread;
    if (pthread_create(&thread, nullptr, MoverThread, &moves) != 0)
        return -1;
    int last = 0;
    for (int i = 0; i < n; ++i)
        last = g_state.Get(i & 3);
    pthread_join(thread, nullptr);
    return last;
}
