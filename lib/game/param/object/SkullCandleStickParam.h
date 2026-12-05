#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SkullCandleStickParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mEasingFrame;
    float mIntensityRatio;
    float mRadiusRatio;
    unsigned char mEasingFrameOverride;
    unsigned char mIntensityRatioOverride;
    unsigned char mRadiusRatioOverride;
};

}  // namespace game::object
