#include "game/param/phive/CollectionModeSettingUnitSensorParam.h"

namespace pp {
template <> struct ParamParent<phive::CollectionModeSettingUnitSensorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::CollectionModeSettingUnitSensorParamCollectionModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CollectionModeSettingUnitSensorParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char CollectionMode[] = "CollectionMode";
}  // namespace CollectionModeSettingUnitSensorParamKeys

namespace __attribute__((visibility("hidden"))) CollectionModeSettingUnitSensorParamDefaults {
extern const bool IsAllLayer;  // retail default: false (@ 0x83f8be58)
extern const sead::SafeString TargetLayer;
extern const CollectionModeSettingUnitSensorParamCollectionModeValue CollectionMode;
}  // namespace CollectionModeSettingUnitSensorParamDefaults

pp::VisitResult CollectionModeSettingUnitSensorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CollectionModeSettingUnitSensorParamKeys::Key, m##Key, &CollectionModeSettingUnitSensorParam::m##Key##Override, \
                             Index, CollectionModeSettingUnitSensorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CollectionModeSettingUnitSensorParam, IsAllLayer, 0);
    VISIT_FIELD(CollectionModeSettingUnitSensorParam, TargetLayer, 1);
    VISIT_FIELD(CollectionModeSettingUnitSensorParam, CollectionMode, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
