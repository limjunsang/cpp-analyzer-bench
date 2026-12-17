#include "cases.h"

#include <cstddef>
#include <string>
#include <vector>

int IntCtl(int n)
{
    std::vector<int> bounds(n > 0 && n < 64 ? static_cast<size_t>(n) : 0);
    int gaps = 0;
    for (size_t i = 0; i < bounds.size(); ++i)
    {
        if (i < bounds.size() - 1) // CONTROL: INT-C
            gaps += bounds[i + 1] - bounds[i];
    }
    const std::string name = n > 0 ? "profile.json" : "x";
    if (name.size() < 6 || name.substr(name.size() - 5) != ".json") // CONTROL: INT-C
        return -1;
    return gaps;
}
