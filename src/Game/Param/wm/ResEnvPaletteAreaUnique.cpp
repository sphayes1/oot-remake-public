#include "game/param/wm/ResEnvPaletteAreaUnique.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::ResEnvPaletteAreaUnique> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::wm::ResEnvPaletteAreaUniqueEnvEffectValue>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) ResEnvPaletteAreaUniqueDefaults {
extern const sead::SafeString Name;
extern const float DirectionalLightIntensity;  // retail default: 1.0f (@ 0x83f37fe0)
extern const float WhiteBalanceTemperature;  // retail default: 0.0f (@ 0x83f37fe4)
extern const float WhiteBalanceTint;  // retail default: 0.0f (@ 0x83f37fe8)
extern const pp::Color4f SkySunColor;
extern const float SkySunColorIntensity;  // retail default: 1.0f (@ 0x83f37ffc)
extern const float CalcRayleigh;  // retail default: 1.0f (@ 0x83f38000)
extern const float CalcMieSymmetrical;  // retail default: 1.0f (@ 0x83f38004)
extern const float CalcMie;  // retail default: 1.0f (@ 0x83f38008)
extern const float CalcSfParamNear;  // retail default: 0.0f (@ 0x83f3800c)
extern const float CalcSfParamAttenuation;  // retail default: 0.0f (@ 0x83f38010)
extern const ResEnvPaletteAreaUniqueEnvEffectValue EnvEffect;
extern const float VFDensityScale1;  // retail default: 1.0f (@ 0x83f38018)
extern const float VFDensityScale2;  // retail default: 1.0f (@ 0x83f3801c)
extern const float ExposureValue;  // retail default: 0.0f (@ 0x83f38020)
extern const float ExposureShadowCorrect;  // retail default: 0.0f (@ 0x83f38024)
extern const float ExposureBakeLightCorrect;  // retail default: 0.0f (@ 0x83f38028)
extern const float ExposureBakeLightMinLuminance;  // retail default: 0.0f (@ 0x83f3802c)
extern const float ExposureBakeLightMaxLuminance;  // retail default: 0.0f (@ 0x83f38030)
extern const float BloomThreshold;  // retail default: 0.0f (@ 0x83f38034)
extern const float BloomIntensity;  // retail default: 0.0f (@ 0x83f38038)
}  // namespace ResEnvPaletteAreaUniqueDefaults

pp::VisitResult ResEnvPaletteAreaUnique::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResEnvPaletteAreaUniqueKeys::Key, m##Key, &ResEnvPaletteAreaUnique::m##Key##Override, \
                             Index, ResEnvPaletteAreaUniqueDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResEnvPaletteAreaUnique, Name, 0);
    VISIT_FIELD(ResEnvPaletteAreaUnique, DirectionalLightIntensity, 1);
    VISIT_FIELD(ResEnvPaletteAreaUnique, WhiteBalanceTemperature, 2);
    VISIT_FIELD(ResEnvPaletteAreaUnique, WhiteBalanceTint, 3);
    VISIT_FIELD(ResEnvPaletteAreaUnique, SkySunColor, 4);
    VISIT_FIELD(ResEnvPaletteAreaUnique, SkySunColorIntensity, 5);
    VISIT_FIELD(ResEnvPaletteAreaUnique, CalcRayleigh, 6);
    VISIT_FIELD(ResEnvPaletteAreaUnique, CalcMieSymmetrical, 7);
    VISIT_FIELD(ResEnvPaletteAreaUnique, CalcMie, 8);
    VISIT_FIELD(ResEnvPaletteAreaUnique, CalcSfParamNear, 9);
    VISIT_FIELD(ResEnvPaletteAreaUnique, CalcSfParamAttenuation, 10);
    VISIT_FIELD(ResEnvPaletteAreaUnique, EnvEffect, 11);
    VISIT_FIELD(ResEnvPaletteAreaUnique, VFDensityScale1, 12);
    VISIT_FIELD(ResEnvPaletteAreaUnique, VFDensityScale2, 13);
    VISIT_FIELD(ResEnvPaletteAreaUnique, ExposureValue, 14);
    VISIT_FIELD(ResEnvPaletteAreaUnique, ExposureShadowCorrect, 15);
    VISIT_FIELD(ResEnvPaletteAreaUnique, ExposureBakeLightCorrect, 16);
    VISIT_FIELD(ResEnvPaletteAreaUnique, ExposureBakeLightMinLuminance, 17);
    VISIT_FIELD(ResEnvPaletteAreaUnique, ExposureBakeLightMaxLuminance, 18);
    VISIT_FIELD(ResEnvPaletteAreaUnique, BloomThreshold, 19);
    VISIT_FIELD(ResEnvPaletteAreaUnique, BloomIntensity, 20);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
