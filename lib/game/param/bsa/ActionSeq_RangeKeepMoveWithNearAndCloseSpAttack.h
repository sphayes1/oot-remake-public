#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getCloseAttackDist();
    float& getCloseAttackAngle();
};

}  // namespace game::bsa
