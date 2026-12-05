#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class MoblinParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBackRushAngle;
    sead::Vector3f mCalcSpearUDAngleOffset;
    float mDesiredBackwardWalkDistance;
    float mFindBeforeRushDistance;
    pp::Angle mGuardAngle;
    float mIntervalAfterAttack;
    float mLookAroundOnMidProbability;
    pp::Angle mMaxDownSpearAngle;
    pp::Angle mMaxLeftSpearAngle;
    pp::Angle mMaxRightSpearAngle;
    pp::Angle mMaxUpSpearAngle;
    float mRushStraightXZDistanceToCross;
    float mTargetOnRailDistance;
    float mTurnDistToEndRailPointAfterRush;
    unsigned char mIntervalAfterAttackOverride;
    unsigned char mRushStraightXZDistanceToCrossOverride;
    unsigned char mTargetOnRailDistanceOverride;
    unsigned char mDesiredBackwardWalkDistanceOverride;
    unsigned char mMaxUpSpearAngleOverride;
    unsigned char mMaxDownSpearAngleOverride;
    unsigned char mMaxLeftSpearAngleOverride;
    unsigned char mMaxRightSpearAngleOverride;
    unsigned char mCalcSpearUDAngleOffsetOverride;
    unsigned char mLookAroundOnMidProbabilityOverride;
    unsigned char mGuardAngleOverride;
    unsigned char mBackRushAngleOverride;
    unsigned char mTurnDistToEndRailPointAfterRushOverride;
    unsigned char mFindBeforeRushDistanceOverride;
};

}  // namespace game::enemy
