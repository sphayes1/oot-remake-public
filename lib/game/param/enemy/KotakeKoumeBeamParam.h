#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class KotakeKoumeBeamParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getEmitterDistance();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mEmitterDistance;
    unsigned char mEmitterDistanceOverride;
};

}  // namespace game::enemy
