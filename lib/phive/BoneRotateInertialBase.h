#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class BoneRotateInertialBaseUpAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateInertialBaseBaseSpaceValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateInertialBaseBoneLengthCalcModeValue : int;

class BoneRotateInertialBase : public BoneModifierBaseFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    float mAngleDiffMax;
    float mAngleToTargetMax;
    BoneRotateInertialBaseBaseSpaceValue mBaseSpace;
    BoneRotateInertialBaseBoneLengthCalcModeValue mBoneLengthCalcMode;
    sead::Vector3f mBoneTransOffset;
    sead::Vector3f mDamping;
    float mFixedBoneLength;
    float mInWaterRadius;
    float mRotThreshold;
    float mSpeedMax;
    float mStiffness;
    float mTransRate;
    float mTransThreshold;
    BoneRotateInertialBaseUpAxisValue mUpAxis;
    float mWaterDamping;
    bool mEnableInWaterDamping;
    bool mFlipUpAxisIfRightBone;
    bool mInertiaWhenDeceleration;
    bool mUseActorTrans;
    bool mUseTrans;
    unsigned char mBaseSpaceOverride;
    unsigned char mStiffnessOverride;
    unsigned char mDampingOverride;
    unsigned char mAngleDiffMaxOverride;
    unsigned char mSpeedMaxOverride;
    unsigned char mAngleToTargetMaxOverride;
    unsigned char mRotThresholdOverride;
    unsigned char mUseTransOverride;
    unsigned char mUseActorTransOverride;
    unsigned char mTransRateOverride;
    unsigned char mTransThresholdOverride;
    unsigned char mUpAxisOverride;
    unsigned char mFlipUpAxisIfRightBoneOverride;
    unsigned char mBoneLengthCalcModeOverride;
    unsigned char mFixedBoneLengthOverride;
    unsigned char mBoneTransOffsetOverride;
    unsigned char mInertiaWhenDecelerationOverride;
    unsigned char mEnableInWaterDampingOverride;
    unsigned char mWaterDampingOverride;
    unsigned char mInWaterRadiusOverride;
};

}  // namespace phive
