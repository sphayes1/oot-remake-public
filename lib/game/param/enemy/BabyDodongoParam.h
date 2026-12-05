#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BabyDodongoParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getExplosionInterval();
    float& getEatExplosionInterval();
    float& getOpenMouthWalkRange();
    float& getAttackSignTime();
    float& getRepelledSpeed();
    float& getRepelledReduceLinearVelRate();
    float& getRepelledTime();
    float& getRepelledWaitTime();
    float& getDieKnockBackSpeed();
    float& getDieKnockBackReduceLinearVelRate();
    float& getDieKnockBackTime();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackSignTime;
    float mDieKnockBackReduceLinearVelRate;
    float mDieKnockBackSpeed;
    float mDieKnockBackTime;
    float mEatExplosionInterval;
    float mExplosionInterval;
    float mOpenMouthWalkRange;
    float mRepelledReduceLinearVelRate;
    float mRepelledSpeed;
    float mRepelledTime;
    float mRepelledWaitTime;
    unsigned char mExplosionIntervalOverride;
    unsigned char mEatExplosionIntervalOverride;
    unsigned char mOpenMouthWalkRangeOverride;
    unsigned char mAttackSignTimeOverride;
    unsigned char mRepelledSpeedOverride;
    unsigned char mRepelledReduceLinearVelRateOverride;
    unsigned char mRepelledTimeOverride;
    unsigned char mRepelledWaitTimeOverride;
    unsigned char mDieKnockBackSpeedOverride;
    unsigned char mDieKnockBackReduceLinearVelRateOverride;
    unsigned char mDieKnockBackTimeOverride;
};

}  // namespace game::enemy
