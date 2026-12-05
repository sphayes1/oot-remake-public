#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class GamePhysicsGlobalParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSpikeImpactIntensityScale();
};

}  // namespace game::physics
