#include "game/param/camera/PlayerCameraParamAbyss.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamAbyssKeys {
inline constexpr char RadiusMin[] = "RadiusMin";
inline constexpr char Fovy[] = "Fovy";
}  // namespace PlayerCameraParamAbyssKeys

pp::VisitResult PlayerCameraParamAbyss::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamAbyssKeys::RadiusMin, getRadiusMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAbyssKeys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
