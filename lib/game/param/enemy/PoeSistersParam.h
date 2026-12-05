#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeSistersParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getCollisionStackThresholdFrames();
};

}  // namespace game::enemy
