#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionBB;
pp::VisitResult visitValues(ActionVerbPickConditionBB& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
