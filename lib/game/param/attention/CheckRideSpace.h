#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckRideSpace {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getCheckLength();
    float& getCheckRadius();

    unsigned char mReserved00[0x38];
    float mCheckLength;
    float mCheckRadius;
    unsigned char mCheckLengthOverride;
    unsigned char mCheckRadiusOverride;
};

}  // namespace game::attention
