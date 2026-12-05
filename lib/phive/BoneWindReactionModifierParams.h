#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class BoneWindReactionModifierParamsUpAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneWindReactionModifierParamsBaseSpaceValue : int;
enum class __attribute__((visibility("hidden"))) BoneWindReactionModifierParamsBoneLengthCalcModeValue : int;

class BoneWindReactionModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved48[8];
    BoneWindReactionModifierParamsBaseSpaceValue mBaseSpace;
    BoneWindReactionModifierParamsBoneLengthCalcModeValue mBoneLengthCalcMode;
    sead::Vector3f mCustomizeWind;
    float mFixedBoneLength;
    float mMaxRot;
    float mMaxTrans;
    float mRotResponseFactor;
    float mTransResponseFactor;
    BoneWindReactionModifierParamsUpAxisValue mUpAxis;
    bool mEnableRot;
    bool mEnableTrans;
    bool mFlipUpAxisIfRightBone;
    bool mUseCustomizeWind;
    bool mUseCustomizeWindWithWorldWind;
    unsigned char mReserved81[0x1];
    unsigned char mEnableRotOverride;
    unsigned char mRotResponseFactorOverride;
    unsigned char mUpAxisOverride;
    unsigned char mFlipUpAxisIfRightBoneOverride;
    unsigned char mBoneLengthCalcModeOverride;
    unsigned char mFixedBoneLengthOverride;
    unsigned char mMaxRotOverride;
    unsigned char mEnableTransOverride;
    unsigned char mTransResponseFactorOverride;
    unsigned char mMaxTransOverride;
    unsigned char mUseCustomizeWindOverride;
    unsigned char mBaseSpaceOverride;
    unsigned char mCustomizeWindOverride;
    unsigned char mUseCustomizeWindWithWorldWindOverride;
};

}  // namespace phive
