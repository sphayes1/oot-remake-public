#include "game/param/wm/ResEnvPaletteAreaUnique.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<game::wm::ResEnvPaletteAreaUniqueEnvEffectValue>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResEnvPaletteAreaUniqueKeys {
inline constexpr char Name[] = "Name";
inline constexpr char DirectionalLightIntensity[] = "DirectionalLightIntensity";
inline constexpr char WhiteBalanceTemperature[] = "WhiteBalanceTemperature";
inline constexpr char WhiteBalanceTint[] = "WhiteBalanceTint";
inline constexpr char SkySunColor[] = "SkySunColor";
inline constexpr char SkySunColorIntensity[] = "SkySunColorIntensity";
inline constexpr char CalcRayleigh[] = "CalcRayleigh";
inline constexpr char CalcMieSymmetrical[] = "CalcMieSymmetrical";
inline constexpr char CalcMie[] = "CalcMie";
inline constexpr char CalcSfParamNear[] = "CalcSfParamNear";
inline constexpr char CalcSfParamAttenuation[] = "CalcSfParamAttenuation";
inline constexpr char EnvEffect[] = "EnvEffect";
inline constexpr char VFDensityScale1[] = "VFDensityScale1";
inline constexpr char VFDensityScale2[] = "VFDensityScale2";
inline constexpr char ExposureValue[] = "ExposureValue";
inline constexpr char ExposureShadowCorrect[] = "ExposureShadowCorrect";
inline constexpr char ExposureBakeLightCorrect[] = "ExposureBakeLightCorrect";
inline constexpr char ExposureBakeLightMinLuminance[] = "ExposureBakeLightMinLuminance";
inline constexpr char ExposureBakeLightMaxLuminance[] = "ExposureBakeLightMaxLuminance";
inline constexpr char BloomThreshold[] = "BloomThreshold";
inline constexpr char BloomIntensity[] = "BloomIntensity";
}  // namespace ResEnvPaletteAreaUniqueKeys

pp::VisitResult ResEnvPaletteAreaUnique::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::DirectionalLightIntensity, getDirectionalLightIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::WhiteBalanceTemperature, getWhiteBalanceTemperature()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::WhiteBalanceTint, getWhiteBalanceTint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::SkySunColor, getSkySunColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::SkySunColorIntensity, getSkySunColorIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::CalcRayleigh, getCalcRayleigh()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::CalcMieSymmetrical, getCalcMieSymmetrical()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::CalcMie, getCalcMie()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::CalcSfParamNear, getCalcSfParamNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::CalcSfParamAttenuation, getCalcSfParamAttenuation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::EnvEffect, getEnvEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::VFDensityScale1, getVFDensityScale1()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::VFDensityScale2, getVFDensityScale2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::ExposureValue, getExposureValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::ExposureShadowCorrect, getExposureShadowCorrect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::ExposureBakeLightCorrect, getExposureBakeLightCorrect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::ExposureBakeLightMinLuminance, getExposureBakeLightMinLuminance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::ExposureBakeLightMaxLuminance, getExposureBakeLightMaxLuminance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::BloomThreshold, getBloomThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResEnvPaletteAreaUniqueKeys::BloomIntensity, getBloomIntensity()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
