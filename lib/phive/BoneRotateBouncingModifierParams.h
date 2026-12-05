#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class BoneRotateBouncingModifierParamsRollAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsBaseRotAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsBaseSpaceValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsBoneLengthCalcModeValue : int;

class BoneRotateBouncingModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    float mAngleDiffMax;
    float mAngleMaxMinus;
    float mAngleMaxPlus;
    float mAngleToTargetMax;
    BoneRotateBouncingModifierParamsBaseRotAxisValue mBaseRotAxis;
    BoneRotateBouncingModifierParamsBaseSpaceValue mBaseRotAxisSpace;
    BoneRotateBouncingModifierParamsBaseSpaceValue mBaseSpace;
    BoneRotateBouncingModifierParamsBoneLengthCalcModeValue mBoneLengthCalcMode;
    float mDamping;
    float mFixedBoneLength;
    float mInWaterRadius;
    BoneRotateBouncingModifierParamsRollAxisValue mRollAxis;
    float mRotThreshold;
    float mSpeedMax;
    float mStiffness;
    float mTransRate;
    float mTransThreshold;
    BoneRotateBouncingModifierParamsRollAxisValue mUpAxis;
    float mWaterDamping;
    bool mEnableInWaterDamping;
    bool mFlipUpAxisIfRightBone;
    bool mUseActorTrans;
    bool mUseInputRotAsBase;
    bool mUseLocalAxisAsBase;
    bool mUseTrans;
    unsigned char mBaseSpaceOverride;
    unsigned char mUseLocalAxisAsBaseOverride;
    unsigned char mBaseRotAxisSpaceOverride;
    unsigned char mBaseRotAxisOverride;
    unsigned char mUseInputRotAsBaseOverride;
    unsigned char mRollAxisOverride;
    unsigned char mAngleMaxPlusOverride;
    unsigned char mAngleMaxMinusOverride;
    unsigned char mStiffnessOverride;
    unsigned char mDampingOverride;
    unsigned char mAngleDiffMaxOverride;
    unsigned char mAngleToTargetMaxOverride;
    unsigned char mSpeedMaxOverride;
    unsigned char mRotThresholdOverride;
    unsigned char mUseTransOverride;
    unsigned char mUseActorTransOverride;
    unsigned char mTransRateOverride;
    unsigned char mTransThresholdOverride;
    unsigned char mUpAxisOverride;
    unsigned char mFlipUpAxisIfRightBoneOverride;
    unsigned char mBoneLengthCalcModeOverride;
    unsigned char mFixedBoneLengthOverride;
    unsigned char mEnableInWaterDampingOverride;
    unsigned char mWaterDampingOverride;
    unsigned char mInWaterRadiusOverride;
};

}  // namespace phive
