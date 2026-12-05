#include "game/param/phive/VolumeStatsSourceParam.h"

namespace pp {
template <> struct ParamParent<phive::VolumeStatsSourceParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) VolumeStatsSourceParamDefaults {
extern const bool IsUseMutableLayer;  // retail default: false (@ 0x83f8ad3e)
extern const int MutableLayerPreset;  // retail default: 0 (@ 0x83f8ad40)
extern const sead::SafeString DynamicLayerPreset;
}  // namespace VolumeStatsSourceParamDefaults

pp::VisitResult VolumeStatsSourceParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, VolumeStatsSourceParamKeys::Key, m##Key, &VolumeStatsSourceParam::m##Key##Override, \
                             Index, VolumeStatsSourceParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(VolumeStatsSourceParam, IsUseMutableLayer, 1);
    VISIT_FIELD(VolumeStatsSourceParam, MutableLayerPreset, 2);
    VISIT_FIELD(VolumeStatsSourceParam, DynamicLayerPreset, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
