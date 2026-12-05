#pragma once

#include <stdint.h>

namespace game {

struct UnitFloatParamGroupB {
    void setBlend3C(float value);
    void setBlend34(float value);
    void setBlend30(float value);
    void setBlend38(float value);
    void setBlend40(float value);

    uint8_t mPad00[0x9];
    uint8_t mDirty;
    uint8_t mPad0A[0x26];
    float mBlend30;
    float mBlend34;
    float mBlend38;
    float mBlend3C;
    float mBlend40;
};

static_assert(__builtin_offsetof(UnitFloatParamGroupB, mDirty) == 0x9, "mDirty offset");
static_assert(__builtin_offsetof(UnitFloatParamGroupB, mBlend30) == 0x30, "mBlend30 offset");
static_assert(__builtin_offsetof(UnitFloatParamGroupB, mBlend40) == 0x40, "mBlend40 offset");

}  // namespace game
