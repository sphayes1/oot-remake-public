#include "game/param/VolumeStatsAABB.h"

namespace pp {
template <> struct ParamParent<game::VolumeStatsAABB> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) VolumeStatsAABBKeys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace VolumeStatsAABBKeys

namespace __attribute__((visibility("hidden"))) VolumeStatsAABBDefaults {
extern const sead::Vector3f Min;
extern const sead::Vector3f Max;
}  // namespace VolumeStatsAABBDefaults

pp::VisitResult VolumeStatsAABB::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<VolumeStatsAABB>(this, VolumeStatsAABBKeys::Min, mMin,
            &VolumeStatsAABB::mMinOverride, 0, VolumeStatsAABBDefaults::Min))
        return pp::VisitResult::Stop;
    if (visitor.field<VolumeStatsAABB>(this, VolumeStatsAABBKeys::Max, mMax,
            &VolumeStatsAABB::mMaxOverride, 1, VolumeStatsAABBDefaults::Max))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game
