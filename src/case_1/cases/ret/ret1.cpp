#include "cases.h"

#include <pthread.h>

namespace
{
pthread_t g_parser_thread;

void *ParserThread(void *arg)
{
    return arg;
}
}

int Ret1(int n)
{
    (void)n;
    if (pthread_create(&g_parser_thread, nullptr, ParserThread, nullptr) < 0) // EXPECT: RET-1
        return -1;
    pthread_join(g_parser_thread, nullptr);
    return 0;
}
