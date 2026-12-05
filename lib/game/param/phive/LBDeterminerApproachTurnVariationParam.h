#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBDeterminerApproachTurnVariationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getUpperSpeedLimit();

    unsigned char mReserved00[0x40];
    float mUpperSpeedLimit;
    unsigned char mUpperSpeedLimitOverride;
};

}  // namespace phive
