#include "game/param/sound/ReverbEnvCheckerSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::ReverbEnvCheckerSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) ReverbEnvCheckerSettingKeys {
inline constexpr char CheckResolution[] = "CheckResolution";
inline constexpr char MaxVolumeStatsRayCastDistance[] = "MaxVolumeStatsRayCastDistance";
inline constexpr char ElevationCenterValue[] = "ElevationCenterValue";
inline constexpr char ElevationHighCoef[] = "ElevationHighCoef";
inline constexpr char ElevationLowCoef[] = "ElevationLowCoef";
inline constexpr char OpennessSmoothingTimeConst[] = "OpennessSmoothingTimeConst";
inline constexpr char RoomVolumeSmoothingTimeConst[] = "RoomVolumeSmoothingTimeConst";
inline constexpr char AbsorptionSmoothingTimeConst[] = "AbsorptionSmoothingTimeConst";
inline constexpr char WallSettingSmoothingTimeStop[] = "WallSettingSmoothingTimeStop";
inline constexpr char WallSettingSmoothingTimeMoving[] = "WallSettingSmoothingTimeMoving";
inline constexpr char WallSettingFastMovingSpeed[] = "WallSettingFastMovingSpeed";
}  // namespace ReverbEnvCheckerSettingKeys

namespace __attribute__((visibility("hidden"))) ReverbEnvCheckerSettingDefaults {
extern const int CheckResolution;  // retail default: 40 (@ 0x83f30664)
extern const float MaxVolumeStatsRayCastDistance;  // retail default: 100.0f (@ 0x83f30668)
extern const float ElevationCenterValue;  // retail default: 0.7f (@ 0x83f3066c)
extern const float ElevationHighCoef;  // retail default: 2.0f (@ 0x83f30670)
extern const float ElevationLowCoef;  // retail default: 5.0f (@ 0x83f30674)
extern const float OpennessSmoothingTimeConst;  // retail default: 0.1f (@ 0x83f30678)
extern const float RoomVolumeSmoothingTimeConst;  // retail default: 0.3f (@ 0x83f3067c)
extern const float AbsorptionSmoothingTimeConst;  // retail default: 0.2f (@ 0x83f30680)
extern const float WallSettingSmoothingTimeStop;  // retail default: 2.5f (@ 0x83f30684)
extern const float WallSettingSmoothingTimeMoving;  // retail default: 0.2f (@ 0x83f30688)
extern const float WallSettingFastMovingSpeed;  // retail default: 8.0f (@ 0x83f3068c)
}  // namespace ReverbEnvCheckerSettingDefaults

pp::VisitResult ReverbEnvCheckerSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ReverbEnvCheckerSettingKeys::Key, m##Key, &ReverbEnvCheckerSetting::m##Key##Override, \
                             Index, ReverbEnvCheckerSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ReverbEnvCheckerSetting, CheckResolution, 0);
    VISIT_FIELD(ReverbEnvCheckerSetting, MaxVolumeStatsRayCastDistance, 1);
    VISIT_FIELD(ReverbEnvCheckerSetting, ElevationCenterValue, 2);
    VISIT_FIELD(ReverbEnvCheckerSetting, ElevationHighCoef, 3);
    VISIT_FIELD(ReverbEnvCheckerSetting, ElevationLowCoef, 4);
    VISIT_FIELD(ReverbEnvCheckerSetting, OpennessSmoothingTimeConst, 5);
    VISIT_FIELD(ReverbEnvCheckerSetting, RoomVolumeSmoothingTimeConst, 6);
    VISIT_FIELD(ReverbEnvCheckerSetting, AbsorptionSmoothingTimeConst, 7);
    VISIT_FIELD(ReverbEnvCheckerSetting, WallSettingSmoothingTimeStop, 8);
    VISIT_FIELD(ReverbEnvCheckerSetting, WallSettingSmoothingTimeMoving, 9);
    VISIT_FIELD(ReverbEnvCheckerSetting, WallSettingFastMovingSpeed, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
