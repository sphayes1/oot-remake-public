#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorForwardAroundCornerCheckParamCastShapeSphere {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    float mCastSphereRadius;
    float mCastSphereRotAngleDeg;
    float mCastSphereUnderHeightOfsY;
    float mHeightMarginOfs;
    unsigned char mCastSphereUnderHeightOfsYOverride;
    unsigned char mCastSphereRadiusOverride;
    unsigned char mCastSphereRotAngleDegOverride;
    unsigned char mHeightMarginOfsOverride;
};

}  // namespace game::pa
