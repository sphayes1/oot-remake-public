#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionHomeMtxDist {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAngleDegrees();
    float& getAngleRadians();

    unsigned char mReserved00[0x48];
    pp::Angle mAngle;
    unsigned char mAngleOverride;
};

}  // namespace game::bsa
