#include "cpp3.h"

SchedulerConfig LoadSchedulerConfig(int margin)
{
    return SchedulerConfig{margin, 4};
}

CppScheduler::CppScheduler(const SchedulerConfig &config) : config_(config)
{
}

int CppScheduler::Margin() const
{
    return config_.margin; // EXPECT: CPP-3
}
