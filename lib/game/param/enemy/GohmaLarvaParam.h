#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GohmaLarvaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    float mChargeTime;
    float mEscapeTurnRotateApproachSpeed;
    pp::Angle mEscapeTurnRotateSpeed;
    float mInitSpeed;
    float mJumpHeight;
    float mKBReduceLinearVelRateInAir;
    float mKBReduceLinearVelRateOnGround;
    float mKnockBackLinearVel;
    float mKnockBackReduceRotVelRate;
    float mKnockBackTime;
    float mLandingStiffnessTime;
    pp::Angle mPreAttackTurnRotateSpeed;
    unsigned char mJumpHeightOverride;
    unsigned char mInitSpeedOverride;
    unsigned char mChargeTimeOverride;
    unsigned char mLandingStiffnessTimeOverride;
    unsigned char mPreAttackTurnRotateSpeedOverride;
    unsigned char mKnockBackLinearVelOverride;
    unsigned char mKnockBackReduceRotVelRateOverride;
    unsigned char mKBReduceLinearVelRateOnGroundOverride;
    unsigned char mKBReduceLinearVelRateInAirOverride;
    unsigned char mKnockBackTimeOverride;
    unsigned char mEscapeTurnRotateSpeedOverride;
    unsigned char mEscapeTurnRotateApproachSpeedOverride;
};

}  // namespace game::enemy
