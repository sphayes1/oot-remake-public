#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_ObstacleAvoidTurn {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getObstacleCheckDist();
};

}  // namespace game::bsa
