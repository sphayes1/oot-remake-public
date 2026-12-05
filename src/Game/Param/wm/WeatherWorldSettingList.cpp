#include "game/param/wm/WeatherWorldSettingList.h"

namespace pp {
template <> struct ParamParent<game::wm::WeatherWorldSettingList> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) WeatherWorldSettingListKeys {
inline constexpr char WeatherFileName[] = "WeatherFileName";
}  // namespace WeatherWorldSettingListKeys

namespace __attribute__((visibility("hidden"))) WeatherWorldSettingListDefaults {
extern const sead::SafeString WeatherFileName;
}  // namespace WeatherWorldSettingListDefaults

pp::VisitResult WeatherWorldSettingList::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<WeatherWorldSettingList>(this, WeatherWorldSettingListKeys::WeatherFileName, mWeatherFileName,
            &WeatherWorldSettingList::mWeatherFileNameOverride, 0, WeatherWorldSettingListDefaults::WeatherFileName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
