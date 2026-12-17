#include "cases.h"
#include "cpp3.h"

int Cpp3(int n)
{
    const CppScheduler scheduler(LoadSchedulerConfig(n)); // EXPECT: CPP-3
    return scheduler.Margin(); // EXPECT: CPP-3
}
