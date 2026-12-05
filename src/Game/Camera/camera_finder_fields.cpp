#include "game/camera/cameraFinderFields.h"

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamCameraFinder> {
    using Type = game::camera::PlayerCameraParamCommon;
};
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::camera::PlayerCameraParamCameraFinder>();
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamCameraFinderKeys {
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char LatOffset[] = "LatOffset";
inline constexpr char Radius[] = "Radius";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char AtCus[] = "AtCus";
inline constexpr char FovyMin[] = "FovyMin";
inline constexpr char FovyMax[] = "FovyMax";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char GyroScaleWithFovyMin[] = "GyroScaleWithFovyMin";
inline constexpr char GyroScaleWithFovyMax[] = "GyroScaleWithFovyMax";
}  // namespace PlayerCameraParamCameraFinderKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamCameraFinderDefaults {
inline constexpr float LatMin = -80.0f;
inline constexpr float LatMax = 80.0f;
inline constexpr float LatOffset = 6.0f;
inline constexpr float Radius = 0.0f;
inline constexpr float OffsetY = 0.0f;
inline constexpr float OffsetZ = 0.0f;
inline constexpr float AtCus = 0.0f;
inline constexpr float FovyMin = 2.1f;
inline constexpr float FovyMax = 1.0f;
inline constexpr float FovyCus = 0.0f;
inline constexpr float GyroScaleWithFovyMin = 0.0f;
inline constexpr float GyroScaleWithFovyMax = 0.0f;
}  // namespace PlayerCameraParamCameraFinderDefaults

pp::VisitResult registerCommonCameraFields(PlayerCameraParamCommon& camera, pp::ParamVisitor& visitor);

pp::VisitResult CameraFinderFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = PlayerCameraParamCameraFinderKeys;
    namespace defaults = PlayerCameraParamCameraFinderDefaults;
    using Owner = PlayerCameraParamCameraFinder;
    using Fields = CameraFinderFields;

    if (registerCommonCameraFields(*this, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::LatMin, mLatMin,
                             &Fields::mLatMinOverride, 0, defaults::LatMin))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::LatMax, mLatMax,
                             &Fields::mLatMaxOverride, 1, defaults::LatMax))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::LatOffset, mLatOffset,
                             &Fields::mLatOffsetOverride, 2, defaults::LatOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Radius, mRadius,
                             &Fields::mRadiusOverride, 3, defaults::Radius))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OffsetY, mOffsetY,
                             &Fields::mOffsetYOverride, 4, defaults::OffsetY))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OffsetZ, mOffsetZ,
                             &Fields::mOffsetZOverride, 5, defaults::OffsetZ))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AtCus, mAtCus,
                             &Fields::mAtCusOverride, 6, defaults::AtCus))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::FovyMin, mFovyMin,
                             &Fields::mFovyMinOverride, 7, defaults::FovyMin))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::FovyMax, mFovyMax,
                             &Fields::mFovyMaxOverride, 8, defaults::FovyMax))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::FovyCus, mFovyCus,
                             &Fields::mFovyCusOverride, 9, defaults::FovyCus))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::GyroScaleWithFovyMin, mGyroScaleWithFovyMin,
                             &Fields::mGyroScaleWithFovyMinOverride, 10, defaults::GyroScaleWithFovyMin))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::GyroScaleWithFovyMax, mGyroScaleWithFovyMax,
                             &Fields::mGyroScaleWithFovyMaxOverride, 11, defaults::GyroScaleWithFovyMax)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::camera
