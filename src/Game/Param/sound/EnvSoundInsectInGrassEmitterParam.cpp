#include "game/param/sound/EnvSoundInsectInGrassEmitterParam.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundInsectInGrassEmitterParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundInsectInGrassEmitterParamKeys {
inline constexpr char KeyName[] = "KeyName";
inline constexpr char PlayTimeMin[] = "PlayTimeMin";
inline constexpr char PlayTimeMax[] = "PlayTimeMax";
inline constexpr char SoundCountLimit[] = "SoundCountLimit";
inline constexpr char SpawnOnGrassRate[] = "SpawnOnGrassRate";
inline constexpr char PlayableAnimalActivityMin[] = "PlayableAnimalActivityMin";
inline constexpr char IsListenerRelative[] = "IsListenerRelative";
inline constexpr char StartIntervalMin[] = "StartIntervalMin";
inline constexpr char StartIntervalMax[] = "StartIntervalMax";
inline constexpr char ResearchIntervalMin[] = "ResearchIntervalMin";
inline constexpr char ResearchIntervalMax[] = "ResearchIntervalMax";
inline constexpr char AppearDistanceMin[] = "AppearDistanceMin";
inline constexpr char AppearDistanceMax[] = "AppearDistanceMax";
inline constexpr char FadeDistanceMin[] = "FadeDistanceMin";
inline constexpr char FadeDistanceMax[] = "FadeDistanceMax";
inline constexpr char FadeDistanceMaxBackRatio[] = "FadeDistanceMaxBackRatio";
inline constexpr char LeftAngle[] = "LeftAngle";
inline constexpr char RightAngle[] = "RightAngle";
inline constexpr char AppearPaddingAngle[] = "AppearPaddingAngle";
inline constexpr char SameAreaMultiSourceLimitTime[] = "SameAreaMultiSourceLimitTime";
inline constexpr char IsSpawnBack[] = "IsSpawnBack";
}  // namespace EnvSoundInsectInGrassEmitterParamKeys

namespace __attribute__((visibility("hidden"))) EnvSoundInsectInGrassEmitterParamDefaults {
extern const sead::SafeString KeyName;
extern const float PlayTimeMin;  // retail default: 0.0f (@ 0x83f21a20)
extern const float PlayTimeMax;  // retail default: 0.0f (@ 0x83f21a24)
extern const int SoundCountLimit;  // retail default: 3 (@ 0x83f21a28)
extern const float SpawnOnGrassRate;  // retail default: 0.0f (@ 0x83f21a2c)
extern const float PlayableAnimalActivityMin;  // retail default: 0.0f (@ 0x83f21a30)
extern const bool IsListenerRelative;  // retail default: false (@ 0x83f21a34)
extern const float StartIntervalMin;  // retail default: 0.0f (@ 0x83f21a38)
extern const float StartIntervalMax;  // retail default: 0.0f (@ 0x83f21a3c)
extern const float ResearchIntervalMin;  // retail default: 0.0f (@ 0x83f21a40)
extern const float ResearchIntervalMax;  // retail default: 0.0f (@ 0x83f21a44)
extern const float AppearDistanceMin;  // retail default: 0.0f (@ 0x83f21a48)
extern const float AppearDistanceMax;  // retail default: 0.0f (@ 0x83f21a4c)
extern const float FadeDistanceMin;  // retail default: 0.0f (@ 0x83f21a50)
extern const float FadeDistanceMax;  // retail default: 0.0f (@ 0x83f21a54)
extern const float FadeDistanceMaxBackRatio;  // retail default: 1.0f (@ 0x83f21a58)
extern const float LeftAngle;  // retail default: 0.0f (@ 0x83f21a5c)
extern const float RightAngle;  // retail default: 0.0f (@ 0x83f21a60)
extern const float AppearPaddingAngle;  // retail default: 0.0f (@ 0x83f21a64)
extern const float SameAreaMultiSourceLimitTime;  // retail default: -1.0f (@ 0x83f21a68)
extern const bool IsSpawnBack;  // retail default: true (@ 0x83f21a6c)
}  // namespace EnvSoundInsectInGrassEmitterParamDefaults

pp::VisitResult EnvSoundInsectInGrassEmitterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, EnvSoundInsectInGrassEmitterParamKeys::Key, m##Key, &EnvSoundInsectInGrassEmitterParam::m##Key##Override, \
                             Index, EnvSoundInsectInGrassEmitterParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, KeyName, 0);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, PlayTimeMin, 1);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, PlayTimeMax, 2);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, SoundCountLimit, 3);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, SpawnOnGrassRate, 4);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, PlayableAnimalActivityMin, 5);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, IsListenerRelative, 6);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, StartIntervalMin, 7);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, StartIntervalMax, 8);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, ResearchIntervalMin, 9);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, ResearchIntervalMax, 10);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, AppearDistanceMin, 11);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, AppearDistanceMax, 12);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, FadeDistanceMin, 13);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, FadeDistanceMax, 14);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, FadeDistanceMaxBackRatio, 15);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, LeftAngle, 16);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, RightAngle, 17);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, AppearPaddingAngle, 18);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, SameAreaMultiSourceLimitTime, 19);
    VISIT_FIELD(EnvSoundInsectInGrassEmitterParam, IsSpawnBack, 20);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
