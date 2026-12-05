#include "game/param/gfx/VolumeFogCommonParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) VolumeFogCommonParamKeys {
inline constexpr char EnableHeightDecreasingDensity[] = "EnableHeightDecreasingDensity";
inline constexpr char HeightFalloff[] = "HeightFalloff";
inline constexpr char HeightYOffset[] = "HeightYOffset";
inline constexpr char UseHeightMap[] = "UseHeightMap";
inline constexpr char NoiseStrength[] = "NoiseStrength";
inline constexpr char NearDensity[] = "NearDensity";
inline constexpr char NearFadeStart[] = "NearFadeStart";
inline constexpr char NearFadeEnd[] = "NearFadeEnd";
inline constexpr char FarDensity[] = "FarDensity";
inline constexpr char FarFadeStart[] = "FarFadeStart";
inline constexpr char FarFadeEnd[] = "FarFadeEnd";
inline constexpr char MieScatterRate[] = "MieScatterRate";
inline constexpr char MieScatterAnisotropy[] = "MieScatterAnisotropy";
inline constexpr char RayleighScatterRate[] = "RayleighScatterRate";
inline constexpr char AbsorptionRate[] = "AbsorptionRate";
inline constexpr char EmissionRate[] = "EmissionRate";
}  // namespace VolumeFogCommonParamKeys

pp::VisitResult VolumeFogCommonParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(VolumeFogCommonParamKeys::EnableHeightDecreasingDensity, getEnableHeightDecreasingDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::HeightFalloff, getHeightFalloff())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::HeightYOffset, getHeightYOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::UseHeightMap, getUseHeightMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::NoiseStrength, getNoiseStrength()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::NearDensity, getNearDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::NearFadeStart, getNearFadeStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::NearFadeEnd, getNearFadeEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::FarDensity, getFarDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::FarFadeStart, getFarFadeStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::FarFadeEnd, getFarFadeEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::MieScatterRate, getMieScatterRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::MieScatterAnisotropy, getMieScatterAnisotropy()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::RayleighScatterRate, getRayleighScatterRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::AbsorptionRate, getAbsorptionRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeFogCommonParamKeys::EmissionRate, getEmissionRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
