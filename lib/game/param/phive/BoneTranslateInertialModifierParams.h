#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) BoneTranslateInertialModifierParamsBaseSpaceValue : int;

class BoneTranslateInertialModifierParams {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneTranslateInertialModifierParamsBaseSpaceValue& getBaseSpace();
    float& getStiffness();
    sead::Vector3f& getDamping();
    float& getTransDiffMax();
    float& getSpeedMax();
    float& getTransRate();
    bool& getInertiaWhenDeceleration();
    bool& getUseSubstitute();
    sead::SafeString& getSubstituteBoneName();
    bool& getUseSubPosCalcInWater();
    bool& getUseAxisConstraint();
    sead::Vector3f& getAxisConstraintVector();
    float& getLimitAxisConsMaxUp();
    float& getLimitAxisConsMaxDown();
    bool& getUseLocalAxisAsBase();
    phive::BoneTranslateInertialModifierParamsBaseSpaceValue& getLimitAxisBaseSpace();
    bool& getLimitX();
    float& getLimitXMaxUp();
    float& getLimitXMaxDown();
    bool& getLimitY();
    float& getLimitYMaxUp();
    float& getLimitYMaxDown();
    bool& getLimitZ();
    float& getLimitZMaxUp();
    float& getLimitZMaxDown();
    bool& getEnableInWaterDamping();
    float& getWaterDamping();
    float& getInWaterRadius();

    unsigned char mReserved00[0x48];
    sead::SafeString mSubstituteBoneName;
    sead::Vector3f mAxisConstraintVector;
    BoneTranslateInertialModifierParamsBaseSpaceValue mBaseSpace;
    sead::Vector3f mDamping;
    float mInWaterRadius;
    BoneTranslateInertialModifierParamsBaseSpaceValue mLimitAxisBaseSpace;
    float mLimitAxisConsMaxDown;
    float mLimitAxisConsMaxUp;
    float mLimitXMaxDown;
    float mLimitXMaxUp;
    float mLimitYMaxDown;
    float mLimitYMaxUp;
    float mLimitZMaxDown;
    float mLimitZMaxUp;
    float mSpeedMax;
    float mStiffness;
    float mTransDiffMax;
    float mTransRate;
    float mWaterDamping;
    bool mEnableInWaterDamping;
    bool mInertiaWhenDeceleration;
    bool mLimitX;
    bool mLimitY;
    bool mLimitZ;
    bool mUseAxisConstraint;
    bool mUseLocalAxisAsBase;
    bool mUseSubPosCalcInWater;
    bool mUseSubstitute;
    unsigned char mBaseSpaceOverride;
    unsigned char mStiffnessOverride;
    unsigned char mDampingOverride;
    unsigned char mTransDiffMaxOverride;
    unsigned char mSpeedMaxOverride;
    unsigned char mTransRateOverride;
    unsigned char mInertiaWhenDecelerationOverride;
    unsigned char mUseSubstituteOverride;
    unsigned char mSubstituteBoneNameOverride;
    unsigned char mUseSubPosCalcInWaterOverride;
    unsigned char mUseAxisConstraintOverride;
    unsigned char mAxisConstraintVectorOverride;
    unsigned char mLimitAxisConsMaxUpOverride;
    unsigned char mLimitAxisConsMaxDownOverride;
    unsigned char mUseLocalAxisAsBaseOverride;
    unsigned char mLimitAxisBaseSpaceOverride;
    unsigned char mLimitXOverride;
    unsigned char mLimitXMaxUpOverride;
    unsigned char mLimitXMaxDownOverride;
    unsigned char mLimitYOverride;
    unsigned char mLimitYMaxUpOverride;
    unsigned char mLimitYMaxDownOverride;
    unsigned char mLimitZOverride;
    unsigned char mLimitZMaxUpOverride;
    unsigned char mLimitZMaxDownOverride;
    unsigned char mEnableInWaterDampingOverride;
    unsigned char mWaterDampingOverride;
    unsigned char mInWaterRadiusOverride;
};

}  // namespace phive
