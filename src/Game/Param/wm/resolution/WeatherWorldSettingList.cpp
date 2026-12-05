#include "game/param/wm/WeatherWorldSettingList.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) WeatherWorldSettingListKeys {
inline constexpr char WeatherFileName[] = "WeatherFileName";
}  // namespace WeatherWorldSettingListKeys

pp::VisitResult WeatherWorldSettingList::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WeatherWorldSettingListKeys::WeatherFileName, getWeatherFileName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
