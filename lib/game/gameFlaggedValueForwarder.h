#pragma once

#include <stdint.h>

extern "C" {
void func_83b33d60(void* target, uint32_t flag, float value) noexcept;
void func_83b28c70(void* target, uint32_t flag, float value) noexcept;
}

namespace game {

struct FlaggedValueArg {
    uint32_t mPad00;
    float mValue;
};

template <void (*Fn)(void*, uint32_t, float)>
class FlaggedValueForwarder {
public:
    void forward(void* target, const FlaggedValueArg* arg);

private:
    uint8_t mPad00[0x464];
    uint32_t mFlags;
};

}  // namespace game
