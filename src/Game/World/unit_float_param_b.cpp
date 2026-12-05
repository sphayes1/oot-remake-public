#include "game/gameUnitFloatParamB.h"

namespace game {

void UnitFloatParamGroupB::setBlend3C(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mBlend3C = value;
        mDirty = 1;
    }
}

void UnitFloatParamGroupB::setBlend34(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mBlend34 = value;
        mDirty = 1;
    }
}

void UnitFloatParamGroupB::setBlend30(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mBlend30 = value;
        mDirty = 1;
    }
}

void UnitFloatParamGroupB::setBlend38(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mBlend38 = value;
        mDirty = 1;
    }
}

void UnitFloatParamGroupB::setBlend40(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mBlend40 = value;
        mDirty = 1;
    }
}

}  // namespace game
