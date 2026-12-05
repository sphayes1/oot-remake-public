#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_RangeKeepMove;
pp::VisitResult visitValues(ActionSeq_RangeKeepMove& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
