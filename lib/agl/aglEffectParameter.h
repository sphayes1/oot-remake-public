#pragma once

#include <stdint.h>

namespace agl::detail {

struct Color {
    float red{};
    float green{};
    float blue{};
    float alpha{1.0f};
};

class ParameterBase {
public:
    ParameterBase();
    virtual ~ParameterBase();

private:
    uint32_t mNameHash;
    ParameterBase* mNext;
};

template <class T>
class Parameter : public ParameterBase {
public:
    ~Parameter() override;

    T value{};
};

extern template class Parameter<float>;
extern template class Parameter<bool>;
extern template class Parameter<int>;
extern template class Parameter<Color>;

static_assert(sizeof(ParameterBase) == 0x18);
static_assert(sizeof(Parameter<float>) == 0x20);
static_assert(sizeof(Parameter<bool>) == 0x20);
static_assert(sizeof(Parameter<int>) == 0x20);
static_assert(sizeof(Parameter<Color>) == 0x28);

}  // namespace agl::detail
