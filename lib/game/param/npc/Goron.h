#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Goron {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getIgnoreAttackCollisionTime();
    sead::SafeString& getExecuteSpecialAction01Condition();
};

}  // namespace game::npc
