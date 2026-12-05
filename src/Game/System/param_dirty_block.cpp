#include "game/gameParamDirtyBlock.h"

namespace game {

void ParamDirtyBlock::setModeFlags(uint32_t value) {
    if (mModeFlags != value) {
        mModeFlags = value;
        mDirtyFlags |= 0x10000000u;
    }
}

void ParamDirtyBlock::setScalarA(float value) {
    if (mScalarA != value) {
        mScalarA = value;
        mDirtyFlags |= 0x40000000u;
    }
}

void ParamDirtyBlock::setScalarB(float value) {
    if (mScalarB != value) {
        mScalarB = value;
        mDirtyFlags |= 0x40000000u;
    }
}

}  // namespace game
