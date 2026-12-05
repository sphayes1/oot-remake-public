#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_RangeKeepMoveWithNearSpAttack;
pp::VisitResult visitValues(ActionSeq_RangeKeepMoveWithNearSpAttack& owner, pp::ValueVisitor& visitor);

class ActionSeq_WanderDefault;
pp::VisitResult visitValues(ActionSeq_WanderDefault& owner, pp::ValueVisitor& visitor);

class ActorCommonInterruptSeqSettings;
pp::VisitResult visitValues(ActorCommonInterruptSeqSettings& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
