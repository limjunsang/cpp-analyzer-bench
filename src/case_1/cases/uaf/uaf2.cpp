#include "cases.h"

#include <vector>

namespace
{
struct Point
{
    int x;
    int y;
};

void AddPoint(std::vector<Point> &points, int x)
{
    points.push_back({x, 0});
}
}

int Uaf2(int n)
{
    std::vector<Point> points(1);
    const Point &first = points.front();
    for (int i = 0; i < n; ++i)
        AddPoint(points, i);
    return first.x; // EXPECT: UAF-2
}
