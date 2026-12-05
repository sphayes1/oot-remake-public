#include "game/param/pa/DetectorWallCheckParamCctContactResultAndCylinderShapeCastValueAccess.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamCctContactResultAndCylinderShapeCastKeys {
inline constexpr char WallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char CylinderRadiusScale[] = "CylinderRadiusScale";
}  // namespace DetectorWallCheckParamCctContactResultAndCylinderShapeCastKeys

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCctContactResultAndCylinderShapeCastValueAccess {
pp::VisitResult visitBase(DetectorWallCheckParamCctContactResultAndCylinderShapeCast& owner, pp::ValueVisitor& visitor);
float& getWallCheckRadiusOfs(DetectorWallCheckParamCctContactResultAndCylinderShapeCast& owner);
float& getCylinderRadiusScale(DetectorWallCheckParamCctContactResultAndCylinderShapeCast& owner);
}  // namespace DetectorWallCheckParamCctContactResultAndCylinderShapeCastValueAccess

pp::VisitResult visitValues(DetectorWallCheckParamCctContactResultAndCylinderShapeCast& owner, pp::ValueVisitor& visitor) {
    if (DetectorWallCheckParamCctContactResultAndCylinderShapeCastValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorWallCheckParamCctContactResultAndCylinderShapeCastKeys::WallCheckRadiusOfs, DetectorWallCheckParamCctContactResultAndCylinderShapeCastValueAccess::getWallCheckRadiusOfs(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamCctContactResultAndCylinderShapeCastKeys::CylinderRadiusScale, DetectorWallCheckParamCctContactResultAndCylinderShapeCastValueAccess::getCylinderRadiusScale(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
