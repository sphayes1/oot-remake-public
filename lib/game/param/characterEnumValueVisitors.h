#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {
class NpcImplementationProgress;
pp::VisitResult visitValues(NpcImplementationProgress& owner, pp::ValueVisitor& visitor);
}  // namespace game::npc

namespace game::pa {
class DetectorWallCheckParamMultiCylinderShapeCast;
pp::VisitResult visitValues(DetectorWallCheckParamMultiCylinderShapeCast& owner, pp::ValueVisitor& visitor);
}  // namespace game::pa
