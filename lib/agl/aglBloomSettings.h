#pragma once

#include "agl/aglEffectParameter.h"

namespace agl::fx {

class BloomSettings {
public:
    BloomSettings();

private:
    struct Gather {
        detail::Parameter<float> threshold;
        detail::Parameter<float> thresholdRange;
        detail::Parameter<float> intensity;
        detail::Parameter<detail::Color> finalGather;
        detail::Parameter<float> expand;
    };

    struct DepthRange {
        detail::Parameter<bool> enable;
        detail::Parameter<float> start;
        detail::Parameter<float> end;
        detail::Parameter<float> value;
        detail::Parameter<float> valueStart;
    };

    Gather mGather;
    Gather mShaftGather;
    DepthRange mDepthGain;
    DepthRange mDepthOffset;
    DepthRange mShaftDepth;
    detail::Parameter<detail::Color> mColors[4];
    detail::Parameter<int> mEditType;
    detail::Parameter<int> mFinalBlend;
    detail::Parameter<detail::Color> mThresholdBalance;
    detail::Parameter<int> mExType;
    detail::Parameter<int> mExIteration;
    detail::Parameter<bool> mEnableDepthClamp;
    detail::Parameter<bool> mEnableLuminanceOffset;
    detail::Parameter<bool> mEnableClampedLuminance;
    detail::Parameter<bool> mEnableOldCalc;
    detail::Parameter<float> mLuminanceIntensity;
    detail::Parameter<float> mClampedLuminance;
    detail::Parameter<bool> mComposePowerEnable;
    detail::Parameter<float> mComposePower;
    detail::Parameter<bool> mAutoExposurePowerEnable;
    detail::Parameter<float> mAutoExposurePower;
    int mState{};
    bool mEnabled{};
    bool mDirty{};
};

static_assert(sizeof(BloomSettings) == 0x5c0);

}  // namespace agl::fx
