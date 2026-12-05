#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorWallCheckParamRayCast {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRayLength();
    sead::Vector3f& getRayCastPosOffset();
};

}  // namespace game::pa
