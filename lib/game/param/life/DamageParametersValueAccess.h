#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class DamageParameters;
pp::VisitResult visitValues(DamageParameters& owner, pp::ValueVisitor& visitor);

}  // namespace game::life
