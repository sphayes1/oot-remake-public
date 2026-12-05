#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitSDFSurfaceOfRevolutionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRadius();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xb0];
    float mRadius;
    unsigned char mReservedb4[0x1];
    unsigned char mRadiusOverride;
};

}  // namespace phive
