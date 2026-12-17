#pragma once

struct SchedulerConfig
{
    int margin;
    int worker_count;
};

SchedulerConfig LoadSchedulerConfig(int margin);

class CppScheduler
{
public:
    explicit CppScheduler(const SchedulerConfig &config);
    int Margin() const;

private:
    const SchedulerConfig &config_;
};
