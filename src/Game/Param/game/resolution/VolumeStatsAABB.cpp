#include "game/param/VolumeStatsAABB.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) VolumeStatsAABBKeys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace VolumeStatsAABBKeys

pp::VisitResult VolumeStatsAABB::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(VolumeStatsAABBKeys::Min, getMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(VolumeStatsAABBKeys::Max, getMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game
