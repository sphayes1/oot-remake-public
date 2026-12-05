#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LocomotionBehaviorConditionParamBase;
pp::VisitResult visitValues(LocomotionBehaviorConditionParamBase& owner, pp::ValueVisitor& visitor);

}  // namespace phive
