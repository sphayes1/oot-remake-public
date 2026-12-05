#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {
class ExpansionAbilityActor;
pp::VisitResult visitValues(ExpansionAbilityActor& owner, pp::ValueVisitor& visitor);
}  // namespace game::actor

namespace game::lod {
class GameLODParam;
pp::VisitResult visitValues(GameLODParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::lod
