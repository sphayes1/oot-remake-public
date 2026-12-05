#pragma once

#include <stdint.h>

namespace game {

struct ParamDirtyBlock {
    void setModeFlags(uint32_t value);
    void setScalarA(float value);
    void setScalarB(float value);

    uint8_t mPad00[0xd0];
    float mScalarA;
    float mScalarB;
    uint8_t mPadD8[4];
    uint32_t mModeFlags;
    uint8_t mPadE0[0x40];
    uint32_t mDirtyFlags;
};

static_assert(__builtin_offsetof(ParamDirtyBlock, mModeFlags) == 0xdc, "mModeFlags offset");
static_assert(__builtin_offsetof(ParamDirtyBlock, mDirtyFlags) == 0x120, "mDirtyFlags offset");

}  // namespace game
