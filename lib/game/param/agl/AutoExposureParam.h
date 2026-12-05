#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class AutoExposureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mAdaptationCurve;
    float mBlendRateDown;
    float mBlendRateUp;
    float mDarkAdaptationSpeed;
    float mExposureCompensation;
    sead::Vector2f mExposureExpRange;
    float mExposureMid;
    float mExpTransitionDistance;
    sead::Vector2f mHistogramExpRange;
    float mLightAdaptationSpeed;
    int mMeteringMethod;
    int mMode;
    sead::Vector2f mObservePercentRange;
    float mRangeMax;
    float mRangeMin;
    unsigned int mReductionDenominator;
    float mVertexOffsetX;
    float mVertexOffsetY;
    float mVertexScaleX;
    float mVertexScaleY;
    bool mIsEnable;
    unsigned char mIsEnableOverride;
    unsigned char mBlendRateUpOverride;
    unsigned char mBlendRateDownOverride;
    unsigned char mExposureMidOverride;
    unsigned char mRangeMinOverride;
    unsigned char mRangeMaxOverride;
    unsigned char mVertexScaleXOverride;
    unsigned char mVertexScaleYOverride;
    unsigned char mVertexOffsetXOverride;
    unsigned char mVertexOffsetYOverride;
    unsigned char mModeOverride;
    unsigned char mMeteringMethodOverride;
    unsigned char mExposureCompensationOverride;
    unsigned char mExposureExpRangeOverride;
    unsigned char mHistogramExpRangeOverride;
    unsigned char mObservePercentRangeOverride;
    unsigned char mAdaptationCurveOverride;
    unsigned char mDarkAdaptationSpeedOverride;
    unsigned char mLightAdaptationSpeedOverride;
    unsigned char mExpTransitionDistanceOverride;
    unsigned char mReductionDenominatorOverride;
};

}  // namespace agl
