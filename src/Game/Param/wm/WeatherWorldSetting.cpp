#include "game/param/wm/WeatherWorldSetting.h"

namespace pp {
template <> struct ParamParent<game::wm::WeatherWorldSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) WeatherWorldSettingKeys {
inline constexpr char GameDataCondition[] = "GameDataCondition";
inline constexpr char WeatherFileName[] = "WeatherFileName";
}  // namespace WeatherWorldSettingKeys

namespace __attribute__((visibility("hidden"))) WeatherWorldSettingDefaults {
extern const sead::SafeString GameDataCondition;
extern const sead::SafeString WeatherFileName;
}  // namespace WeatherWorldSettingDefaults

pp::VisitResult WeatherWorldSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<WeatherWorldSetting>(this, WeatherWorldSettingKeys::GameDataCondition, mGameDataCondition,
            &WeatherWorldSetting::mGameDataConditionOverride, 0, WeatherWorldSettingDefaults::GameDataCondition))
        return pp::VisitResult::Stop;
    if (visitor.field<WeatherWorldSetting>(this, WeatherWorldSettingKeys::WeatherFileName, mWeatherFileName,
            &WeatherWorldSetting::mWeatherFileNameOverride, 1, WeatherWorldSettingDefaults::WeatherFileName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
