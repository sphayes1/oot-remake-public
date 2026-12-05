#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class Curve;
pp::VisitResult visitValues(Curve& owner, pp::ValueVisitor& visitor);

}  // namespace game::object
