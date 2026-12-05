#include "game/param/gfx/VolumeFogCommonParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::VolumeFogCommonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) VolumeFogCommonParamDefaults {
extern const bool EnableHeightDecreasingDensity;  // retail default: false (@ 0x83f28368)
extern const float HeightFalloff;  // retail default: 0.5f (@ 0x83f2836c)
extern const float HeightYOffset;  // retail default: 0.0f (@ 0x83f28370)
extern const bool UseHeightMap;  // retail default: false (@ 0x83f28374)
extern const float NoiseStrength;  // retail default: 0.0f (@ 0x83f28378)
extern const float NearDensity;  // retail default: 1.0f (@ 0x83f2837c)
extern const float NearFadeStart;  // retail default: 3.0f (@ 0x83f28380)
extern const float NearFadeEnd;  // retail default: 4.0f (@ 0x83f28384)
extern const float FarDensity;  // retail default: 1.0f (@ 0x83f28388)
extern const float FarFadeStart;  // retail default: 30.0f (@ 0x83f2838c)
extern const float FarFadeEnd;  // retail default: 100.0f (@ 0x83f28390)
extern const pp::Color4f MieScatterRate;
extern const float MieScatterAnisotropy;  // retail default: 0.4f (@ 0x83f283a4)
extern const float RayleighScatterRate;  // retail default: 0.0f (@ 0x83f283a8)
extern const pp::Color4f AbsorptionRate;
extern const pp::Color4f EmissionRate;
}  // namespace VolumeFogCommonParamDefaults

pp::VisitResult VolumeFogCommonParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, VolumeFogCommonParamKeys::Key, m##Key, &VolumeFogCommonParam::m##Key##Override, \
                             Index, VolumeFogCommonParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(VolumeFogCommonParam, EnableHeightDecreasingDensity, 0);
    VISIT_FIELD(VolumeFogCommonParam, HeightFalloff, 1);
    VISIT_FIELD(VolumeFogCommonParam, HeightYOffset, 2);
    VISIT_FIELD(VolumeFogCommonParam, UseHeightMap, 3);
    VISIT_FIELD(VolumeFogCommonParam, NoiseStrength, 4);
    VISIT_FIELD(VolumeFogCommonParam, NearDensity, 5);
    VISIT_FIELD(VolumeFogCommonParam, NearFadeStart, 6);
    VISIT_FIELD(VolumeFogCommonParam, NearFadeEnd, 7);
    VISIT_FIELD(VolumeFogCommonParam, FarDensity, 8);
    VISIT_FIELD(VolumeFogCommonParam, FarFadeStart, 9);
    VISIT_FIELD(VolumeFogCommonParam, FarFadeEnd, 10);
    VISIT_FIELD(VolumeFogCommonParam, MieScatterRate, 11);
    VISIT_FIELD(VolumeFogCommonParam, MieScatterAnisotropy, 12);
    VISIT_FIELD(VolumeFogCommonParam, RayleighScatterRate, 13);
    VISIT_FIELD(VolumeFogCommonParam, AbsorptionRate, 14);
    VISIT_FIELD(VolumeFogCommonParam, EmissionRate, 15);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
