#include "game/param/phive/CollectionModeSettingUnitEntityParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::CollectionModeSettingUnitEntityParamCollectionModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CollectionModeSettingUnitEntityParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char CollectionMode[] = "CollectionMode";
}  // namespace CollectionModeSettingUnitEntityParamKeys

pp::VisitResult CollectionModeSettingUnitEntityParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CollectionModeSettingUnitEntityParamKeys::IsAllLayer, getIsAllLayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CollectionModeSettingUnitEntityParamKeys::TargetLayer, getTargetLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(CollectionModeSettingUnitEntityParamKeys::CollectionMode, getCollectionMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
