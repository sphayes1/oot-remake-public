#pragma once
#include "agl/aglEffectParameter.h"
#include "sead/prim/seadSafeString.h"

namespace agl::pfx {
class ParameterCollection {
public:
    ParameterCollection();
    virtual ~ParameterCollection();
private:
    unsigned char mState[0x30];
};
class GradingCollection : public ParameterCollection {
public:
    ~GradingCollection() override;
};
class GradingDelegate {
public:
    virtual ~GradingDelegate();
};
class GradingSaturationSettings {
public:
    GradingSaturationSettings();
private:
    detail::Parameter<detail::Color> mGlobalSaturation;
    detail::Parameter<detail::Color> mGlobalVibrance;
    detail::Parameter<detail::Color> mShadowsSaturation;
    detail::Parameter<detail::Color> mShadowsVibrance;
    detail::Parameter<detail::Color> mMidtonesSaturation;
    detail::Parameter<detail::Color> mMidtonesVibrance;
    detail::Parameter<detail::Color> mHighlightsSaturation;
    detail::Parameter<detail::Color> mHighlightsVibrance;
    detail::Parameter<float> mShadowsMax;
    detail::Parameter<float> mHighlightsMin;
    GradingCollection mParameters;
    GradingDelegate mDelegate;
};
}  // namespace agl::pfx
