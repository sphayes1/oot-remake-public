#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionBase;
pp::VisitResult visitValues(ActionVerbPickConditionBase& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
