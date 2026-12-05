#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamHorse {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    float mAtForwardApproachRatio;
    float mAtForwardOfsFast;
    float mAtForwardOfsStop;
    float mAtHCus;
    float mAtHCusFast;
    float mAtHCusSlow;
    float mAtVCus;
    float mAtVCusFast;
    float mAtVCusSlow;
    float mFovyCus;
    float mFovyFast;
    float mFovySlow;
    float mHandlingRateCoefficient;
    float mHandlingRateReturnSpeed;
    float mLatApproachRatio;
    float mLatFast;
    float mLatMax;
    float mLatMin;
    float mLatSlow;
    float mLngCusFast;
    float mLngCusParallel;
    float mLngCusSlow;
    float mLngCusVertical;
    float mOffsetYMax;
    float mOffsetYMin;
    float mRadiusCus;
    float mRadiusFast;
    float mRadiusSlow;
    float mSideOffsetCus;
    float mSideOffsetCusNoInput;
    float mSideOffsetFast;
    float mSideOffsetSlow;
    float mSpeedMaxMps;
    float mSpeedMinMps;
    float mStartCus;
    float mStartCusFrame;
    unsigned char mLatSlowOverride;
    unsigned char mLatFastOverride;
    unsigned char mLatApproachRatioOverride;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mLngCusSlowOverride;
    unsigned char mLngCusFastOverride;
    unsigned char mLngCusParallelOverride;
    unsigned char mLngCusVerticalOverride;
    unsigned char mRadiusSlowOverride;
    unsigned char mRadiusFastOverride;
    unsigned char mRadiusCusOverride;
    unsigned char mSideOffsetSlowOverride;
    unsigned char mSideOffsetFastOverride;
    unsigned char mSideOffsetCusOverride;
    unsigned char mOffsetYMinOverride;
    unsigned char mOffsetYMaxOverride;
    unsigned char mAtHCusOverride;
    unsigned char mAtVCusOverride;
    unsigned char mAtHCusSlowOverride;
    unsigned char mAtHCusFastOverride;
    unsigned char mAtVCusSlowOverride;
    unsigned char mAtVCusFastOverride;
    unsigned char mAtForwardOfsStopOverride;
    unsigned char mAtForwardOfsFastOverride;
    unsigned char mAtForwardApproachRatioOverride;
    unsigned char mFovySlowOverride;
    unsigned char mFovyFastOverride;
    unsigned char mFovyCusOverride;
    unsigned char mStartCusFrameOverride;
    unsigned char mStartCusOverride;
    unsigned char mSpeedMinMpsOverride;
    unsigned char mSpeedMaxMpsOverride;
    unsigned char mHandlingRateCoefficientOverride;
    unsigned char mHandlingRateReturnSpeedOverride;
    unsigned char mSideOffsetCusNoInputOverride;
};

}  // namespace game::camera
