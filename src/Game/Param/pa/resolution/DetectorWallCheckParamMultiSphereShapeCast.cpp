#include "game/param/pa/DetectorWallCheckParamMultiSphereShapeCast.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorWallCheckParamMultiSphereShapeCastOperationTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiSphereShapeCastKeys {
inline constexpr char WallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char SphereRadiusScale[] = "SphereRadiusScale";
inline constexpr char SphereNum[] = "SphereNum";
inline constexpr char CheckTopPosOfsY[] = "CheckTopPosOfsY";
inline constexpr char CheckBottomPosOfsY[] = "CheckBottomPosOfsY";
inline constexpr char OperationType[] = "OperationType";
}  // namespace DetectorWallCheckParamMultiSphereShapeCastKeys

pp::VisitResult DetectorWallCheckParamMultiSphereShapeCast::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorWallCheckParamMultiSphereShapeCastKeys::WallCheckRadiusOfs, getWallCheckRadiusOfs())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamMultiSphereShapeCastKeys::SphereRadiusScale, getSphereRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamMultiSphereShapeCastKeys::SphereNum, getSphereNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamMultiSphereShapeCastKeys::CheckTopPosOfsY, getCheckTopPosOfsY()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamMultiSphereShapeCastKeys::CheckBottomPosOfsY, getCheckBottomPosOfsY()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamMultiSphereShapeCastKeys::OperationType, getOperationType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
