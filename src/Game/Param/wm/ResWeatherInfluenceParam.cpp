#include "game/param/wm/ResWeatherInfluenceParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::ResWeatherInfluenceParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::wm::ResWeatherInfluenceParamSelectTimePaletteTypeValue>;
extern template class TypedParam<game::wm::ResWeatherInfluenceParamWeatherEffectValue>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResWeatherInfluenceParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char SelectTimePaletteType[] = "SelectTimePaletteType";
inline constexpr char EnvPaletteTimeTable[] = "EnvPaletteTimeTable";
inline constexpr char IsBlueskyType[] = "IsBlueskyType";
inline constexpr char WeatherEffect[] = "WeatherEffect";
inline constexpr char IsOwerwriteWindPower[] = "IsOwerwriteWindPower";
inline constexpr char MaxWindPower[] = "MaxWindPower";
inline constexpr char MinWindPower[] = "MinWindPower";
inline constexpr char RainExposureRate[] = "RainExposureRate";
inline constexpr char FogDensity[] = "FogDensity";
inline constexpr char CalcMieSymmetrical[] = "CalcMieSymmetrical";
inline constexpr char CalcMie[] = "CalcMie";
inline constexpr char CalcRayleigh[] = "CalcRayleigh";
inline constexpr char WhiteBalanceTemperature[] = "WhiteBalanceTemperature";
inline constexpr char WhiteBalanceTint[] = "WhiteBalanceTint";
inline constexpr char MulColor[] = "MulColor";
inline constexpr char SoftShadowRate[] = "SoftShadowRate";
inline constexpr char IsRain[] = "IsRain";
inline constexpr char CloudShadowRate[] = "CloudShadowRate";
inline constexpr char CloudAlphaMulRate[] = "CloudAlphaMulRate";
}  // namespace ResWeatherInfluenceParamKeys

namespace __attribute__((visibility("hidden"))) ResWeatherInfluenceParamDefaults {
extern const sead::SafeString Name;
extern const ResWeatherInfluenceParamSelectTimePaletteTypeValue SelectTimePaletteType;
extern const sead::SafeString EnvPaletteTimeTable;
extern const bool IsBlueskyType;  // retail default: true (@ 0x83f381c8)
extern const ResWeatherInfluenceParamWeatherEffectValue WeatherEffect;
extern const bool IsOwerwriteWindPower;  // retail default: false (@ 0x83f381d0)
extern const float MaxWindPower;  // retail default: 7.5f (@ 0x83f381d4)
extern const float MinWindPower;  // retail default: 0.0f (@ 0x83f381d8)
extern const float RainExposureRate;  // retail default: 0.0f (@ 0x83f381dc)
extern const float FogDensity;  // retail default: 1.0f (@ 0x83f381e0)
extern const float CalcMieSymmetrical;  // retail default: 1.0f (@ 0x83f381e4)
extern const float CalcMie;  // retail default: 1.0f (@ 0x83f381e8)
extern const float CalcRayleigh;  // retail default: 1.0f (@ 0x83f381ec)
extern const float WhiteBalanceTemperature;  // retail default: 0.0f (@ 0x83f381f0)
extern const float WhiteBalanceTint;  // retail default: 0.0f (@ 0x83f381f4)
extern const pp::Color4f MulColor;
extern const float SoftShadowRate;  // retail default: 0.0f (@ 0x83f38208)
extern const bool IsRain;  // retail default: false (@ 0x83f3820c)
extern const float CloudShadowRate;  // retail default: 0.0f (@ 0x83f38210)
extern const float CloudAlphaMulRate;  // retail default: 1.0f (@ 0x83f38214)
}  // namespace ResWeatherInfluenceParamDefaults

pp::VisitResult ResWeatherInfluenceParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResWeatherInfluenceParamKeys::Key, m##Key, &ResWeatherInfluenceParam::m##Key##Override, \
                             Index, ResWeatherInfluenceParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResWeatherInfluenceParam, Name, 0);
    VISIT_FIELD(ResWeatherInfluenceParam, SelectTimePaletteType, 1);
    VISIT_FIELD(ResWeatherInfluenceParam, EnvPaletteTimeTable, 2);
    VISIT_FIELD(ResWeatherInfluenceParam, IsBlueskyType, 3);
    VISIT_FIELD(ResWeatherInfluenceParam, WeatherEffect, 4);
    VISIT_FIELD(ResWeatherInfluenceParam, IsOwerwriteWindPower, 5);
    VISIT_FIELD(ResWeatherInfluenceParam, MaxWindPower, 6);
    VISIT_FIELD(ResWeatherInfluenceParam, MinWindPower, 7);
    VISIT_FIELD(ResWeatherInfluenceParam, RainExposureRate, 8);
    VISIT_FIELD(ResWeatherInfluenceParam, FogDensity, 9);
    VISIT_FIELD(ResWeatherInfluenceParam, CalcMieSymmetrical, 10);
    VISIT_FIELD(ResWeatherInfluenceParam, CalcMie, 11);
    VISIT_FIELD(ResWeatherInfluenceParam, CalcRayleigh, 12);
    VISIT_FIELD(ResWeatherInfluenceParam, WhiteBalanceTemperature, 13);
    VISIT_FIELD(ResWeatherInfluenceParam, WhiteBalanceTint, 14);
    VISIT_FIELD(ResWeatherInfluenceParam, MulColor, 15);
    VISIT_FIELD(ResWeatherInfluenceParam, SoftShadowRate, 16);
    VISIT_FIELD(ResWeatherInfluenceParam, IsRain, 17);
    VISIT_FIELD(ResWeatherInfluenceParam, CloudShadowRate, 18);
    VISIT_FIELD(ResWeatherInfluenceParam, CloudAlphaMulRate, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
