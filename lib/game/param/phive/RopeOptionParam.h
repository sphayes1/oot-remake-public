#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RopeOptionParamCorrectNodeMassForceModeValue : int;
enum class __attribute__((visibility("hidden"))) RopeOptionParamCorrectNodeMassStretchModeValue : int;
enum class __attribute__((visibility("hidden"))) RopeOptionParamMinCorrectedMassModeValue : int;

class RopeOptionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getOptionName();
    float& getThicknessScale();
    float& getEndSideOffset();
    bool& getIsModelComplement();
    float& getModelComplementEnableMaxRate();
    float& getModelComplementEnableMinRate();
    float& getModelComplementMinOffsetRate();
    phive::RopeOptionParamMinCorrectedMassModeValue& getMinCorrectedMassMode();
    float& getMinCorrectedMassRate();
    phive::RopeOptionParamCorrectNodeMassStretchModeValue& getCorrectNodeMassStretchMode();
    float& getCalcNodeMassRate();
    float& getCorrectStartLengthRatio();
    float& getCorrectLengthRatioRange();
    phive::RopeOptionParamCorrectNodeMassForceModeValue& getCorrectNodeMassForceMode();
    float& getKgPerForce();
    float& getKgPerForceMax();
    float& getForceCorrectStartLengthRatio();
    float& getForceCorrectLengthRatioRange();
    float& getIncreaseForceMassRate();
    float& getDecreaseForceMassRate();
    float& getMaxNodeForceMass();
    bool& getIsBreakableByForce();
    float& getBreakForceThreshold();
    bool& getIsBreakableByDistance();
    float& getBreakDistanceThreshold();
    float& getJointFriction();
    bool& getIsEnableConeAngleLimit();
    float& getConeAngleLimitMax();
    bool& getIsEnableSpring();
    float& getSpringStiffness();
    float& getSpringDumping();
    bool& getIsTwistFreeMatrix();

    unsigned char mReserved00[0x38];
    sead::SafeString mOptionName;
    float mBreakDistanceThreshold;
    float mBreakForceThreshold;
    float mCalcNodeMassRate;
    float mConeAngleLimitMax;
    float mCorrectLengthRatioRange;
    RopeOptionParamCorrectNodeMassForceModeValue mCorrectNodeMassForceMode;
    RopeOptionParamCorrectNodeMassStretchModeValue mCorrectNodeMassStretchMode;
    float mCorrectStartLengthRatio;
    float mDecreaseForceMassRate;
    float mEndSideOffset;
    float mForceCorrectLengthRatioRange;
    float mForceCorrectStartLengthRatio;
    float mIncreaseForceMassRate;
    float mJointFriction;
    float mKgPerForce;
    float mKgPerForceMax;
    float mMaxNodeForceMass;
    RopeOptionParamMinCorrectedMassModeValue mMinCorrectedMassMode;
    float mMinCorrectedMassRate;
    float mModelComplementEnableMaxRate;
    float mModelComplementEnableMinRate;
    float mModelComplementMinOffsetRate;
    float mSpringDumping;
    float mSpringStiffness;
    float mThicknessScale;
    bool mIsBreakableByDistance;
    bool mIsBreakableByForce;
    bool mIsEnableConeAngleLimit;
    bool mIsEnableSpring;
    bool mIsModelComplement;
    bool mIsTwistFreeMatrix;
    unsigned char mOptionNameOverride;
    unsigned char mThicknessScaleOverride;
    unsigned char mEndSideOffsetOverride;
    unsigned char mIsModelComplementOverride;
    unsigned char mModelComplementEnableMaxRateOverride;
    unsigned char mModelComplementEnableMinRateOverride;
    unsigned char mModelComplementMinOffsetRateOverride;
    unsigned char mMinCorrectedMassModeOverride;
    unsigned char mMinCorrectedMassRateOverride;
    unsigned char mCorrectNodeMassStretchModeOverride;
    unsigned char mCalcNodeMassRateOverride;
    unsigned char mCorrectStartLengthRatioOverride;
    unsigned char mCorrectLengthRatioRangeOverride;
    unsigned char mCorrectNodeMassForceModeOverride;
    unsigned char mKgPerForceOverride;
    unsigned char mKgPerForceMaxOverride;
    unsigned char mForceCorrectStartLengthRatioOverride;
    unsigned char mForceCorrectLengthRatioRangeOverride;
    unsigned char mIncreaseForceMassRateOverride;
    unsigned char mDecreaseForceMassRateOverride;
    unsigned char mMaxNodeForceMassOverride;
    unsigned char mIsBreakableByForceOverride;
    unsigned char mBreakForceThresholdOverride;
    unsigned char mIsBreakableByDistanceOverride;
    unsigned char mBreakDistanceThresholdOverride;
    unsigned char mJointFrictionOverride;
    unsigned char mIsEnableConeAngleLimitOverride;
    unsigned char mConeAngleLimitMaxOverride;
    unsigned char mIsEnableSpringOverride;
    unsigned char mSpringStiffnessOverride;
    unsigned char mSpringDumpingOverride;
    unsigned char mIsTwistFreeMatrixOverride;
};

}  // namespace phive
