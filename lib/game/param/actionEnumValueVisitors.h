#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {
class ChasePlayer;
pp::VisitResult visitValues(ChasePlayer& owner, pp::ValueVisitor& visitor);
}  // namespace game::aischedule

namespace game::bsa {
class ActionSeqContainer;
pp::VisitResult visitValues(ActionSeqContainer& owner, pp::ValueVisitor& visitor);
}  // namespace game::bsa

namespace game::bsa {
class OverrideGuardReactionSettings;
pp::VisitResult visitValues(OverrideGuardReactionSettings& owner, pp::ValueVisitor& visitor);
}  // namespace game::bsa
