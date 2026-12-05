#pragma once

#include "game/player/combatParameterTypes.h"
#include "pp/ppParamVisitor.h"

namespace game::bsa {


class ActionSeq_PickUpForEat {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionVerb& getEatActionVerb();
    game::bsa::ActionVerb& getAngryActionVerb();
};

}  // namespace game::bsa
