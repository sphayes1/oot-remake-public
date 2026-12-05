#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqGanonLandBattle {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsSwiftAttack();
    float& getAttackIntervalRatio();
};

}  // namespace game::bsa
