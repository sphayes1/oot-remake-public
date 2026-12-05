#pragma once

#include "pp/ppReferenceMemberVisitor.h"

namespace game::pa {
class DetectorCheckParamGroundSphereShapeCast;
bool visitReference(DetectorCheckParamGroundSphereShapeCast& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorForwardAroundCornerCheckParamDividedCastShapeSphere;
bool visitReference(DetectorForwardAroundCornerCheckParamDividedCastShapeSphere& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorWallCheckParamCctContactResultAndCylinderShapeCast;
bool visitReference(DetectorWallCheckParamCctContactResultAndCylinderShapeCast& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorWallCheckParamCylinderCastBaseDir;
bool visitReference(DetectorWallCheckParamCylinderCastBaseDir& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorWallCheckParamCylinderShapeCastZero;
bool visitReference(DetectorWallCheckParamCylinderShapeCastZero& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorWallCheckParamRayCast;
bool visitReference(DetectorWallCheckParamRayCast& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
class DetectorWallCheckParamShapeCastBaseDir;
bool visitReference(DetectorWallCheckParamShapeCastBaseDir& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::pa
