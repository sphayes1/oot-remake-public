#pragma once

#include <stdint.h>

namespace game {

struct UnitFloatParamGroupA {
    void setWeightA(float value);
    void setWeightB(float value);
    void setWeightC(float value);
    void setWeightD(float value);

    uint8_t mPad00[0x9];
    uint8_t mDirty;
    uint8_t mPad0A[0x3e];
    float mWeightA;
    float mWeightB;
    float mWeightC;
    float mWeightD;
};

static_assert(__builtin_offsetof(UnitFloatParamGroupA, mDirty) == 0x9, "mDirty offset");
static_assert(__builtin_offsetof(UnitFloatParamGroupA, mWeightA) == 0x48, "mWeightA offset");

}  // namespace game
