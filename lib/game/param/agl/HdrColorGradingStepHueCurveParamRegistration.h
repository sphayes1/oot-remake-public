#pragma once

#include "agl/aglColorGradingValueFields.h"

namespace agl {

// Field layout used by the registration visitor.
class HdrColorGradingStepHueCurveParamRegistration {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[56];
    pp::Curve mHueVsHue;
    pp::Curve mHueVsLuma;
    pp::Curve mHueVsSat;
    unsigned char mHueVsHueOverride;
    unsigned char mHueVsSatOverride;
    unsigned char mHueVsLumaOverride;
};

}  // namespace agl
