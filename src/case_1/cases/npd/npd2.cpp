#include "cases.h"

#include <cstring>

namespace
{
struct Option
{
    const char *key;
    double value;
};

const Option kOptions[] = {{"exposure", 50.0}, {"gain", 10.0}};

const Option *FindOption(const char *key)
{
    for (const Option &option : kOptions)
    {
        if (std::strcmp(option.key, key) == 0)
            return &option;
    }
    return nullptr;
}
}

int Npd2(int n)
{
    const char *key = n == 0 ? "exposure" : "focus";
    return static_cast<int>(FindOption(key)->value); // EXPECT: NPD-2
}
