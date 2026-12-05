#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class WaterReactionParam;
pp::VisitResult visitValues(WaterReactionParam& owner, pp::ValueVisitor& visitor);

}  // namespace phive
