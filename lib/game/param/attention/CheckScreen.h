#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckScreen {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getInsideRadius();

    unsigned char mReserved00[0x38];
    float mInsideRadius;
    unsigned char mInsideRadiusOverride;
};

}  // namespace game::attention
