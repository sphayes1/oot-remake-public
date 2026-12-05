#include "game/param/sound/EnvSoundTimeZoneSettingParam.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundTimeZoneSettingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundTimeZoneSettingParamKeys {
inline constexpr char StartTime[] = "StartTime";
inline constexpr char EndTime[] = "EndTime";
}  // namespace EnvSoundTimeZoneSettingParamKeys

namespace __attribute__((visibility("hidden"))) EnvSoundTimeZoneSettingParamDefaults {
extern const float StartTime;  // retail default: 0.0f (@ 0x83f21a74)
extern const float EndTime;  // retail default: 0.0f (@ 0x83f21a78)
}  // namespace EnvSoundTimeZoneSettingParamDefaults

pp::VisitResult EnvSoundTimeZoneSettingParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EnvSoundTimeZoneSettingParam>(this, EnvSoundTimeZoneSettingParamKeys::StartTime, mStartTime,
            &EnvSoundTimeZoneSettingParam::mStartTimeOverride, 0, EnvSoundTimeZoneSettingParamDefaults::StartTime))
        return pp::VisitResult::Stop;
    if (visitor.field<EnvSoundTimeZoneSettingParam>(this, EnvSoundTimeZoneSettingParamKeys::EndTime, mEndTime,
            &EnvSoundTimeZoneSettingParam::mEndTimeOverride, 1, EnvSoundTimeZoneSettingParamDefaults::EndTime))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
