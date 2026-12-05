#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class BoneRotateInertialModifierParamsRollAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateInertialModifierParamsSubBoneLengthCalcModeValue : int;

class BoneRotateInertialModifierParams {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xb0];
    sead::SafeString mSubstituteBoneName;
    BoneRotateInertialModifierParamsRollAxisValue mRollAxis;
    BoneRotateInertialModifierParamsSubBoneLengthCalcModeValue mSubBoneLengthCalcMode;
    sead::Vector3f mSubBoneTransOffset;
    float mSubFixedBoneLength;
    BoneRotateInertialModifierParamsRollAxisValue mSubstitueUpAxis;
    BoneRotateInertialModifierParamsRollAxisValue mSubstituteRollAxis;
    bool mFlipSubUpAxisIfRightBone;
    bool mUseSubPosCalcInWater;
    bool mUseSubstitute;
    unsigned char mRollAxisOverride;
    unsigned char mUseSubstituteOverride;
    unsigned char mSubstituteBoneNameOverride;
    unsigned char mSubstitueUpAxisOverride;
    unsigned char mFlipSubUpAxisIfRightBoneOverride;
    unsigned char mSubBoneLengthCalcModeOverride;
    unsigned char mSubFixedBoneLengthOverride;
    unsigned char mSubBoneTransOffsetOverride;
    unsigned char mSubstituteRollAxisOverride;
    unsigned char mUseSubPosCalcInWaterOverride;
};

}  // namespace phive
