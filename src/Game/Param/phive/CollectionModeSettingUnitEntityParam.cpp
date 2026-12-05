#include "game/param/phive/CollectionModeSettingUnitEntityParam.h"

namespace pp {
template <> struct ParamParent<phive::CollectionModeSettingUnitEntityParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::CollectionModeSettingUnitEntityParamCollectionModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CollectionModeSettingUnitEntityParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char CollectionMode[] = "CollectionMode";
}  // namespace CollectionModeSettingUnitEntityParamKeys

namespace __attribute__((visibility("hidden"))) CollectionModeSettingUnitEntityParamDefaults {
extern const bool IsAllLayer;  // retail default: false (@ 0x83f8bdfc)
extern const sead::SafeString TargetLayer;
extern const CollectionModeSettingUnitEntityParamCollectionModeValue CollectionMode;
}  // namespace CollectionModeSettingUnitEntityParamDefaults

pp::VisitResult CollectionModeSettingUnitEntityParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CollectionModeSettingUnitEntityParamKeys::Key, m##Key, &CollectionModeSettingUnitEntityParam::m##Key##Override, \
                             Index, CollectionModeSettingUnitEntityParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CollectionModeSettingUnitEntityParam, IsAllLayer, 0);
    VISIT_FIELD(CollectionModeSettingUnitEntityParam, TargetLayer, 1);
    VISIT_FIELD(CollectionModeSettingUnitEntityParam, CollectionMode, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
