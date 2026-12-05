#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class RigidBodyEntityParamMotionTypeValue : int;
enum class __attribute__((visibility("hidden"))) RigidBodyEntityParamApplyForcePointValue : int;
enum class __attribute__((visibility("hidden"))) RigidBodyEntityParamBuoyancySettingMethodValue : int;
enum class __attribute__((visibility("hidden"))) RigidBodyEntityParamMassSettingMethodValue : int;

class RigidBodyEntityParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getShapeName();
    sead::SafeString& getLayerEntity();
    sead::SafeString& getSubLayerEntity();
    phive::RigidBodyEntityParamMotionTypeValue& getMotionType();
    sead::SafeString& getMotionProperty();
    phive::RigidBodyEntityParamMassSettingMethodValue& getMassSettingMethod();
    float& getMass();
    float& getDensity();
    sead::Vector3f& getInertiaTensorScale();
    sead::SafeString& getEnableLayerHitMask();
    sead::SafeString& getEnableSubLayerHitMask();
    sead::SafeString& getBlockableLayerHitMask();
    sead::SafeString& getBlockableSubLayerHitMask();
    bool& getGroupHitTypeCollide();
    float& getBuoyancyScale();
    float& getWaterFlowScale();
    float& getWaterResistanceScale();
    phive::RigidBodyEntityParamBuoyancySettingMethodValue& getBuoyancySettingMethod();
    float& getDensityForBuoyancy();
    bool& getIsIgnoreForceField();
    bool& getIsEnableUniformForce();
    sead::Vector3f& getUniformForceDir();
    float& getUniformForceLength();
    float& getUniformForceTargetSpeed();
    bool& getIsEnableNormalForce();
    float& getNormalForceLength();
    float& getNormalForceTargetSpeed();
    bool& getIsProjectNormal();
    sead::Vector3f& getProjectNormalPlaneNormal();
    bool& getIsEnableTangentForce();
    sead::Vector3f& getTangentForceAxis();
    float& getTangentForceLength();
    float& getTangentForceTargetSpeed();
    bool& getIsEnableForceTowardLine();
    sead::Vector3f& getForceTowardLineDir();
    float& getForceTowardLineLength();
    float& getForceTowardLineTargetSpeed();
    phive::RigidBodyEntityParamApplyForcePointValue& getApplyForcePoint();
    bool& getIsForcePerCubicMeter();
    float& getForceStandardMass();

    unsigned char mReserved00[0x58];
    sead::SafeString mBlockableLayerHitMask;
    sead::SafeString mBlockableSubLayerHitMask;
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mLayerEntity;
    sead::SafeString mMotionProperty;
    sead::SafeString mShapeName;
    sead::SafeString mSubLayerEntity;
    RigidBodyEntityParamApplyForcePointValue mApplyForcePoint;
    float mBuoyancyScale;
    RigidBodyEntityParamBuoyancySettingMethodValue mBuoyancySettingMethod;
    float mDensity;
    float mDensityForBuoyancy;
    float mForceStandardMass;
    sead::Vector3f mForceTowardLineDir;
    float mForceTowardLineLength;
    float mForceTowardLineTargetSpeed;
    sead::Vector3f mInertiaTensorScale;
    float mMass;
    RigidBodyEntityParamMassSettingMethodValue mMassSettingMethod;
    RigidBodyEntityParamMotionTypeValue mMotionType;
    float mNormalForceLength;
    float mNormalForceTargetSpeed;
    sead::Vector3f mProjectNormalPlaneNormal;
    sead::Vector3f mTangentForceAxis;
    float mTangentForceLength;
    float mTangentForceTargetSpeed;
    sead::Vector3f mUniformForceDir;
    float mUniformForceLength;
    float mUniformForceTargetSpeed;
    float mWaterFlowScale;
    float mWaterResistanceScale;
    bool mGroupHitTypeCollide;
    bool mIsEnableForceTowardLine;
    bool mIsEnableNormalForce;
    bool mIsEnableTangentForce;
    bool mIsEnableUniformForce;
    bool mIsForcePerCubicMeter;
    bool mIsIgnoreForceField;
    bool mIsProjectNormal;
    unsigned char mShapeNameOverride;
    unsigned char mLayerEntityOverride;
    unsigned char mSubLayerEntityOverride;
    unsigned char mMotionTypeOverride;
    unsigned char mMotionPropertyOverride;
    unsigned char mMassSettingMethodOverride;
    unsigned char mMassOverride;
    unsigned char mDensityOverride;
    unsigned char mInertiaTensorScaleOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mBlockableLayerHitMaskOverride;
    unsigned char mBlockableSubLayerHitMaskOverride;
    unsigned char mGroupHitTypeCollideOverride;
    unsigned char mBuoyancyScaleOverride;
    unsigned char mWaterFlowScaleOverride;
    unsigned char mWaterResistanceScaleOverride;
    unsigned char mBuoyancySettingMethodOverride;
    unsigned char mDensityForBuoyancyOverride;
    unsigned char mIsIgnoreForceFieldOverride;
    unsigned char mIsEnableUniformForceOverride;
    unsigned char mUniformForceDirOverride;
    unsigned char mUniformForceLengthOverride;
    unsigned char mUniformForceTargetSpeedOverride;
    unsigned char mIsEnableNormalForceOverride;
    unsigned char mNormalForceLengthOverride;
    unsigned char mNormalForceTargetSpeedOverride;
    unsigned char mIsProjectNormalOverride;
    unsigned char mProjectNormalPlaneNormalOverride;
    unsigned char mIsEnableTangentForceOverride;
    unsigned char mTangentForceAxisOverride;
    unsigned char mTangentForceLengthOverride;
    unsigned char mTangentForceTargetSpeedOverride;
    unsigned char mIsEnableForceTowardLineOverride;
    unsigned char mForceTowardLineDirOverride;
    unsigned char mForceTowardLineLengthOverride;
    unsigned char mForceTowardLineTargetSpeedOverride;
    unsigned char mApplyForcePointOverride;
    unsigned char mIsForcePerCubicMeterOverride;
    unsigned char mForceStandardMassOverride;
};

}  // namespace phive
