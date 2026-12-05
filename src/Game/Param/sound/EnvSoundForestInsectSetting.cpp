#include "game/param/sound/EnvSoundForestInsectSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundForestInsectSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::EnvSoundForestInsectSetting>();
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundForestInsectSettingKeys {
inline constexpr char MinForestDensityForInsect[] = "MinForestDensityForInsect";
inline constexpr char EcosysEnvSoundChangeFixTime[] = "EcosysEnvSoundChangeFixTime";
inline constexpr char InsectAttnValue[] = "InsectAttnValue";
inline constexpr char InsectLkfs[] = "InsectLkfs";
}  // namespace EnvSoundForestInsectSettingKeys

namespace __attribute__((visibility("hidden"))) EnvSoundForestInsectSettingDefaults {
extern const float MinForestDensityForInsect;  // retail default: 0.6f (@ 0x83f30200)
extern const float EcosysEnvSoundChangeFixTime;  // retail default: 1.5f (@ 0x83f30204)
extern const int InsectAttnValue;  // retail default: 15 (@ 0x83f30208)
extern const float InsectLkfs;  // retail default: -47.0f (@ 0x83f3020c)
}  // namespace EnvSoundForestInsectSettingDefaults

pp::VisitResult EnvSoundForestInsectSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EnvSoundForestInsectSettingKeys::Key, m##Key, &EnvSoundForestInsectSetting::m##Key##Override, \
                             Index, EnvSoundForestInsectSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSoundForestInsectSetting, MinForestDensityForInsect, 0);
    VISIT_FIELD(EnvSoundForestInsectSetting, EcosysEnvSoundChangeFixTime, 1);
    VISIT_FIELD(EnvSoundForestInsectSetting, InsectAttnValue, 2);
    VISIT_FIELD(EnvSoundForestInsectSetting, InsectLkfs, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
