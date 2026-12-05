#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ShellBladeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAnticipationTime;
    float mAnticipationTimeRand;
    float mAttackDistance;
    float mAttackSpeed;
    float mAttackSpeedDampeningInWater;
    float mAttackSpeedInWater;
    float mFeintInterval;
    float mFeintIntervalRand;
    float mGetAngryTime;
    float mGetAngryTimeInWater;
    float mGravityScale;
    float mReactionChangeThresholdSpeed;
    float mRepelledSpeed;
    float mRepelledSpeedInWater;
    float mSwimUpTime;
    sead::Vector3f mSwimUpVelocity;
    unsigned char mAttackSpeedOverride;
    unsigned char mAttackSpeedInWaterOverride;
    unsigned char mAttackSpeedDampeningInWaterOverride;
    unsigned char mGravityScaleOverride;
    unsigned char mGetAngryTimeOverride;
    unsigned char mGetAngryTimeInWaterOverride;
    unsigned char mAttackDistanceOverride;
    unsigned char mAnticipationTimeOverride;
    unsigned char mAnticipationTimeRandOverride;
    unsigned char mFeintIntervalOverride;
    unsigned char mFeintIntervalRandOverride;
    unsigned char mSwimUpTimeOverride;
    unsigned char mSwimUpVelocityOverride;
    unsigned char mRepelledSpeedOverride;
    unsigned char mRepelledSpeedInWaterOverride;
    unsigned char mReactionChangeThresholdSpeedOverride;
};

}  // namespace game::enemy
