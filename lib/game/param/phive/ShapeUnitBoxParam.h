#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitBoxParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    sead::Vector3f mCenter;
    float mConvexRadius;
    sead::Vector3f mHalfExtents;
    unsigned char mCenterOverride;
    unsigned char mHalfExtentsOverride;
    unsigned char mConvexRadiusOverride;
};

}  // namespace phive
