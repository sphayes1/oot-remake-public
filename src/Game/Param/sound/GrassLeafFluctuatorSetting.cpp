#include "game/param/sound/GrassLeafFluctuatorSetting.h"

namespace pp {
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

pp::VisitResult GrassLeafFluctuatorSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationVolumeRangeNear, getFluctuationVolumeRangeNear())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationSampleIntervalNear, getFluctuationSampleIntervalNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationVolumeRangeFar, getFluctuationVolumeRangeFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationSampleIntervalFar, getFluctuationSampleIntervalFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationVolumeRangeBigWave, getFluctuationVolumeRangeBigWave()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationSampleIntervalBW, getFluctuationSampleIntervalBW()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationDelayTime, getFluctuationDelayTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationShrinkWindSpeedMin, getFluctuationShrinkWindSpeedMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrassLeafFluctuatorSettingKeys::FluctuationShrinkWindSpeedMax, getFluctuationShrinkWindSpeedMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
