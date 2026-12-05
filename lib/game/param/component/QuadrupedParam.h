#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class QuadrupedParamMaxGearValue : int;
enum class __attribute__((visibility("hidden"))) QuadrupedParamEscapeGearTypeValue : int;
enum class __attribute__((visibility("hidden"))) QuadrupedParamGearControlEnableTypeValue : int;

class QuadrupedParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnableDefault();
    QuadrupedParamGearControlEnableTypeValue& getGearControlEnableType();
    QuadrupedParamMaxGearValue& getMaxGear();
    sead::SafeString& getWaitASCommand();
    float& getBasePlayRate();
    bool& getIsSetWaitASAtGear0();
    QuadrupedParamEscapeGearTypeValue& getEscapeGearType();
    float& getSteeringOutputKp();
    float& getSteeringOutputKi();
    float& getSteeringOutputKd();
    float& getSteeringOutputIClamp();
    float& getSteeringOutputIReduceRatio();
    float& getSteeringOutputDLerpRatio();
    float& getSteeringOutputAvoidLerpRatio();
    float& getSteeringOutputIIRLerpRatio();
    float& getOverrideSteeringOutputKp();
    float& getOverrideSteeringOutputKi();
    float& getOverrideSteeringOutputKd();
    float& getCalmDownNum();
    bool& getCanRodeoDefault();
    bool& getIsCheckStuckConsiderY();
    bool& getIsEnableFitToGroundNormal();
    bool& getIsEnableBodyPivotAdjust();
    float& getBodyPivotAdjustRange();
    bool& getIsEnableNeckPartialSplit();
    float& getAngularLimitMin();
    float& getAngularLimitMax();
    float& getAngularLimitDeltaPos();
    float& getAngularLimitDeltaNeg();
    float& getBodyVirtualMassScale();
    bool& getIsStable();

    unsigned char mReserved00[0xa0];
    sead::SafeString mWaitASCommand;
    float mAngularLimitDeltaNeg;
    float mAngularLimitDeltaPos;
    float mAngularLimitMax;
    float mAngularLimitMin;
    float mBasePlayRate;
    float mBodyPivotAdjustRange;
    float mBodyVirtualMassScale;
    float mCalmDownNum;
    QuadrupedParamEscapeGearTypeValue mEscapeGearType;
    QuadrupedParamGearControlEnableTypeValue mGearControlEnableType;
    QuadrupedParamMaxGearValue mMaxGear;
    float mOverrideSteeringOutputKd;
    float mOverrideSteeringOutputKi;
    float mOverrideSteeringOutputKp;
    float mSteeringOutputAvoidLerpRatio;
    float mSteeringOutputDLerpRatio;
    float mSteeringOutputIClamp;
    float mSteeringOutputIIRLerpRatio;
    float mSteeringOutputIReduceRatio;
    float mSteeringOutputKd;
    float mSteeringOutputKi;
    float mSteeringOutputKp;
    bool mCanRodeoDefault;
    bool mIsCheckStuckConsiderY;
    bool mIsEnableBodyPivotAdjust;
    bool mIsEnableDefault;
    bool mIsEnableFitToGroundNormal;
    bool mIsEnableNeckPartialSplit;
    bool mIsSetWaitASAtGear0;
    bool mIsStable;
    unsigned char mIsEnableDefaultOverride;
    unsigned char mGearControlEnableTypeOverride;
    unsigned char mMaxGearOverride;
    unsigned char mWaitASCommandOverride;
    unsigned char mBasePlayRateOverride;
    unsigned char mIsSetWaitASAtGear0Override;
    unsigned char mEscapeGearTypeOverride;
    unsigned char mReserved10f[0x1];
    unsigned char mSteeringOutputKpOverride;
    unsigned char mSteeringOutputKiOverride;
    unsigned char mSteeringOutputKdOverride;
    unsigned char mSteeringOutputIClampOverride;
    unsigned char mSteeringOutputIReduceRatioOverride;
    unsigned char mSteeringOutputDLerpRatioOverride;
    unsigned char mSteeringOutputAvoidLerpRatioOverride;
    unsigned char mSteeringOutputIIRLerpRatioOverride;
    unsigned char mOverrideSteeringOutputKpOverride;
    unsigned char mOverrideSteeringOutputKiOverride;
    unsigned char mOverrideSteeringOutputKdOverride;
    unsigned char mCalmDownNumOverride;
    unsigned char mCanRodeoDefaultOverride;
    unsigned char mIsCheckStuckConsiderYOverride;
    unsigned char mIsEnableFitToGroundNormalOverride;
    unsigned char mIsEnableBodyPivotAdjustOverride;
    unsigned char mBodyPivotAdjustRangeOverride;
    unsigned char mIsEnableNeckPartialSplitOverride;
    unsigned char mAngularLimitMinOverride;
    unsigned char mAngularLimitMaxOverride;
    unsigned char mAngularLimitDeltaPosOverride;
    unsigned char mAngularLimitDeltaNegOverride;
    unsigned char mBodyVirtualMassScaleOverride;
    unsigned char mReserved127[0x1];
    unsigned char mIsStableOverride;
};

}  // namespace game::component
