#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class AffiliationParam;
pp::VisitResult visitValues(AffiliationParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::component
