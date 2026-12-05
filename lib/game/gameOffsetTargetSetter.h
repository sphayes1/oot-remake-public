#pragma once

#include <stdint.h>

extern "C" {
void func_83a43c00(void* ptr, float value) noexcept;
void func_83a43c70(void* ptr, float value) noexcept;
}

namespace game {

struct OffsetTargetHolder {
    uint8_t mPad00[0x160];
    int64_t mRelOffset;
};

template <int32_t FloatOff, void (*Fn)(void*, float)>
class OffsetTargetSetter {
public:
    void apply(float value);

private:
    uint8_t mPad00[0x48];
    OffsetTargetHolder* mHolder;
    float mVal50;
    float mVal54;
};

}  // namespace game
