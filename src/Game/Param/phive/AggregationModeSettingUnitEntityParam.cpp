#include "game/param/phive/AggregationModeSettingUnitEntityParam.h"

namespace pp {
template <> struct ParamParent<phive::AggregationModeSettingUnitEntityParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::AggregationModeSettingUnitEntityParamAggregationModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) AggregationModeSettingUnitEntityParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char AggregationMode[] = "AggregationMode";
}  // namespace AggregationModeSettingUnitEntityParamKeys

namespace __attribute__((visibility("hidden"))) AggregationModeSettingUnitEntityParamDefaults {
extern const bool IsAllLayer;  // retail default: false (@ 0x83f8bdaa)
extern const sead::SafeString TargetLayer;
extern const AggregationModeSettingUnitEntityParamAggregationModeValue AggregationMode;
}  // namespace AggregationModeSettingUnitEntityParamDefaults

pp::VisitResult AggregationModeSettingUnitEntityParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, AggregationModeSettingUnitEntityParamKeys::Key, m##Key, &AggregationModeSettingUnitEntityParam::m##Key##Override, \
                             Index, AggregationModeSettingUnitEntityParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AggregationModeSettingUnitEntityParam, IsAllLayer, 0);
    VISIT_FIELD(AggregationModeSettingUnitEntityParam, TargetLayer, 1);
    VISIT_FIELD(AggregationModeSettingUnitEntityParam, AggregationMode, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
