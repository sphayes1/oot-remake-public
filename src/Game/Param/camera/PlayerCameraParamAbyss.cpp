#include "game/param/camera/PlayerCameraParamAbyss.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamAbyss> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamAbyssKeys {
inline constexpr char RadiusMin[] = "RadiusMin";
inline constexpr char Fovy[] = "Fovy";
}  // namespace PlayerCameraParamAbyssKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamAbyssDefaults {
extern const float RadiusMin;  // retail default: 1.0f (@ 0x83f0e7dc)
extern const float Fovy;  // retail default: 65.0f (@ 0x83f0e7e0)
}  // namespace PlayerCameraParamAbyssDefaults

pp::VisitResult PlayerCameraParamAbyss::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<PlayerCameraParamAbyss>(this, PlayerCameraParamAbyssKeys::RadiusMin, mRadiusMin,
            &PlayerCameraParamAbyss::mRadiusMinOverride, 0, PlayerCameraParamAbyssDefaults::RadiusMin))
        return pp::VisitResult::Stop;
    if (visitor.field<PlayerCameraParamAbyss>(this, PlayerCameraParamAbyssKeys::Fovy, mFovy,
            &PlayerCameraParamAbyss::mFovyOverride, 1, PlayerCameraParamAbyssDefaults::Fovy))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
