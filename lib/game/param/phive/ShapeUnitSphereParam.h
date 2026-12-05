#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitSphereParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getCenter();
    float& getRadius();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    sead::Vector3f mCenter;
    float mRadius;
    unsigned char mCenterOverride;
    unsigned char mRadiusOverride;
};

}  // namespace phive
