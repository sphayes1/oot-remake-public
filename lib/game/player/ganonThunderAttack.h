#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::enemy {

class DungeonBossGanonThunderAttackParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsDisable();
    float& getCenterPosSelfToTargetRate();
    sead::Vector3f& getCenterPosLocalOffset();
    sead::Vector3f& getCenterPosSelfToTargetOffset();
    float& getMaxRange();
    float& getMinRange();
    float& getMarginBattleTarget();
    float& getInterval();
    float& getIntervalRandom();
    sead::SafeString& getMarginSelfBoneName();
    float& getMarginSelfBone();

    unsigned char mReserved00[0x38];
    sead::SafeString mMarginSelfBoneName;
    sead::Vector3f mCenterPosLocalOffset;
    sead::Vector3f mCenterPosSelfToTargetOffset;
    float mCenterPosSelfToTargetRate;
    float mInterval;
    float mIntervalRandom;
    float mMarginBattleTarget;
    float mMarginSelfBone;
    float mMaxRange;
    float mMinRange;
    bool mIsDisable;
    unsigned char mIsDisableOverride;
    unsigned char mCenterPosSelfToTargetRateOverride;
    unsigned char mCenterPosLocalOffsetOverride;
    unsigned char mCenterPosSelfToTargetOffsetOverride;
    unsigned char mMaxRangeOverride;
    unsigned char mMinRangeOverride;
    unsigned char mMarginBattleTargetOverride;
    unsigned char mIntervalOverride;
    unsigned char mIntervalRandomOverride;
    unsigned char mMarginSelfBoneNameOverride;
    unsigned char mMarginSelfBoneOverride;
};

}  // namespace game::enemy
