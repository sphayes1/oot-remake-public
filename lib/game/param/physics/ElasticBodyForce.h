#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class ElasticBodyForce {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getRadius();
    float& getSpeed();

    unsigned char mReserved00[0x38];
    float mRadius;
    float mSpeed;
    unsigned char mRadiusOverride;
    unsigned char mSpeedOverride;
};

}  // namespace game::physics
