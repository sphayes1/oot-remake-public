#include "game/param/capture/CaptureLight.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureLightKeys {
inline constexpr char Dir[] = "Dir";
inline constexpr char UseDirLightDetailSetting[] = "UseDirLightDetailSetting";
inline constexpr char DirectionalLightDiffuseColor[] = "DirectionalLightDiffuseColor";
inline constexpr char DirectionalLightIntensity[] = "DirectionalLightIntensity";
inline constexpr char UseHemiDetailSetting[] = "UseHemiDetailSetting";
inline constexpr char HemiSkyColor[] = "HemiSkyColor";
inline constexpr char HemiGroundColor[] = "HemiGroundColor";
inline constexpr char HemiIntensity[] = "HemiIntensity";
}  // namespace CaptureLightKeys

pp::VisitResult CaptureLight::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CaptureLightKeys::Dir, getDir())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureLightKeys::UseDirLightDetailSetting, getUseDirLightDetailSetting())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureLightKeys::DirectionalLightDiffuseColor, getDirectionalLightDiffuseColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureLightKeys::DirectionalLightIntensity, getDirectionalLightIntensity())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureLightKeys::UseHemiDetailSetting, getUseHemiDetailSetting())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureLightKeys::HemiSkyColor, getHemiSkyColor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureLightKeys::HemiGroundColor, getHemiGroundColor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureLightKeys::HemiIntensity, getHemiIntensity())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
