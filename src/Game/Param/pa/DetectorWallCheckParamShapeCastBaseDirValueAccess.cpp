#include "game/param/pa/DetectorWallCheckParamShapeCastBaseDirValueAccess.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamShapeCastBaseDirKeys {
inline constexpr char WallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char ShapeCastPosOffset[] = "ShapeCastPosOffset";
}  // namespace DetectorWallCheckParamShapeCastBaseDirKeys

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamShapeCastBaseDirValueAccess {
pp::VisitResult visitBase(DetectorWallCheckParamShapeCastBaseDir& owner, pp::ValueVisitor& visitor);
float& getWallCheckRadiusOfs(DetectorWallCheckParamShapeCastBaseDir& owner);
sead::Vector3f& getShapeCastPosOffset(DetectorWallCheckParamShapeCastBaseDir& owner);
}  // namespace DetectorWallCheckParamShapeCastBaseDirValueAccess

pp::VisitResult visitValues(DetectorWallCheckParamShapeCastBaseDir& owner, pp::ValueVisitor& visitor) {
    if (DetectorWallCheckParamShapeCastBaseDirValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorWallCheckParamShapeCastBaseDirKeys::WallCheckRadiusOfs, DetectorWallCheckParamShapeCastBaseDirValueAccess::getWallCheckRadiusOfs(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamShapeCastBaseDirKeys::ShapeCastPosOffset, DetectorWallCheckParamShapeCastBaseDirValueAccess::getShapeCastPosOffset(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
