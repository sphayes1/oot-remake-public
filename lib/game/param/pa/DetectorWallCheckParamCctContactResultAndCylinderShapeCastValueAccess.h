#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorWallCheckParamCctContactResultAndCylinderShapeCast;
pp::VisitResult visitValues(DetectorWallCheckParamCctContactResultAndCylinderShapeCast& owner, pp::ValueVisitor& visitor);

}  // namespace game::pa
