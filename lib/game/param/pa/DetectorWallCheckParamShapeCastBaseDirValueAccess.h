#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorWallCheckParamShapeCastBaseDir;
pp::VisitResult visitValues(DetectorWallCheckParamShapeCastBaseDir& owner, pp::ValueVisitor& visitor);

}  // namespace game::pa
