#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

class SelectorBSAWanderDefault : public ActionParameterNode {
public:
    void bindParameters();

private:
    void bindBoolSetting(const sead::SafeString& name, ParamPtr<bool>& destination,
                         bool required = true, bool optional = false);

    uint8_t mActionState[0x38];
    ParamPtr<bool> mIsUpdateMoveCounter;
    ParamPtr<bool> mIsDoWasteTime;
    ParamPtr<bool> mIsDoSearch;
    ParamPtr<bool> mIsSyncChildResult;
    ParamPtr<int32_t> mNoStealthAttackMoveTime;
    ParamPtr<int32_t> mStealthServiceTime;
    ParamPtr<float> mWasteTimeItervalMin;
    ParamPtr<float> mWasteTimeItervalMax;
    ParamPtr<float> mMoveIntervalMin;
    ParamPtr<float> mMoveIntervalMax;
    ParamPtr<float> mWanderAngle;
    ParamPtr<float> mWanderRange;
    ParamPtr<float> mWanderRangeMin;
    ParamPtr<float> mWasterRate;
    ParamPtr<bool> mIsStealthAttackTarget;
    ParamPtr<bool> mIsInStealthServiceArea;
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mWait;
    uint8_t mSearch;
    uint8_t mWasteTime;
    uint8_t mWalk;
    uint8_t mTurn;
};

}  // namespace game::ai
