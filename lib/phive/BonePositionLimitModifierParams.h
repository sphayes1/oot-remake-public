#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) BonePositionLimitModifierParamsBaseSpaceValue : int;

class BonePositionLimitModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    float mAcceptLerpRate;
    BonePositionLimitModifierParamsBaseSpaceValue mBaseSpace;
    BonePositionLimitModifierParamsBaseSpaceValue mLimitAxisBaseSpace;
    float mLimitXMinus;
    float mLimitXPlus;
    float mLimitYMinus;
    float mLimitYPlus;
    float mLimitZMinus;
    float mLimitZPlus;
    sead::Vector3f mLocalPos;
    sead::Vector3f mModelPos;
    sead::Vector3f mWorldPos;
    bool mEnableX;
    bool mEnableY;
    bool mEnableZ;
    bool mUseInputTransAsBase;
    bool mUseLocalAxisAsBase;
    unsigned char mBaseSpaceOverride;
    unsigned char mUseLocalAxisAsBaseOverride;
    unsigned char mLimitAxisBaseSpaceOverride;
    unsigned char mAcceptLerpRateOverride;
    unsigned char mUseInputTransAsBaseOverride;
    unsigned char mLocalPosOverride;
    unsigned char mModelPosOverride;
    unsigned char mWorldPosOverride;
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
