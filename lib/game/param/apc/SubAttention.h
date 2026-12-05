#pragma once

#include "pp/ppParamVisitor.h"

namespace game::apc {

class SubAttention {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRadius();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    float mRadius;
    unsigned char mRadiusOverride;
};

}  // namespace game::apc
