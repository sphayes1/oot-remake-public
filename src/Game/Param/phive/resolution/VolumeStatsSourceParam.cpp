#include "game/param/phive/VolumeStatsSourceParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) VolumeStatsSourceParamKeys {
inline constexpr char IsUseMutableLayer[] = "IsUseMutableLayer";
inline constexpr char MutableLayerPreset[] = "MutableLayerPreset";
inline constexpr char DynamicLayerPreset[] = "DynamicLayerPreset";
}  // namespace VolumeStatsSourceParamKeys

pp::VisitResult VolumeStatsSourceParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(VolumeStatsSourceParamKeys::IsUseMutableLayer, getIsUseMutableLayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeStatsSourceParamKeys::MutableLayerPreset, getMutableLayerPreset()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeStatsSourceParamKeys::DynamicLayerPreset, getDynamicLayerPreset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
