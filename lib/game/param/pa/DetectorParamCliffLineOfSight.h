#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamCliffLineOfSight {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getPathLength();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    float mPathLength;
    unsigned char mPathLengthOverride;
};

}  // namespace game::pa
