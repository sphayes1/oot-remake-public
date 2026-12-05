#pragma once

#include "pp/ppParamVisitor.h"

namespace game::player {

class PlayerGuardBeam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getRandomSubWeight();

    unsigned char mReserved00[0x60];
    float mRandomSubWeight;
    unsigned char mReserved64[0x1];
    unsigned char mRandomSubWeightOverride;
};

}  // namespace game::player
