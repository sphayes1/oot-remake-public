#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) BoneStabilizerBaseSpace : int;
enum class __attribute__((visibility("hidden"))) BoneStabilizerType : int;
enum class BoneStabilizerRollAxis : int;

class BonePositionStabilizerModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    BoneStabilizerBaseSpace mBaseSpace;
    float mBoxMinusMarginX;
    float mBoxMinusMarginY;
    float mBoxMinusMarginZ;
    float mBoxPlusMarginX;
    float mBoxPlusMarginY;
    float mBoxPlusMarginZ;
    float mCircleMargin;
    float mFilterRatioX;
    float mFilterRatioY;
    float mFilterRatioZ;
    BoneStabilizerBaseSpace mLimitAxisBaseSpace;
    float mLimitXMinus;
    float mLimitXPlus;
    float mLimitYMinus;
    float mLimitYPlus;
    float mLimitZMinus;
    float mLimitZPlus;
    BoneStabilizerType mStabilizerType;
    bool mLimitX;
    bool mLimitY;
    bool mLimitZ;
    bool mPosLimitX;
    bool mPosLimitY;
    bool mPosLimitZ;
    bool mUseLocalAxisAsBase;
    unsigned char mBaseSpaceOverride;
    unsigned char mStabilizerTypeOverride;
    unsigned char mLimitXOverride;
    unsigned char mLimitYOverride;
    unsigned char mLimitZOverride;
    unsigned char mBoxPlusMarginXOverride;
    unsigned char mBoxMinusMarginXOverride;
    unsigned char mBoxPlusMarginYOverride;
    unsigned char mBoxMinusMarginYOverride;
    unsigned char mBoxPlusMarginZOverride;
    unsigned char mBoxMinusMarginZOverride;
    unsigned char mCircleMarginOverride;
    unsigned char mFilterRatioXOverride;
    unsigned char mFilterRatioYOverride;
    unsigned char mFilterRatioZOverride;
    unsigned char mUseLocalAxisAsBaseOverride;
    unsigned char mLimitAxisBaseSpaceOverride;
    unsigned char mPosLimitXOverride;
    unsigned char mLimitXPlusOverride;
    unsigned char mLimitXMinusOverride;
    unsigned char mPosLimitYOverride;
    unsigned char mLimitYPlusOverride;
    unsigned char mLimitYMinusOverride;
    unsigned char mPosLimitZOverride;
    unsigned char mLimitZPlusOverride;
    unsigned char mLimitZMinusOverride;
};

class BoneRotationStabilizerModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    BoneStabilizerBaseSpace mBaseSpace;
    float mBoxMinusMarginX;
    float mBoxMinusMarginY;
    float mBoxMinusMarginZ;
    float mBoxPlusMarginX;
    float mBoxPlusMarginY;
    float mBoxPlusMarginZ;
    float mCircleMargin;
    float mFilterRatio;
    BoneStabilizerBaseSpace mLimitAxisBaseSpace;
    float mLimitXMinus;
    float mLimitXPlus;
    float mLimitYMinus;
    float mLimitYPlus;
    float mLimitZMinus;
    float mLimitZPlus;
    BoneStabilizerRollAxis mRollAxis;
    BoneStabilizerType mStabilizerType;
    bool mLimitX;
    bool mLimitY;
    bool mLimitZ;
    bool mRotLimitX;
    bool mRotLimitY;
    bool mRotLimitZ;
    bool mUseLocalAxisAsBase;
    unsigned char mBaseSpaceOverride;
    unsigned char mRollAxisOverride;
    unsigned char mStabilizerTypeOverride;
    unsigned char mLimitXOverride;
    unsigned char mLimitYOverride;
    unsigned char mLimitZOverride;
    unsigned char mBoxPlusMarginXOverride;
    unsigned char mBoxMinusMarginXOverride;
    unsigned char mBoxPlusMarginYOverride;
    unsigned char mBoxMinusMarginYOverride;
    unsigned char mBoxPlusMarginZOverride;
    unsigned char mBoxMinusMarginZOverride;
    unsigned char mCircleMarginOverride;
    unsigned char mFilterRatioOverride;
    unsigned char mUseLocalAxisAsBaseOverride;
    unsigned char mLimitAxisBaseSpaceOverride;
    unsigned char mRotLimitXOverride;
    unsigned char mLimitXPlusOverride;
    unsigned char mLimitXMinusOverride;
    unsigned char mRotLimitYOverride;
    unsigned char mLimitYPlusOverride;
    unsigned char mLimitYMinusOverride;
    unsigned char mRotLimitZOverride;
    unsigned char mLimitZPlusOverride;
    unsigned char mLimitZMinusOverride;
};

class BoneVelocityStabilizerModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    BoneStabilizerBaseSpace mBaseSpace;
    float mDamperX;
    float mDamperY;
    float mDamperZ;
    float mLimitXMinus;
    float mLimitXPlus;
    float mLimitYMinus;
    float mLimitYPlus;
    float mLimitZMinus;
    float mLimitZPlus;
    float mStiffnessX;
    float mStiffnessY;
    float mStiffnessZ;
    bool mEnableX;
    bool mEnableY;
    bool mEnableZ;
    unsigned char mBaseSpaceOverride;
    unsigned char mEnableXOverride;
    unsigned char mStiffnessXOverride;
    unsigned char mDamperXOverride;
    unsigned char mEnableYOverride;
    unsigned char mStiffnessYOverride;
    unsigned char mDamperYOverride;
    unsigned char mEnableZOverride;
    unsigned char mStiffnessZOverride;
    unsigned char mDamperZOverride;
    unsigned char mLimitXPlusOverride;
    unsigned char mLimitXMinusOverride;
    unsigned char mLimitYPlusOverride;
    unsigned char mLimitYMinusOverride;
    unsigned char mLimitZPlusOverride;
    unsigned char mLimitZMinusOverride;
};

}  // namespace phive
