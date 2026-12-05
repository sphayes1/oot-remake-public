#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintManualJointBaseParam;
pp::VisitResult visitValues(ConstraintManualJointBaseParam& owner, pp::ValueVisitor& visitor);

}  // namespace phive
