#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_SimpleReturnFromDamage;
pp::VisitResult visitValues(ActionSeq_SimpleReturnFromDamage& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
