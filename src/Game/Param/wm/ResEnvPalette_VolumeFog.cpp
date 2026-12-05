#include "game/param/wm/ResEnvPalette_VolumeFog.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::ResEnvPalette_VolumeFog> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResEnvPalette_VolumeFogKeys {
inline constexpr char EnableProjectionShadow[] = "EnableProjectionShadow";
inline constexpr char EHFFalloff[] = "EHFFalloff";
inline constexpr char EHFYOffset[] = "EHFYOffset";
inline constexpr char UseHeightMap[] = "UseHeightMap";
inline constexpr char CutoffAtHeightMapMin[] = "CutoffAtHeightMapMin";
inline constexpr char NoiseStrength[] = "NoiseStrength";
inline constexpr char NearDensity[] = "NearDensity";
inline constexpr char NearFadeStart[] = "NearFadeStart";
inline constexpr char NearFadeEnd[] = "NearFadeEnd";
inline constexpr char FarDensity[] = "FarDensity";
inline constexpr char FarFadeStart[] = "FarFadeStart";
inline constexpr char FarFadeEnd[] = "FarFadeEnd";
inline constexpr char MieDensity[] = "MieDensity";
inline constexpr char MieAnisotropy[] = "MieAnisotropy";
inline constexpr char MieColor[] = "MieColor";
inline constexpr char RayleighDensity[] = "RayleighDensity";
inline constexpr char AbsorptionDensity[] = "AbsorptionDensity";
inline constexpr char AbsorptionColor[] = "AbsorptionColor";
inline constexpr char EmissionDensity[] = "EmissionDensity";
inline constexpr char EmissionColor[] = "EmissionColor";
}  // namespace ResEnvPalette_VolumeFogKeys

namespace __attribute__((visibility("hidden"))) ResEnvPalette_VolumeFogDefaults {
extern const bool EnableProjectionShadow;  // retail default: true (@ 0x83f38079)
extern const float EHFFalloff;  // retail default: 0.5f (@ 0x83f3807c)
extern const float EHFYOffset;  // retail default: 100.0f (@ 0x83f38080)
extern const bool UseHeightMap;  // retail default: false (@ 0x83f38084)
extern const bool CutoffAtHeightMapMin;  // retail default: false (@ 0x83f38085)
extern const float NoiseStrength;  // retail default: 0.0f (@ 0x83f38088)
extern const float NearDensity;  // retail default: 1.0f (@ 0x83f3808c)
extern const float NearFadeStart;  // retail default: 3.0f (@ 0x83f38090)
extern const float NearFadeEnd;  // retail default: 4.0f (@ 0x83f38094)
extern const float FarDensity;  // retail default: 1.0f (@ 0x83f38098)
extern const float FarFadeStart;  // retail default: 30.0f (@ 0x83f3809c)
extern const float FarFadeEnd;  // retail default: 100.0f (@ 0x83f380a0)
extern const float MieDensity;  // retail default: 7.0f (@ 0x83f380a4)
extern const float MieAnisotropy;  // retail default: 0.4f (@ 0x83f380a8)
extern const pp::Color4f MieColor;
extern const float RayleighDensity;  // retail default: 7.0f (@ 0x83f380bc)
extern const float AbsorptionDensity;  // retail default: 7.0f (@ 0x83f380c0)
extern const pp::Color4f AbsorptionColor;
extern const float EmissionDensity;  // retail default: 7.0f (@ 0x83f380d4)
extern const pp::Color4f EmissionColor;
}  // namespace ResEnvPalette_VolumeFogDefaults

pp::VisitResult ResEnvPalette_VolumeFog::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResEnvPalette_VolumeFogKeys::Key, m##Key, &ResEnvPalette_VolumeFog::m##Key##Override, \
                             Index, ResEnvPalette_VolumeFogDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResEnvPalette_VolumeFog, EnableProjectionShadow, 0);
    VISIT_FIELD(ResEnvPalette_VolumeFog, EHFFalloff, 1);
    VISIT_FIELD(ResEnvPalette_VolumeFog, EHFYOffset, 2);
    VISIT_FIELD(ResEnvPalette_VolumeFog, UseHeightMap, 3);
    VISIT_FIELD(ResEnvPalette_VolumeFog, CutoffAtHeightMapMin, 4);
    VISIT_FIELD(ResEnvPalette_VolumeFog, NoiseStrength, 5);
    VISIT_FIELD(ResEnvPalette_VolumeFog, NearDensity, 6);
    VISIT_FIELD(ResEnvPalette_VolumeFog, NearFadeStart, 7);
    VISIT_FIELD(ResEnvPalette_VolumeFog, NearFadeEnd, 8);
    VISIT_FIELD(ResEnvPalette_VolumeFog, FarDensity, 9);
    VISIT_FIELD(ResEnvPalette_VolumeFog, FarFadeStart, 10);
    VISIT_FIELD(ResEnvPalette_VolumeFog, FarFadeEnd, 11);
    VISIT_FIELD(ResEnvPalette_VolumeFog, MieDensity, 12);
    VISIT_FIELD(ResEnvPalette_VolumeFog, MieAnisotropy, 13);
    VISIT_FIELD(ResEnvPalette_VolumeFog, MieColor, 14);
    VISIT_FIELD(ResEnvPalette_VolumeFog, RayleighDensity, 15);
    VISIT_FIELD(ResEnvPalette_VolumeFog, AbsorptionDensity, 16);
    VISIT_FIELD(ResEnvPalette_VolumeFog, AbsorptionColor, 17);
    VISIT_FIELD(ResEnvPalette_VolumeFog, EmissionDensity, 18);
    VISIT_FIELD(ResEnvPalette_VolumeFog, EmissionColor, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
