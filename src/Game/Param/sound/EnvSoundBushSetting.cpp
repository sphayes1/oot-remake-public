#include "game/param/sound/EnvSoundBushSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundBushSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::EnvSoundBushSetting>();
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundBushSettingKeys {
inline constexpr char MaxDistance[] = "MaxDistance";
inline constexpr char MaxExpanceDistance[] = "MaxExpanceDistance";
inline constexpr char MinExpanceDistance[] = "MinExpanceDistance";
inline constexpr char OccupancySmoothingTime[] = "OccupancySmoothingTime";
inline constexpr char OccupancyAdjustCoef[] = "OccupancyAdjustCoef";
inline constexpr char PlayContextSmoothingTime[] = "PlayContextSmoothingTime";
}  // namespace EnvSoundBushSettingKeys

namespace __attribute__((visibility("hidden"))) EnvSoundBushSettingDefaults {
extern const float MaxDistance;  // retail default: 80.0f (@ 0x83f301e8)
extern const float MaxExpanceDistance;  // retail default: 10.0f (@ 0x83f301ec)
extern const float MinExpanceDistance;  // retail default: 80.0f (@ 0x83f301f0)
extern const float OccupancySmoothingTime;  // retail default: 0.4f (@ 0x83f301f4)
extern const float OccupancyAdjustCoef;  // retail default: 1.6f (@ 0x83f301f8)
extern const float PlayContextSmoothingTime;  // retail default: 0.3f (@ 0x83f301fc)
}  // namespace EnvSoundBushSettingDefaults

pp::VisitResult EnvSoundBushSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EnvSoundBushSettingKeys::Key, m##Key, &EnvSoundBushSetting::m##Key##Override, \
                             Index, EnvSoundBushSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSoundBushSetting, MaxDistance, 0);
    VISIT_FIELD(EnvSoundBushSetting, MaxExpanceDistance, 1);
    VISIT_FIELD(EnvSoundBushSetting, MinExpanceDistance, 2);
    VISIT_FIELD(EnvSoundBushSetting, OccupancySmoothingTime, 3);
    VISIT_FIELD(EnvSoundBushSetting, OccupancyAdjustCoef, 4);
    VISIT_FIELD(EnvSoundBushSetting, PlayContextSmoothingTime, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
