#include "game/param/wm/WeatherWorldSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) WeatherWorldSettingKeys {
inline constexpr char GameDataCondition[] = "GameDataCondition";
inline constexpr char WeatherFileName[] = "WeatherFileName";
}  // namespace WeatherWorldSettingKeys

pp::VisitResult WeatherWorldSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WeatherWorldSettingKeys::GameDataCondition, getGameDataCondition())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeatherWorldSettingKeys::WeatherFileName, getWeatherFileName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
