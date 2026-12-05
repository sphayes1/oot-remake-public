#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitConeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    sead::Vector3f mBottom;
    int mNumSides;
    float mRadius;
    sead::Vector3f mTop;
    unsigned char mBottomOverride;
    unsigned char mTopOverride;
    unsigned char mRadiusOverride;
    unsigned char mNumSidesOverride;
};

}  // namespace phive
