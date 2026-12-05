#include "game/param/sound/EnvSoundShadeInsectSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundShadeInsectSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::EnvSoundShadeInsectSetting>();
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundShadeInsectSettingKeys {
inline constexpr char StopDistanceMin[] = "StopDistanceMin";
inline constexpr char StopDistanceMax[] = "StopDistanceMax";
inline constexpr char StartDistanceMin[] = "StartDistanceMin";
inline constexpr char StartDistanceMax[] = "StartDistanceMax";
inline constexpr char LifeTimeMin[] = "LifeTimeMin";
inline constexpr char LifeTimeMax[] = "LifeTimeMax";
inline constexpr char StartDelayMin[] = "StartDelayMin";
inline constexpr char StartDelayMax[] = "StartDelayMax";
inline constexpr char RestProbability[] = "RestProbability";
}  // namespace EnvSoundShadeInsectSettingKeys

namespace __attribute__((visibility("hidden"))) EnvSoundShadeInsectSettingDefaults {
extern const float StopDistanceMin;  // retail default: 8.0f (@ 0x83f30378)
extern const float StopDistanceMax;  // retail default: 100.0f (@ 0x83f3037c)
extern const float StartDistanceMin;  // retail default: 12.0f (@ 0x83f30380)
extern const float StartDistanceMax;  // retail default: 80.0f (@ 0x83f30384)
extern const float LifeTimeMin;  // retail default: 0.4f (@ 0x83f30388)
extern const float LifeTimeMax;  // retail default: 2.0f (@ 0x83f3038c)
extern const float StartDelayMin;  // retail default: 0.0f (@ 0x83f30390)
extern const float StartDelayMax;  // retail default: 0.2f (@ 0x83f30394)
extern const float RestProbability;  // retail default: 0.5f (@ 0x83f30398)
}  // namespace EnvSoundShadeInsectSettingDefaults

pp::VisitResult EnvSoundShadeInsectSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EnvSoundShadeInsectSettingKeys::Key, m##Key, &EnvSoundShadeInsectSetting::m##Key##Override, \
                             Index, EnvSoundShadeInsectSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSoundShadeInsectSetting, StopDistanceMin, 0);
    VISIT_FIELD(EnvSoundShadeInsectSetting, StopDistanceMax, 1);
    VISIT_FIELD(EnvSoundShadeInsectSetting, StartDistanceMin, 2);
    VISIT_FIELD(EnvSoundShadeInsectSetting, StartDistanceMax, 3);
    VISIT_FIELD(EnvSoundShadeInsectSetting, LifeTimeMin, 4);
    VISIT_FIELD(EnvSoundShadeInsectSetting, LifeTimeMax, 5);
    VISIT_FIELD(EnvSoundShadeInsectSetting, StartDelayMin, 6);
    VISIT_FIELD(EnvSoundShadeInsectSetting, StartDelayMax, 7);
    VISIT_FIELD(EnvSoundShadeInsectSetting, RestProbability, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
