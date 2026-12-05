#include "game/param/sound/EnvWaterObjSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvWaterObjSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::EnvWaterObjSetting>();
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvWaterObjSettingKeys {
inline constexpr char WaterFlowPosSmoothingTime[] = "WaterFlowPosSmoothingTime";
inline constexpr char WaterFlowScoreMultiplier[] = "WaterFlowScoreMultiplier";
inline constexpr char WaterSplashLifeTime[] = "WaterSplashLifeTime";
inline constexpr char WaterSplashPosSmoothingTime[] = "WaterSplashPosSmoothingTime";
inline constexpr char WaterSplashScoreMultiplier[] = "WaterSplashScoreMultiplier";
inline constexpr char WaterSplashScoreLifeTimeCoef[] = "WaterSplashScoreLifeTimeCoef";
inline constexpr char FarDistance[] = "FarDistance";
}  // namespace EnvWaterObjSettingKeys

namespace __attribute__((visibility("hidden"))) EnvWaterObjSettingDefaults {
extern const float WaterFlowPosSmoothingTime;  // retail default: 0.15f (@ 0x83f30544)
extern const float WaterFlowScoreMultiplier;  // retail default: 4.0f (@ 0x83f30548)
extern const float WaterSplashLifeTime;  // retail default: 0.4f (@ 0x83f3054c)
extern const float WaterSplashPosSmoothingTime;  // retail default: 0.05f (@ 0x83f30550)
extern const float WaterSplashScoreMultiplier;  // retail default: 3.0f (@ 0x83f30554)
extern const float WaterSplashScoreLifeTimeCoef;  // retail default: 0.5f (@ 0x83f30558)
extern const float FarDistance;  // retail default: 100.0f (@ 0x83f3055c)
}  // namespace EnvWaterObjSettingDefaults

pp::VisitResult EnvWaterObjSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EnvWaterObjSettingKeys::Key, m##Key, &EnvWaterObjSetting::m##Key##Override, \
                             Index, EnvWaterObjSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvWaterObjSetting, WaterFlowPosSmoothingTime, 0);
    VISIT_FIELD(EnvWaterObjSetting, WaterFlowScoreMultiplier, 1);
    VISIT_FIELD(EnvWaterObjSetting, WaterSplashLifeTime, 2);
    VISIT_FIELD(EnvWaterObjSetting, WaterSplashPosSmoothingTime, 3);
    VISIT_FIELD(EnvWaterObjSetting, WaterSplashScoreMultiplier, 4);
    VISIT_FIELD(EnvWaterObjSetting, WaterSplashScoreLifeTimeCoef, 5);
    VISIT_FIELD(EnvWaterObjSetting, FarDistance, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
