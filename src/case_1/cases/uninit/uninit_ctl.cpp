#include "cases.h"

#include <cstddef>
#include <vector>

namespace
{
struct Detection
{
    float x;
    float y;
    float prob;
    int label;
};
}

int UninitCtl(int n)
{
    std::vector<Detection> detections(n > 0 && n < 100 ? static_cast<size_t>(n) : 1);
    int count = 0;
    for (const Detection &det : detections)
    {
        if (det.prob > 0.5f) // CONTROL: UNINIT-C
            ++count;
    }
    return count;
}
