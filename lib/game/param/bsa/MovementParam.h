#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class MovementParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAngularVelReduceRatioNormal;
    float mAngularVelReduceRatioStrong;
    float mAngularVelReduceRatioWeak;
    pp::Angle mDashRotateSpeed;
    float mDashRotateSpeedApproachRatio;
    float mDashSpeed;
    float mDashSpeedApproachRatio;
    pp::Angle mEscapeRotateSpeed;
    float mEscapeSpeed;
    pp::Angle mJogRotateSpeed;
    float mJogRotateSpeedApproachRatio;
    float mJogSpeed;
    float mJogSpeedApproachRatio;
    float mLiftWalkSpeed;
    float mLinearVelReduceRatioNormal;
    float mLinearVelReduceRatioStrong;
    float mLinearVelReduceRatioWeak;
    float mLinearVelUpReduceRatio;
    float mPeVaActiveRange;
    float mPeVaActiveRangeWait;
    float mPeVaAvoidVecMultiSpeedRatio;
    float mPeVaAvoidVectorAddRatio;
    float mPeVaIgnoreAngleToDesiredForward;
    float mPeVaInactiveVerticalRange;
    float mPeVaXZSpacing;
    pp::Angle mRotateSpeed;
    pp::Angle mRunRotateSpeed;
    float mRunRotateSpeedApproachRatio;
    float mRunSpeed;
    float mRunSpeedApproachRatio;
    pp::Angle mSpecialMoveRotateSpeed;
    float mSpecialMoveSpeed;
    float mStrafeSpeed;
    pp::Angle mWalkBackwardsRotateSpeed;
    float mWalkBackwardsSpeed;
    pp::Angle mWalkRotateSpeed;
    float mWalkRotateSpeedApproachRatio;
    float mWalkSpeed;
    float mWalkSpeedApproachRatio;
    bool mPeVaAvoidAimTerror;
    bool mPeVaAvoidFire;
    bool mUsePerceptionAvoidance;
    unsigned char mRotateSpeedOverride;
    unsigned char mWalkSpeedOverride;
    unsigned char mWalkSpeedApproachRatioOverride;
    unsigned char mWalkRotateSpeedOverride;
    unsigned char mWalkRotateSpeedApproachRatioOverride;
    unsigned char mLiftWalkSpeedOverride;
    unsigned char mJogSpeedOverride;
    unsigned char mJogSpeedApproachRatioOverride;
    unsigned char mJogRotateSpeedOverride;
    unsigned char mJogRotateSpeedApproachRatioOverride;
    unsigned char mRunSpeedOverride;
    unsigned char mRunSpeedApproachRatioOverride;
    unsigned char mRunRotateSpeedOverride;
    unsigned char mRunRotateSpeedApproachRatioOverride;
    unsigned char mDashSpeedOverride;
    unsigned char mDashSpeedApproachRatioOverride;
    unsigned char mDashRotateSpeedOverride;
    unsigned char mDashRotateSpeedApproachRatioOverride;
    unsigned char mSpecialMoveSpeedOverride;
    unsigned char mSpecialMoveRotateSpeedOverride;
    unsigned char mWalkBackwardsSpeedOverride;
    unsigned char mWalkBackwardsRotateSpeedOverride;
    unsigned char mStrafeSpeedOverride;
    unsigned char mEscapeSpeedOverride;
    unsigned char mEscapeRotateSpeedOverride;
    unsigned char mLinearVelReduceRatioNormalOverride;
    unsigned char mLinearVelReduceRatioWeakOverride;
    unsigned char mLinearVelReduceRatioStrongOverride;
    unsigned char mLinearVelUpReduceRatioOverride;
    unsigned char mAngularVelReduceRatioNormalOverride;
    unsigned char mAngularVelReduceRatioWeakOverride;
    unsigned char mAngularVelReduceRatioStrongOverride;
    unsigned char mUsePerceptionAvoidanceOverride;
    unsigned char mPeVaActiveRangeOverride;
    unsigned char mPeVaXZSpacingOverride;
    unsigned char mPeVaActiveRangeWaitOverride;
    unsigned char mPeVaInactiveVerticalRangeOverride;
    unsigned char mPeVaIgnoreAngleToDesiredForwardOverride;
    unsigned char mPeVaAvoidVectorAddRatioOverride;
    unsigned char mPeVaAvoidFireOverride;
    unsigned char mPeVaAvoidAimTerrorOverride;
    unsigned char mPeVaAvoidVecMultiSpeedRatioOverride;
};

}  // namespace game::bsa
