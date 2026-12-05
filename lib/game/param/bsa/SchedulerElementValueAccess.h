#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class SchedulerElement;
pp::VisitResult visitValues(SchedulerElement& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa
