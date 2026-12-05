#include "game/param/sound/EnvSoundTimeZoneSettingParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundTimeZoneSettingParamKeys {
inline constexpr char StartTime[] = "StartTime";
inline constexpr char EndTime[] = "EndTime";
}  // namespace EnvSoundTimeZoneSettingParamKeys

pp::VisitResult EnvSoundTimeZoneSettingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnvSoundTimeZoneSettingParamKeys::StartTime, getStartTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundTimeZoneSettingParamKeys::EndTime, getEndTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
