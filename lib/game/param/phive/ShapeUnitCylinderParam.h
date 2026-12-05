#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitCylinderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    sead::Vector3f mCenterA;
    sead::Vector3f mCenterB;
    float mRadius;
    unsigned char mCenterAOverride;
    unsigned char mCenterBOverride;
    unsigned char mRadiusOverride;
};

}  // namespace phive
