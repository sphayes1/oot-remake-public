#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_Npc_RideHorse {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getNumPathPointArrivalToResetGear();
    float& getDistanceToFeelPlayerNear();
};

}  // namespace game::bsa
