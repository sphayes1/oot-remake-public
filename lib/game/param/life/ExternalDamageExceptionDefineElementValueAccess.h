#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class ExternalDamageExceptionDefineElement;
pp::VisitResult visitValues(ExternalDamageExceptionDefineElement& owner, pp::ValueVisitor& visitor);

}  // namespace game::life
