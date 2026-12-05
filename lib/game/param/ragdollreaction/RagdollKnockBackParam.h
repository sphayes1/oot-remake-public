#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ragdollreaction {

class RagdollKnockBackParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getKnockBackVelSmallWeaponWeak();
    float& getKnockBackVelSmallWeaponStrong();
    float& getKnockBackVelLargeWeaponWeak();
    float& getKnockBackVelLargeWeaponStrong();
    float& getKnockBackVelThrustWeaponWeak();
    float& getKnockBackVelThrustWeaponLarge();
    float& getVelReduceRate();
    float& getCliffCheckEctraReduceRate();
    float& getCliffCheckDistance();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mCliffCheckDistance;
    float mCliffCheckEctraReduceRate;
    float mKnockBackVelLargeWeaponStrong;
    float mKnockBackVelLargeWeaponWeak;
    float mKnockBackVelSmallWeaponStrong;
    float mKnockBackVelSmallWeaponWeak;
    float mKnockBackVelThrustWeaponLarge;
    float mKnockBackVelThrustWeaponWeak;
    float mVelReduceRate;
    unsigned char mKnockBackVelSmallWeaponWeakOverride;
    unsigned char mKnockBackVelSmallWeaponStrongOverride;
    unsigned char mKnockBackVelLargeWeaponWeakOverride;
    unsigned char mKnockBackVelLargeWeaponStrongOverride;
    unsigned char mKnockBackVelThrustWeaponWeakOverride;
    unsigned char mKnockBackVelThrustWeaponLargeOverride;
    unsigned char mVelReduceRateOverride;
    unsigned char mCliffCheckEctraReduceRateOverride;
    unsigned char mCliffCheckDistanceOverride;
};

}  // namespace game::ragdollreaction
