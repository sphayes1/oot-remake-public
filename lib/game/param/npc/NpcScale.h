#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcScale {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getActorScale();
};

}  // namespace game::npc
