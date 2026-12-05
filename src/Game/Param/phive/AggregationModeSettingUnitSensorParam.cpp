#include "game/param/phive/AggregationModeSettingUnitSensorParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::AggregationModeSettingUnitSensorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::AggregationModeSettingUnitSensorParamAggregationModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) AggregationModeSettingUnitSensorParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char AggregationMode[] = "AggregationMode";
}  // namespace AggregationModeSettingUnitSensorParamKeys

namespace __attribute__((visibility("hidden"))) AggregationModeSettingUnitSensorParamDefaults {
extern const bool IsAllLayer;  // retail default: false (@ 0x83f8bdf4)
extern const sead::SafeString TargetLayer;
extern const AggregationModeSettingUnitSensorParamAggregationModeValue AggregationMode;
}  // namespace AggregationModeSettingUnitSensorParamDefaults

pp::VisitResult AggregationModeSettingUnitSensorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AggregationModeSettingUnitSensorParamKeys::Key, m##Key, &AggregationModeSettingUnitSensorParam::m##Key##Override, \
                             Index, AggregationModeSettingUnitSensorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AggregationModeSettingUnitSensorParam, IsAllLayer, 0);
    VISIT_FIELD(AggregationModeSettingUnitSensorParam, TargetLayer, 1);
    VISIT_FIELD(AggregationModeSettingUnitSensorParam, AggregationMode, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
