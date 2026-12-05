#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class TraverseCutArea {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getCenterPos();
    float& getRadius();

    unsigned char mReserved00[0x38];
    sead::Vector3f mCenterPos;
    float mRadius;
    unsigned char mCenterPosOverride;
    unsigned char mRadiusOverride;
};

}  // namespace engine::event
