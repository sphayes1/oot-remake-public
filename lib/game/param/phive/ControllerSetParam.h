#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) ControllerSetParamClothGroundTypeValue : int;
enum class __attribute__((visibility("hidden"))) ControllerSetParamClothInWaterTypeValue : int;
enum class __attribute__((visibility("hidden"))) ControllerSetParamHelperBoneCalcTimingValue : int;

class ControllerSetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getInitializerName();
    sead::SafeString& getCharacterControllerName();
    sead::SafeString& getPathCharacterController();
    sead::SafeString& getConstraintControllerPath();
    phive::ControllerSetParamHelperBoneCalcTimingValue& getHelperBoneCalcTiming();
    sead::SafeString& getClothReactionDefault();
    phive::ControllerSetParamClothGroundTypeValue& getClothGroundType();
    phive::ControllerSetParamClothInWaterTypeValue& getClothInWaterType();
    bool& getIsClothPrecomputingEnabled();
    sead::SafeString& getExtensionPath();
    sead::SafeString& getBonePrecomputingPath();
    bool& getIsAcquireOriginalSystemGroupId();
    sead::SafeString& getRagdollPoseControlBody();
    sead::SafeString& getRagdollContactCollection();
    sead::SafeString& getPathFootIK();
    sead::SafeString& getPathHandIK();
    sead::SafeString& getPathSnakeIK();
    sead::SafeString& getPathChainController();
    sead::SafeString& getPathBoneModifier();
    bool& getBoneModifierInPreCalc();
    sead::SafeString& getPathBoneModifierPostIK();
    sead::SafeString& getPathPoseFeatureMapping();
    sead::SafeString& getFrameworkType();
    bool& getUpdateWldMtxBeforeExecTracking();
    bool& getIsEntityTrackingOnPostEntity();
    sead::SafeString& getEntityTrackingParamsAry();
    sead::SafeString& getSensorTrackingParamsAry();
    sead::SafeString& getBulletBodyEntityControllerPath();
    bool& getIsAutoCreateMainRigidBodyEntity();
    sead::SafeString& getLocatorContainer();
    bool& getMapFromModelBeforePostCalc();
    bool& getUseLandmarkPoseMapping();
    sead::SafeString& getKinematicsWaterInfoSetting();

    unsigned char mReserved00[0x88];
    sead::SafeString mBonePrecomputingPath;
    sead::SafeString mBulletBodyEntityControllerPath;
    unsigned char mReserved98[0x50];
    sead::SafeString mCharacterControllerName;
    unsigned char mReservedf0[0xa0];
    sead::SafeString mClothReactionDefault;
    sead::SafeString mConstraintControllerPath;
    unsigned char mReserved1a0[0x50];
    sead::SafeString mEntityTrackingParamsAry;
    unsigned char mReserved1f8[0x50];
    sead::SafeString mExtensionPath;
    unsigned char mReserved250[0xc8];
    sead::SafeString mFrameworkType;
    unsigned char mReserved320[0x78];
    sead::SafeString mInitializerName;
    unsigned char mReserved3a0[0x60];
    sead::SafeString mKinematicsWaterInfoSetting;
    sead::SafeString mLocatorContainer;
    unsigned char mReserved410[0x78];
    sead::SafeString mPathBoneModifier;
    sead::SafeString mPathBoneModifierPostIK;
    sead::SafeString mPathChainController;
    sead::SafeString mPathCharacterController;
    sead::SafeString mPathFootIK;
    sead::SafeString mPathHandIK;
    sead::SafeString mPathPoseFeatureMapping;
    sead::SafeString mPathSnakeIK;
    sead::SafeString mRagdollContactCollection;
    sead::SafeString mRagdollPoseControlBody;
    unsigned char mReserved4d8[0xa0];
    sead::SafeString mSensorTrackingParamsAry;
    unsigned char mReserved580[0x78];
    ControllerSetParamClothGroundTypeValue mClothGroundType;
    ControllerSetParamClothInWaterTypeValue mClothInWaterType;
    ControllerSetParamHelperBoneCalcTimingValue mHelperBoneCalcTiming;
    bool mBoneModifierInPreCalc;
    bool mIsAcquireOriginalSystemGroupId;
    bool mIsAutoCreateMainRigidBodyEntity;
    bool mIsClothPrecomputingEnabled;
    bool mIsEntityTrackingOnPostEntity;
    bool mMapFromModelBeforePostCalc;
    bool mUpdateWldMtxBeforeExecTracking;
    bool mUseLandmarkPoseMapping;
    unsigned char mInitializerNameOverride;
    unsigned char mReserved60d[0x4];
    unsigned char mCharacterControllerNameOverride;
    unsigned char mPathCharacterControllerOverride;
    unsigned char mReserved613[0x9];
    unsigned char mConstraintControllerPathOverride;
    unsigned char mReserved61d[0x2];
    unsigned char mHelperBoneCalcTimingOverride;
    unsigned char mReserved620[0x8];
    unsigned char mClothReactionDefaultOverride;
    unsigned char mReserved629[0x1];
    unsigned char mClothGroundTypeOverride;
    unsigned char mClothInWaterTypeOverride;
    unsigned char mReserved62c[0x1];
    unsigned char mIsClothPrecomputingEnabledOverride;
    unsigned char mExtensionPathOverride;
    unsigned char mBonePrecomputingPathOverride;
    unsigned char mIsAcquireOriginalSystemGroupIdOverride;
    unsigned char mReserved631[0x3];
    unsigned char mRagdollPoseControlBodyOverride;
    unsigned char mRagdollContactCollectionOverride;
    unsigned char mReserved636[0x2];
    unsigned char mPathFootIKOverride;
    unsigned char mPathHandIKOverride;
    unsigned char mPathSnakeIKOverride;
    unsigned char mPathChainControllerOverride;
    unsigned char mPathBoneModifierOverride;
    unsigned char mBoneModifierInPreCalcOverride;
    unsigned char mPathBoneModifierPostIKOverride;
    unsigned char mPathPoseFeatureMappingOverride;
    unsigned char mReserved640[0x1];
    unsigned char mFrameworkTypeOverride;
    unsigned char mUpdateWldMtxBeforeExecTrackingOverride;
    unsigned char mIsEntityTrackingOnPostEntityOverride;
    unsigned char mEntityTrackingParamsAryOverride;
    unsigned char mSensorTrackingParamsAryOverride;
    unsigned char mBulletBodyEntityControllerPathOverride;
    unsigned char mIsAutoCreateMainRigidBodyEntityOverride;
    unsigned char mLocatorContainerOverride;
    unsigned char mMapFromModelBeforePostCalcOverride;
    unsigned char mUseLandmarkPoseMappingOverride;
    unsigned char mKinematicsWaterInfoSettingOverride;
};

}  // namespace phive
