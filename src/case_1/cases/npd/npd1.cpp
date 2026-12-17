#include "cases.h"

namespace
{
struct Channel
{
    int id;
    int pos;
};

Channel g_channels[4] = {{0, 100}, {1, 200}, {2, 300}, {3, 400}};
}

int Npd1(int n)
{
    Channel *found = nullptr;
    for (Channel &channel : g_channels)
    {
        if (channel.id == n)
            found = &channel;
    }
    return found->pos; // EXPECT: NPD-1
}
