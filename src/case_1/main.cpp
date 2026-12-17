#include "cases.h"

#include <cstdio>
#include <cstdlib>
#include <string>

namespace
{
bool Run(const std::string &id, int n, int &ret)
{
    if (id == "NPD-1")
        ret = Npd1(n);
    else if (id == "NPD-2")
        ret = Npd2(n);
    else if (id == "NPD-3")
        ret = Npd3(n);
    else if (id == "NPD-C")
        ret = NpdCtl(n);
    else if (id == "UAF-1")
        ret = Uaf1(n);
    else if (id == "UAF-2")
        ret = Uaf2(n);
    else if (id == "UAF-3")
        ret = Uaf3(n);
    else if (id == "UAF-C")
        ret = UafCtl(n);
    else if (id == "LEAK-1")
        ret = Leak1(n);
    else if (id == "LEAK-2")
        ret = Leak2(n);
    else if (id == "LEAK-3")
        ret = Leak3(n);
    else if (id == "LEAK-C")
        ret = LeakCtl(n);
    else if (id == "OOB-1")
        ret = Oob1(n);
    else if (id == "OOB-2")
        ret = Oob2(n);
    else if (id == "OOB-3")
        ret = Oob3(n);
    else if (id == "OOB-C")
        ret = OobCtl(n);
    else if (id == "UNINIT-1")
        ret = Uninit1(n);
    else if (id == "UNINIT-2")
        ret = Uninit2(n);
    else if (id == "UNINIT-3")
        ret = Uninit3(n);
    else if (id == "UNINIT-C")
        ret = UninitCtl(n);
    else if (id == "RET-1")
        ret = Ret1(n);
    else if (id == "RET-2")
        ret = Ret2(n);
    else if (id == "RET-3")
        ret = Ret3(n);
    else if (id == "RET-C")
        ret = RetCtl(n);
    else if (id == "STR-1")
        ret = Str1(n);
    else if (id == "STR-2")
        ret = Str2(n);
    else if (id == "STR-3")
        ret = Str3(n);
    else if (id == "STR-C")
        ret = StrCtl(n);
    else if (id == "INT-1")
        ret = Int1(n);
    else if (id == "INT-2")
        ret = Int2(n);
    else if (id == "INT-3")
        ret = Int3(n);
    else if (id == "INT-C")
        ret = IntCtl(n);
    else if (id == "MT-1")
        ret = Mt1(n);
    else if (id == "MT-2")
        ret = Mt2(n);
    else if (id == "MT-3")
        ret = Mt3(n);
    else if (id == "MT-C")
        ret = MtCtl(n);
    else if (id == "CPP-1")
        ret = Cpp1(n);
    else if (id == "CPP-2")
        ret = Cpp2(n);
    else if (id == "CPP-3")
        ret = Cpp3(n);
    else if (id == "CPP-C")
        ret = CppCtl(n);
    else
        return false;
    return true;
}
}

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::fprintf(stderr, "usage: %s <case id> [input]\n", argv[0]);
        return 2;
    }
    const std::string id = argv[1];
    const int n = argc > 2 ? std::atoi(argv[2]) : 0;
    int ret = 0;
    if (!Run(id, n, ret))
    {
        std::fprintf(stderr, "unknown case: %s\n", id.c_str());
        return 2;
    }
    std::printf("%s(%d) -> %d\n", id.c_str(), n, ret);
    return 0;
}
