#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcBase;
pp::VisitResult visitValues(ActionSeqProcBase& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
