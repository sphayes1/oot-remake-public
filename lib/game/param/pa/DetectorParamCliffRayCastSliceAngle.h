#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamCliffRayCastSliceAngle {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getSliceRayCastNum();
    float& getAddAngle();
};

}  // namespace game::pa
