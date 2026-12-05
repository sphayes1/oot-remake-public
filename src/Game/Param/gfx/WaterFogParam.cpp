#include "game/param/gfx/WaterFogParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::WaterFogParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) WaterFogParamDefaults {
extern const WaterFogParamWaterFogTypeValue WaterFogType;
extern const pp::Color4f MulColor;
extern const pp::Color4f Color;
extern const float MieAnisotropy;  // retail default: 0.4f (@ 0x83f284c0)
extern const pp::Color4f EmissionColor;
extern const float NearDensity;  // retail default: 1.0f (@ 0x83f284d4)
extern const float NearFadeStart;  // retail default: 3.0f (@ 0x83f284d8)
extern const float NearFadeEnd;  // retail default: 4.0f (@ 0x83f284dc)
extern const float FarDensity;  // retail default: 1.0f (@ 0x83f284e0)
extern const float FarFadeStart;  // retail default: 30.0f (@ 0x83f284e4)
extern const float FarFadeEnd;  // retail default: 100.0f (@ 0x83f284e8)
extern const float MainLightAttenuationStrength;  // retail default: 0.0f (@ 0x83f284ec)
extern const float AmbientLightAttenuationStrength;  // retail default: 0.0f (@ 0x83f284f0)
}  // namespace WaterFogParamDefaults

pp::VisitResult WaterFogParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, WaterFogParamKeys::Key, m##Key, &WaterFogParam::m##Key##Override, \
                             Index, WaterFogParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(WaterFogParam, WaterFogType, 0);
    VISIT_FIELD(WaterFogParam, MulColor, 1);
    VISIT_FIELD(WaterFogParam, Color, 2);
    VISIT_FIELD(WaterFogParam, MieAnisotropy, 3);
    VISIT_FIELD(WaterFogParam, EmissionColor, 4);
    VISIT_FIELD(WaterFogParam, NearDensity, 5);
    VISIT_FIELD(WaterFogParam, NearFadeStart, 6);
    VISIT_FIELD(WaterFogParam, NearFadeEnd, 7);
    VISIT_FIELD(WaterFogParam, FarDensity, 8);
    VISIT_FIELD(WaterFogParam, FarFadeStart, 9);
    VISIT_FIELD(WaterFogParam, FarFadeEnd, 10);
    VISIT_FIELD(WaterFogParam, MainLightAttenuationStrength, 11);
    VISIT_FIELD(WaterFogParam, AmbientLightAttenuationStrength, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
