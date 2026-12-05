#include "game/param/phive/CollectionModeSettingUnitSensorParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::CollectionModeSettingUnitSensorParamCollectionModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CollectionModeSettingUnitSensorParamKeys {
inline constexpr char IsAllLayer[] = "IsAllLayer";
inline constexpr char TargetLayer[] = "TargetLayer";
inline constexpr char CollectionMode[] = "CollectionMode";
}  // namespace CollectionModeSettingUnitSensorParamKeys

pp::VisitResult CollectionModeSettingUnitSensorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CollectionModeSettingUnitSensorParamKeys::IsAllLayer, getIsAllLayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CollectionModeSettingUnitSensorParamKeys::TargetLayer, getTargetLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(CollectionModeSettingUnitSensorParamKeys::CollectionMode, getCollectionMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
