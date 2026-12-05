#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class BoneRotationLimitModifierParamsRollAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotationLimitModifierParamsBaseSpaceValue : int;

class BoneRotationLimitModifierParams {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneRotationLimitModifierParamsBaseSpaceValue& getBaseSpace();
    bool& getUseLocalAxisAsBase();
    phive::BoneRotationLimitModifierParamsBaseSpaceValue& getLimitAxisBaseSpace();
    phive::BoneRotationLimitModifierParamsRollAxisValue& getRollAxis();
    float& getAcceptLerpRate();
    bool& getUseSubstitute();
    sead::SafeString& getSubstituteBoneName();
    phive::BoneRotationLimitModifierParamsRollAxisValue& getSubstituteRollAxis();
    bool& getUseInputRotAsBase();
    float& getLocalRotX();
    float& getLocalRotY();
    float& getLocalRotZ();
    float& getModelRotX();
    float& getModelRotY();
    float& getModelRotZ();
    float& getWorldRotX();
    float& getWorldRotY();
    float& getWorldRotZ();
    bool& getEnableX();
    float& getLimitXPlus();
    float& getLimitXMinus();
    bool& getEnableY();
    float& getLimitYPlus();
    float& getLimitYMinus();
    bool& getEnableZ();
    float& getLimitZPlus();
    float& getLimitZMinus();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mSubstituteBoneName;
    float mAcceptLerpRate;
    BoneRotationLimitModifierParamsBaseSpaceValue mBaseSpace;
    BoneRotationLimitModifierParamsBaseSpaceValue mLimitAxisBaseSpace;
    float mLimitXMinus;
    float mLimitXPlus;
    float mLimitYMinus;
    float mLimitYPlus;
    float mLimitZMinus;
    float mLimitZPlus;
    float mLocalRotX;
    float mLocalRotY;
    float mLocalRotZ;
    float mModelRotX;
    float mModelRotY;
    float mModelRotZ;
    BoneRotationLimitModifierParamsRollAxisValue mRollAxis;
    BoneRotationLimitModifierParamsRollAxisValue mSubstituteRollAxis;
    float mWorldRotX;
    float mWorldRotY;
    float mWorldRotZ;
    bool mEnableX;
    bool mEnableY;
    bool mEnableZ;
    bool mUseInputRotAsBase;
    bool mUseLocalAxisAsBase;
    bool mUseSubstitute;
    unsigned char mBaseSpaceOverride;
    unsigned char mUseLocalAxisAsBaseOverride;
    unsigned char mLimitAxisBaseSpaceOverride;
    unsigned char mRollAxisOverride;
    unsigned char mAcceptLerpRateOverride;
    unsigned char mUseSubstituteOverride;
    unsigned char mSubstituteBoneNameOverride;
    unsigned char mSubstituteRollAxisOverride;
    unsigned char mUseInputRotAsBaseOverride;
    unsigned char mLocalRotXOverride;
    unsigned char mLocalRotYOverride;
    unsigned char mLocalRotZOverride;
    unsigned char mModelRotXOverride;
    unsigned char mModelRotYOverride;
    unsigned char mModelRotZOverride;
    unsigned char mWorldRotXOverride;
    unsigned char mWorldRotYOverride;
    unsigned char mWorldRotZOverride;
    unsigned char mEnableXOverride;
    unsigned char mLimitXPlusOverride;
    unsigned char mLimitXMinusOverride;
    unsigned char mEnableYOverride;
    unsigned char mLimitYPlusOverride;
    unsigned char mLimitYMinusOverride;
    unsigned char mEnableZOverride;
    unsigned char mLimitZPlusOverride;
    unsigned char mLimitZMinusOverride;
};

}  // namespace phive
