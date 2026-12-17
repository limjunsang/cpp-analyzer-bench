#include "cases.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

namespace
{
class Detector
{
public:
    ~Detector() = default; // EXPECT: CPP-2
    virtual int Run() const = 0;
};

class BoxDetector : public Detector
{
public:
    explicit BoxDetector(int n) : buffer_(static_cast<size_t>(n > 0 && n < 64 ? n : 1) * 1024) {}
    int Run() const override { return static_cast<int>(buffer_.size()); }

private:
    std::vector<uint8_t> buffer_;
};

std::unique_ptr<Detector> MakeDetector(int n)
{
    return std::make_unique<BoxDetector>(n); // EXPECT: CPP-2
}
}

int Cpp2(int n)
{
    std::unique_ptr<Detector> detector = MakeDetector(n); // EXPECT: CPP-2
    return detector->Run();
}
