#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class StalfosParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRepelledSwiftAttackProb();
    float& getQuickGuardProbability();
    float& getGuardMaxAngleDegrees();
    float& getGuardMaxAngleRadians();
    float& getNoBrakeTime();
    float& getPreUnite1StartTime();
    float& getPreUnite2StartTime();
    float& getPreUnite3StartTime();
    float& getPretendDyingTime();
    float& getJumpAttackJumpHeight();
    float& getEvacuateJumpHeight();
    float& getStrafeApproachRatio();
    float& getStrafeMinAcceleration();
    float& getBrakeStartLinearVelReduceRatio();
    float& getBrakeAccLinearVelApproachRatio();
    float& getStartNoGuardWaitAngleDegrees();
    float& getStartNoGuardWaitAngleRadians();
    bool& getCoopAllowLockOnRelease();
    bool& getCoopAllowCameraTracking();
    float& getSlidingSlopeAngle();
    float& getSlidingSpeedAlongSlope();
    float& getSlidingDownSpeed();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBrakeAccLinearVelApproachRatio;
    float mBrakeStartLinearVelReduceRatio;
    float mEvacuateJumpHeight;
    pp::Angle mGuardMaxAngle;
    float mJumpAttackJumpHeight;
    float mNoBrakeTime;
    float mPretendDyingTime;
    float mPreUnite1StartTime;
    float mPreUnite2StartTime;
    float mPreUnite3StartTime;
    float mQuickGuardProbability;
    float mRepelledSwiftAttackProb;
    float mSlidingDownSpeed;
    float mSlidingSlopeAngle;
    float mSlidingSpeedAlongSlope;
    pp::Angle mStartNoGuardWaitAngle;
    float mStrafeApproachRatio;
    float mStrafeMinAcceleration;
    bool mCoopAllowCameraTracking;
    bool mCoopAllowLockOnRelease;
    unsigned char mRepelledSwiftAttackProbOverride;
    unsigned char mQuickGuardProbabilityOverride;
    unsigned char mGuardMaxAngleOverride;
    unsigned char mNoBrakeTimeOverride;
    unsigned char mPreUnite1StartTimeOverride;
    unsigned char mPreUnite2StartTimeOverride;
    unsigned char mPreUnite3StartTimeOverride;
    unsigned char mPretendDyingTimeOverride;
    unsigned char mJumpAttackJumpHeightOverride;
    unsigned char mEvacuateJumpHeightOverride;
    unsigned char mStrafeApproachRatioOverride;
    unsigned char mStrafeMinAccelerationOverride;
    unsigned char mBrakeStartLinearVelReduceRatioOverride;
    unsigned char mBrakeAccLinearVelApproachRatioOverride;
    unsigned char mStartNoGuardWaitAngleOverride;
    unsigned char mCoopAllowLockOnReleaseOverride;
    unsigned char mCoopAllowCameraTrackingOverride;
    unsigned char mSlidingSlopeAngleOverride;
    unsigned char mSlidingSpeedAlongSlopeOverride;
    unsigned char mSlidingDownSpeedOverride;
};

}  // namespace game::enemy
