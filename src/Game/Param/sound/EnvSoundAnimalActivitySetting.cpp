#include "game/param/sound/EnvSoundAnimalActivitySetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundAnimalActivitySetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundAnimalActivitySettingKeys {
inline constexpr char AnimalActivityCoef_NoRain[] = "AnimalActivityCoef_NoRain";
inline constexpr char AnimalActivityCoef_Rain[] = "AnimalActivityCoef_Rain";
inline constexpr char AnimalActivityCoef_Thunderstorm[] = "AnimalActivityCoef_Thunderstorm";
inline constexpr char AnimalActivityCoef_Snow[] = "AnimalActivityCoef_Snow";
inline constexpr char AnimalActivityCoef_TempNormal[] = "AnimalActivityCoef_TempNormal";
inline constexpr char AnimalActivityCoef_TempLow[] = "AnimalActivityCoef_TempLow";
inline constexpr char AnimalActivityCoef_TempHigh[] = "AnimalActivityCoef_TempHigh";
inline constexpr char LowTemperetureThreshold[] = "LowTemperetureThreshold";
inline constexpr char HighTemperetureThreshold[] = "HighTemperetureThreshold";
inline constexpr char AnimalActivityIncMoveTime[] = "AnimalActivityIncMoveTime";
inline constexpr char AnimalActivityDecMoveTime[] = "AnimalActivityDecMoveTime";
inline constexpr char InBattleDuckingVolume[] = "InBattleDuckingVolume";
inline constexpr char InBattleDuckingFadeOutTime[] = "InBattleDuckingFadeOutTime";
inline constexpr char InBattleDuckingFadeInTime[] = "InBattleDuckingFadeInTime";
}  // namespace EnvSoundAnimalActivitySettingKeys

namespace __attribute__((visibility("hidden"))) EnvSoundAnimalActivitySettingDefaults {
extern const float AnimalActivityCoef_NoRain;  // retail default: 1.0f (@ 0x83f3014c)
extern const float AnimalActivityCoef_Rain;  // retail default: 0.707f (@ 0x83f30150)
extern const float AnimalActivityCoef_Thunderstorm;  // retail default: 0.5f (@ 0x83f30154)
extern const float AnimalActivityCoef_Snow;  // retail default: 0.0f (@ 0x83f30158)
extern const float AnimalActivityCoef_TempNormal;  // retail default: 1.0f (@ 0x83f3015c)
extern const float AnimalActivityCoef_TempLow;  // retail default: 0.5f (@ 0x83f30160)
extern const float AnimalActivityCoef_TempHigh;  // retail default: 0.6f (@ 0x83f30164)
extern const float LowTemperetureThreshold;  // retail default: -1.0f (@ 0x83f30168)
extern const float HighTemperetureThreshold;  // retail default: 40.0f (@ 0x83f3016c)
extern const float AnimalActivityIncMoveTime;  // retail default: 10.0f (@ 0x83f30170)
extern const float AnimalActivityDecMoveTime;  // retail default: 10.0f (@ 0x83f30174)
extern const float InBattleDuckingVolume;  // retail default: 0.0f (@ 0x83f30178)
extern const float InBattleDuckingFadeOutTime;  // retail default: 4.0f (@ 0x83f3017c)
extern const float InBattleDuckingFadeInTime;  // retail default: 4.0f (@ 0x83f30180)
}  // namespace EnvSoundAnimalActivitySettingDefaults

pp::VisitResult EnvSoundAnimalActivitySetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, EnvSoundAnimalActivitySettingKeys::Key, m##Key, &EnvSoundAnimalActivitySetting::m##Key##Override, \
                             Index, EnvSoundAnimalActivitySettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityCoef_NoRain, 0);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityCoef_Rain, 1);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityCoef_Thunderstorm, 2);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityCoef_Snow, 3);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityCoef_TempNormal, 4);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityCoef_TempLow, 5);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityCoef_TempHigh, 6);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, LowTemperetureThreshold, 7);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, HighTemperetureThreshold, 8);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityIncMoveTime, 9);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, AnimalActivityDecMoveTime, 10);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, InBattleDuckingVolume, 11);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, InBattleDuckingFadeOutTime, 12);
    VISIT_FIELD(EnvSoundAnimalActivitySetting, InBattleDuckingFadeInTime, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
