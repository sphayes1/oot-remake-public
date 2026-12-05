#include "game/param/sound/GrassLeafFluctuatorSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::GrassLeafFluctuatorSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GrassLeafFluctuatorSettingKeys {
inline constexpr char FluctuationVolumeRangeNear[] = "FluctuationVolumeRangeNear";
inline constexpr char FluctuationSampleIntervalNear[] = "FluctuationSampleIntervalNear";
inline constexpr char FluctuationVolumeRangeFar[] = "FluctuationVolumeRangeFar";
inline constexpr char FluctuationSampleIntervalFar[] = "FluctuationSampleIntervalFar";
inline constexpr char FluctuationVolumeRangeBigWave[] = "FluctuationVolumeRangeBigWave";
inline constexpr char FluctuationSampleIntervalBW[] = "FluctuationSampleIntervalBW";
inline constexpr char FluctuationDelayTime[] = "FluctuationDelayTime";
inline constexpr char FluctuationShrinkWindSpeedMin[] = "FluctuationShrinkWindSpeedMin";
inline constexpr char FluctuationShrinkWindSpeedMax[] = "FluctuationShrinkWindSpeedMax";
}  // namespace GrassLeafFluctuatorSettingKeys

namespace __attribute__((visibility("hidden"))) GrassLeafFluctuatorSettingDefaults {
extern const float FluctuationVolumeRangeNear;  // retail default: 1.5f (@ 0x83f30598)
extern const float FluctuationSampleIntervalNear;  // retail default: 0.1f (@ 0x83f3059c)
extern const float FluctuationVolumeRangeFar;  // retail default: 1.5f (@ 0x83f305a0)
extern const float FluctuationSampleIntervalFar;  // retail default: 0.8f (@ 0x83f305a4)
extern const float FluctuationVolumeRangeBigWave;  // retail default: 2.0f (@ 0x83f305a8)
extern const float FluctuationSampleIntervalBW;  // retail default: 1.0f (@ 0x83f305ac)
extern const float FluctuationDelayTime;  // retail default: 3.0f (@ 0x83f305b0)
extern const float FluctuationShrinkWindSpeedMin;  // retail default: 0.0f (@ 0x83f305b4)
extern const float FluctuationShrinkWindSpeedMax;  // retail default: 7.5f (@ 0x83f305b8)
}  // namespace GrassLeafFluctuatorSettingDefaults

pp::VisitResult GrassLeafFluctuatorSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GrassLeafFluctuatorSettingKeys::Key, m##Key, &GrassLeafFluctuatorSetting::m##Key##Override, \
                             Index, GrassLeafFluctuatorSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationVolumeRangeNear, 0);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationSampleIntervalNear, 1);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationVolumeRangeFar, 2);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationSampleIntervalFar, 3);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationVolumeRangeBigWave, 4);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationSampleIntervalBW, 5);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationDelayTime, 6);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationShrinkWindSpeedMin, 7);
    VISIT_FIELD(GrassLeafFluctuatorSetting, FluctuationShrinkWindSpeedMax, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
