#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResShapeParamExtra {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getBoundingSphereRadius();
    sead::Vector3f& getBoundingSphereCenter();

    unsigned char mReserved00[0x38];
    sead::Vector3f mBoundingSphereCenter;
    float mBoundingSphereRadius;
    unsigned char mBoundingSphereRadiusOverride;
    unsigned char mBoundingSphereCenterOverride;
};

}  // namespace game::foliage
