#include "game/gameUnitFloatParamA.h"

namespace game {

void UnitFloatParamGroupA::setWeightA(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mWeightA = value;
        mDirty = 1;
    }
}

void UnitFloatParamGroupA::setWeightB(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mWeightB = value;
        mDirty = 1;
    }
}

void UnitFloatParamGroupA::setWeightC(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mWeightC = value;
        mDirty = 1;
    }
}

void UnitFloatParamGroupA::setWeightD(float value) {
    if (value >= 0.0f && value <= 1.0f) {
        mWeightD = value;
        mDirty = 1;
    }
}

}  // namespace game
