#include "game/param/phive/AggregationModeSettingUnitEntityParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::AggregationModeSettingUnitEntityParamAggregationModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) AggregationModeSettingUnitEntityParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char AggregationMode[] = "AggregationMode";
}  // namespace AggregationModeSettingUnitEntityParamKeys

pp::VisitResult AggregationModeSettingUnitEntityParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AggregationModeSettingUnitEntityParamKeys::IsAllLayer, getIsAllLayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AggregationModeSettingUnitEntityParamKeys::TargetLayer, getTargetLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(AggregationModeSettingUnitEntityParamKeys::AggregationMode, getAggregationMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
