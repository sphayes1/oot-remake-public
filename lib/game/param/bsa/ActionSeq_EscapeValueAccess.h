#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_Escape;
pp::VisitResult visitValues(ActionSeq_Escape& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
