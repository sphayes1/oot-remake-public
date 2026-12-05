#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorForwardAroundCornerCheckParamDividedCastShapeSphere {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    bool mIsInitEnable;
    unsigned char mIsInitEnableOverride;
    unsigned char mReserved3a[0x36];
    float mCastSphereRadius;
    float mCastSphereRotAngleDeg;
    float mCastSphereUnderHeightOfsY;
    int mDivideNum;
    float mHeightMarginOfs;
    unsigned char mCastSphereUnderHeightOfsYOverride;
    unsigned char mCastSphereRadiusOverride;
    unsigned char mCastSphereRotAngleDegOverride;
    unsigned char mHeightMarginOfsOverride;
    unsigned char mDivideNumOverride;
};

}  // namespace game::pa
