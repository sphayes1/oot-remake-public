#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollAnimationDriveParamDefaultDriveTypeValue : int;

class RagdollAnimationDriveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getDefaultAnimationRatio();
    phive::RagdollAnimationDriveParamDefaultDriveTypeValue& getDefaultDriveType();
    float& getMotorStiffnessScale();
    float& getMotorDampingScale();
    float& getMotorAnimLerpStartRatio();
    bool& getEnableMotorForceLimit();
    float& getMotorForceLimit();
    bool& getEnableAccelAffectAnimRate();
    float& getAnimRateAffectedAccelMin();
    float& getAnimRateAffectedAccelMax();
    bool& getEnableStartAnimRateTranslation();
    int& getStartAnimRateTransFrames();
    pp::Curve& getStartAnimRateTransCurve();
    bool& getFixedMotorDrive();

    unsigned char mReserved00[0xe0];
    pp::Curve mStartAnimRateTransCurve;
    float mAnimRateAffectedAccelMax;
    float mAnimRateAffectedAccelMin;
    float mDefaultAnimationRatio;
    RagdollAnimationDriveParamDefaultDriveTypeValue mDefaultDriveType;
    float mMotorAnimLerpStartRatio;
    float mMotorDampingScale;
    float mMotorForceLimit;
    float mMotorStiffnessScale;
    int mStartAnimRateTransFrames;
    bool mEnableAccelAffectAnimRate;
    bool mEnableMotorForceLimit;
    bool mEnableStartAnimRateTranslation;
    bool mFixedMotorDrive;
    unsigned char mDefaultAnimationRatioOverride;
    unsigned char mReserved129[0x1];
    unsigned char mDefaultDriveTypeOverride;
    unsigned char mReserved12b[0x1];
    unsigned char mMotorStiffnessScaleOverride;
    unsigned char mMotorDampingScaleOverride;
    unsigned char mMotorAnimLerpStartRatioOverride;
    unsigned char mEnableMotorForceLimitOverride;
    unsigned char mMotorForceLimitOverride;
    unsigned char mReserved131[0x1];
    unsigned char mEnableAccelAffectAnimRateOverride;
    unsigned char mAnimRateAffectedAccelMinOverride;
    unsigned char mAnimRateAffectedAccelMaxOverride;
    unsigned char mEnableStartAnimRateTranslationOverride;
    unsigned char mStartAnimRateTransFramesOverride;
    unsigned char mStartAnimRateTransCurveOverride;
    unsigned char mFixedMotorDriveOverride;
};

}  // namespace phive
