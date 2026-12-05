#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

class SelectorNoAttackRangeKeepMove : public ActionParameterNode {
public:
    void bindParameters();

private:
    uint8_t mActionState[0x28];
    ParamPtr<float> mStartBackWalkTime;
    ParamPtr<int32_t> mStartBackWalkTimeRand;
    ParamPtr<int32_t> mCharacterType;
    ParamPtr<float> mCheckBackDistance;
    ParamPtr<float> mBackWalkThreshold;
    ParamPtr<float> mBackWalkEndThreshold;
    ParamPtr<float> mCloseThreshold;
    ParamPtr<float> mCloseEndThreshold;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mIsTargetNewest;
    ParamPtr<bool> mIsCheckReachable;
    ParamPtr<bool> mIsCheckBackCliff;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mConsiderWeaponRange;
    ParamPtr<int32_t> mWeaponRangeCalcMethod;
    uint8_t mBackWalk;
    uint8_t mKeep;
    uint8_t mClose;
};

}  // namespace game::ai
