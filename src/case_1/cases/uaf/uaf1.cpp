#include "cases.h"

int Uaf1(int n)
{
    int *frame = new int[16]();
    frame[0] = n;
    delete[] frame;
    return frame[0]; // EXPECT: UAF-1
}
