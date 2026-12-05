#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorCheckParamGroundBase;
pp::VisitResult visitValues(DetectorCheckParamGroundBase& owner, pp::ValueVisitor& visitor);

}  // namespace game::pa
