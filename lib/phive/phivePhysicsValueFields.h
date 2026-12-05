#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class BoneModifierBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getDefaultOn();
    float& getOnTime();
    float& getOffTime();
    bool& getCalcDuringDeactivating();
};

class BonePrecomputingParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getMaxSimulateNum();
    int& getPreSimulateNum();
    int& getInterpolationNum();
    int& getMinSimulateNum();
    float& getPositionAngleThreshold();
    float& getPositionLengthThreshold();
    float& getVelocityAngleThreshold();
    float& getVelocityLengthThreshold();
};

class ClothAdvancedOption {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getGravityFactorOffset();
    float& getTimeFactorOffset();
    bool& getUseInputPose();
    bool& getEnableScaling();
    bool& getKeepBoneLength();
    float& getHeadwindFactor();
    bool& getWritebackToBoneLocal();
    float& getDampingOverride();
};

class ConstraintRangeParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getRangeLimitMin();
    float& getRangeLimitMax();
    bool& getEnableRangeLimitSpringMode();
    float& getRangeLimitSpringStiffness();
    float& getRangeLimitSpringDamping();
};

class InstancingPrimitivesPlacementParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getShapeIndex();
    sead::Vector3f& getOffsetTranslation();
    sead::Vector3f& getOffsetRotate();
    float& getOffsetScale();
    unsigned int& getNameHash();
};

class InteractiveWaterSurfaceDynamicsParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getWaterThickness();
    float& getGravity();
    float& getKinematicViscosity();
    float& getVelocityDamping();
    float& getStaticFriction();
    float& getOverWaterAffectVelocityStrength();
    float& getOverWaterAffectFrictionStrength();
};

class LBACBipedalLocomotionAnimInfoParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLinearSpeed();
    float& getSideLinearSpeed();
    float& getBackLinearSpeed();
    float& getAngularSpeedDeg();
    float& getPlayRate();
};

class LBDeterminerApproachTurnParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getForwardApproachRate();
    float& getMaxForwardRotDegPerSec();
    float& getMinForwardRotSpeedRate();
    bool& getIsLinVelDirAccordWithForward();
    float& getLinVelApproachRate();
    float& getMaxLinVelRotDegPerSec();
    float& getMinLinVelRotSpeedRate();
};

class MotionMatchingParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelFmdbPath();
    sead::SafeString& getModelProjectName();
    int& getAnmSlotNum();
    int& getAnmTransitionFrames();
};

class PoseFeatureMapperArmExternalParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getOffsetAngle();
    float& getMotionDelayTime();
    sead::SafeString& getParentArmRootBoneNameLeft();
    sead::SafeString& getParentArmRootBoneNameRight();
    bool& getEnableMirrorMotionLR();
    float& getSpreadArmAngleMult();
};

class PoseFeatureMapperHipTailParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getAttachedBoneName();
    float& getBalanceInfluenceScale();
    float& getAccelerationInfluenceScale();
    float& getAngularAccelerationScale();
    float& getAccelerationInfluenceWeight();
    float& getBalanceInfluenceWeight();
    float& getCurveUpWeight();
};

class PoseFeatureMapperRootOffsetParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMinFootLockingStrength();
    float& getToeBendMaxFromBindPose();
    float& getToeRollMaxRad();
    float& getToeTiptoeMaxRad();
};

class PoseFeatureRecognizerRootOffsetParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getUpateHipRefMinConfidence();
    float& getUpateHipRefLegSymmetryMaxRatio();
    float& getUpateHipRefKneeAngThresholdRad();
    float& getUpateHipRefLmSpeedThreshold();
    float& getUpateHipRefApproachRate();
    float& getStretchingOffsetJumpThresholdY();
    float& getLandingOffsetJumpThresholdY();
    float& getLandingOffsetStrengthScale();
    float& getLandingOffsetInAirApproachRate();
};

class PoseFeatureRefinerExaggerationParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnableExaggeration();
    float& getTorsoLateralBendScale();
    pp::Curve& getGlobalYawScaleCurve();
    float& getNeckPitchScale();
    float& getNeckYawScale();
    float& getNeckRollScale();
    float& getRootOffsetXScale();
    float& getRootOffsetYScaleJump();
    float& getRootOffsetYScaleCrouch();
};

class VolumeStatsPresenceSettingParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameData();
    bool& getDefaultFlag();
    bool& getIsCreatebpvsts();
    sead::SafeString& getAbbreviation();
};

}  // namespace phive
