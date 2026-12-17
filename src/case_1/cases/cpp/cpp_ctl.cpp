#include "cases.h"

#include <utility>
#include <vector>

namespace
{
class BaseModel
{
public:
    explicit BaseModel(int id) : id_(id) {}
    BaseModel(BaseModel &&other) noexcept : id_(other.id_), weights_(std::move(other.weights_)) { other.id_ = -1; }
    BaseModel &operator=(BaseModel &&other) noexcept
    {
        id_ = other.id_;
        weights_ = std::move(other.weights_);
        other.id_ = -1;
        return *this;
    }
    virtual ~BaseModel() = default;
    int Id() const { return id_; }

protected:
    int id_;
    std::vector<float> weights_;
};

class ClassifierModel : public BaseModel
{
public:
    ClassifierModel(int id, float threshold) : BaseModel(id), threshold_(threshold) {}
    ClassifierModel(ClassifierModel &&other) noexcept
        : BaseModel(std::move(other)), threshold_(other.threshold_) // CONTROL: CPP-C
    {
    }
    ClassifierModel &operator=(ClassifierModel &&other) noexcept
    {
        BaseModel::operator=(std::move(other));
        threshold_ = other.threshold_; // CONTROL: CPP-C
        return *this;
    }
    float Threshold() const { return threshold_; }

private:
    float threshold_;
};
}

int CppCtl(int n)
{
    ClassifierModel first(n, 0.5f);
    ClassifierModel second(std::move(first));
    ClassifierModel third(0, 0.1f);
    third = std::move(second);
    return third.Id() == n ? static_cast<int>(third.Threshold() * 10.0f) : -1;
}
