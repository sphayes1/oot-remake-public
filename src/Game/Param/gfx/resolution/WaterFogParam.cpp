#include "game/param/gfx/WaterFogParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::gfx::WaterFogParamWaterFogTypeValue>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) WaterFogParamKeys {
inline constexpr char WaterFogType[] = "WaterFogType";
inline constexpr char MulColor[] = "MulColor";
inline constexpr char Color[] = "Color";
inline constexpr char MieAnisotropy[] = "MieAnisotropy";
inline constexpr char EmissionColor[] = "EmissionColor";
inline constexpr char NearDensity[] = "NearDensity";
inline constexpr char NearFadeStart[] = "NearFadeStart";
inline constexpr char NearFadeEnd[] = "NearFadeEnd";
inline constexpr char FarDensity[] = "FarDensity";
inline constexpr char FarFadeStart[] = "FarFadeStart";
inline constexpr char FarFadeEnd[] = "FarFadeEnd";
inline constexpr char MainLightAttenuationStrength[] = "MainLightAttenuationStrength";
inline constexpr char AmbientLightAttenuationStrength[] = "AmbientLightAttenuationStrength";
}  // namespace WaterFogParamKeys

pp::VisitResult WaterFogParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WaterFogParamKeys::WaterFogType, getWaterFogType())) [[likely]]
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::MulColor, getMulColor()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::Color, getColor()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::MieAnisotropy, getMieAnisotropy()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::EmissionColor, getEmissionColor()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::NearDensity, getNearDensity()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::NearFadeStart, getNearFadeStart()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::NearFadeEnd, getNearFadeEnd()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::FarDensity, getFarDensity()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::FarFadeStart, getFarFadeStart()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::FarFadeEnd, getFarFadeEnd()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::MainLightAttenuationStrength, getMainLightAttenuationStrength()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(WaterFogParamKeys::AmbientLightAttenuationStrength, getAmbientLightAttenuationStrength()), true, 0.425))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
