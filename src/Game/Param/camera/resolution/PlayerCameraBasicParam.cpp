#include "game/param/camera/PlayerCameraBasicParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraBasicParamKeys {
inline constexpr char DefaultNear[] = "DefaultNear";
inline constexpr char DefaultFar[] = "DefaultFar";
inline constexpr char CollisionNear[] = "CollisionNear";
}  // namespace PlayerCameraBasicParamKeys

pp::VisitResult PlayerCameraBasicParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PlayerCameraBasicParamKeys::DefaultNear, getDefaultNear())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraBasicParamKeys::DefaultFar, getDefaultFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraBasicParamKeys::CollisionNear, getCollisionNear()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
