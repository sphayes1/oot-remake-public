#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class HdrColorGradingStepWhiteBalanceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getTemperature();
    float& getTint();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mTemperature;
    float mTint;
    unsigned char mTemperatureOverride;
    unsigned char mTintOverride;
};

}  // namespace agl
