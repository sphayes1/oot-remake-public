#include "game/param/phive/AggregationModeSettingUnitSensorParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::AggregationModeSettingUnitSensorParamAggregationModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) AggregationModeSettingUnitSensorParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char AggregationMode[] = "AggregationMode";
}  // namespace AggregationModeSettingUnitSensorParamKeys

pp::VisitResult AggregationModeSettingUnitSensorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AggregationModeSettingUnitSensorParamKeys::IsAllLayer, getIsAllLayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AggregationModeSettingUnitSensorParamKeys::TargetLayer, getTargetLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(AggregationModeSettingUnitSensorParamKeys::AggregationMode, getAggregationMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
