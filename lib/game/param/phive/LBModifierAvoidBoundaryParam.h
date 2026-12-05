#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBModifierAvoidBoundaryParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getCheckDist();
    float& getCheckBoundaryDiffAngleDeg();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mCheckBoundaryDiffAngleDeg;
    float mCheckDist;
    unsigned char mCheckDistOverride;
    unsigned char mCheckBoundaryDiffAngleDegOverride;
};

}  // namespace phive
