#include "game/param/pa/DetectorWallCheckParamRayCast.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorWallCheckParamRayCastKeys {
inline constexpr char RayLength[] = "RayLength";
inline constexpr char RayCastPosOffset[] = "RayCastPosOffset";
}  // namespace DetectorWallCheckParamRayCastKeys

pp::VisitResult DetectorWallCheckParamRayCast::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorWallCheckParamRayCastKeys::RayLength, getRayLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorWallCheckParamRayCastKeys::RayCastPosOffset, getRayCastPosOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
