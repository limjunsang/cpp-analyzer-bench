#include "cases.h"

#include <cstring>
#include <string>

namespace
{
std::string MakeImageName(int index)
{
    return "capture_frame_" + std::to_string(index) + ".jpg";
}
}

int Cpp1(int n)
{
    const char *name = MakeImageName(n).c_str(); // EXPECT: CPP-1
    return static_cast<int>(std::strlen(name)); // EXPECT: CPP-1
}
