#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) LureParamLureTypeValue : int;

class LureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::component::LureParamLureTypeValue& getLureType();
    float& getLureReturnSpeedMps();
    float& getSpeedUpRateReturn();
    float& getReturnAngle();
    float& getReturnStartCount();
    float& getShootRangeMax();
    float& getShootRadian();
    float& getShootSpeed();
    float& getSpeedDawnRate();
    float& getSpeedDawnStartLengthRate();
    float& getSpeed();
    float& getEnableGetRange();
    float& getLeftStickChangeMoveValue();
    float& getLeftStickLengthCheckCounter();
    float& getLeftStickSpeedMax();
    float& getRotateAngleLimit();
    float& getRotateAngleInartiaMove();
    float& getLureHeadUpRad();
    float& getRotateAngleLimitHeadUp();
    float& getRandamRadRange();
    float& getBuoyancyDensity();
    float& getWaterResistanceScale();
    float& getDelayTutorialFrameChanceTime();
    float& getHitFailureFrame();
    float& getHeadUpStartSpeed();
    float& getScaleInDemo();
    float& getDelayMaxFrame();
    float& getDelayRad();
    float& getSpeedReleseStreightLine();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3];
    float mBuoyancyDensity;
    float mDelayMaxFrame;
    float mDelayRad;
    float mDelayTutorialFrameChanceTime;
    float mEnableGetRange;
    float mHeadUpStartSpeed;
    float mHitFailureFrame;
    float mLeftStickChangeMoveValue;
    float mLeftStickLengthCheckCounter;
    float mLeftStickSpeedMax;
    float mLureHeadUpRad;
    float mLureReturnSpeedMps;
    LureParamLureTypeValue mLureType;
    float mRandamRadRange;
    float mReturnAngle;
    float mReturnStartCount;
    float mRotateAngleInartiaMove;
    float mRotateAngleLimit;
    float mRotateAngleLimitHeadUp;
    float mScaleInDemo;
    float mShootRadian;
    float mShootRangeMax;
    float mShootSpeed;
    float mSpeed;
    float mSpeedDawnRate;
    float mSpeedDawnStartLengthRate;
    float mSpeedReleseStreightLine;
    float mSpeedUpRateReturn;
    float mWaterResistanceScale;
    unsigned char mLureTypeOverride;
    unsigned char mLureReturnSpeedMpsOverride;
    unsigned char mSpeedUpRateReturnOverride;
    unsigned char mReturnAngleOverride;
    unsigned char mReturnStartCountOverride;
    unsigned char mShootRangeMaxOverride;
    unsigned char mShootRadianOverride;
    unsigned char mShootSpeedOverride;
    unsigned char mSpeedDawnRateOverride;
    unsigned char mSpeedDawnStartLengthRateOverride;
    unsigned char mSpeedOverride;
    unsigned char mEnableGetRangeOverride;
    unsigned char mLeftStickChangeMoveValueOverride;
    unsigned char mLeftStickLengthCheckCounterOverride;
    unsigned char mLeftStickSpeedMaxOverride;
    unsigned char mRotateAngleLimitOverride;
    unsigned char mRotateAngleInartiaMoveOverride;
    unsigned char mLureHeadUpRadOverride;
    unsigned char mRotateAngleLimitHeadUpOverride;
    unsigned char mRandamRadRangeOverride;
    unsigned char mBuoyancyDensityOverride;
    unsigned char mWaterResistanceScaleOverride;
    unsigned char mDelayTutorialFrameChanceTimeOverride;
    unsigned char mHitFailureFrameOverride;
    unsigned char mHeadUpStartSpeedOverride;
    unsigned char mScaleInDemoOverride;
    unsigned char mDelayMaxFrameOverride;
    unsigned char mDelayRadOverride;
    unsigned char mSpeedReleseStreightLineOverride;
};

}  // namespace game::component
