#include "game/param/wm/ResWeatherInfluenceParam.h"

namespace pp {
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

pp::VisitResult ResWeatherInfluenceParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResWeatherInfluenceParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::SelectTimePaletteType, getSelectTimePaletteType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::EnvPaletteTimeTable, getEnvPaletteTimeTable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::IsBlueskyType, getIsBlueskyType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::WeatherEffect, getWeatherEffect())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::IsOwerwriteWindPower, getIsOwerwriteWindPower())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::MaxWindPower, getMaxWindPower())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::MinWindPower, getMinWindPower())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::RainExposureRate, getRainExposureRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::FogDensity, getFogDensity())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::CalcMieSymmetrical, getCalcMieSymmetrical())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::CalcMie, getCalcMie())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::CalcRayleigh, getCalcRayleigh())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::WhiteBalanceTemperature, getWhiteBalanceTemperature())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::WhiteBalanceTint, getWhiteBalanceTint())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::MulColor, getMulColor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::SoftShadowRate, getSoftShadowRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::IsRain, getIsRain())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::CloudShadowRate, getCloudShadowRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResWeatherInfluenceParamKeys::CloudAlphaMulRate, getCloudAlphaMulRate())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
