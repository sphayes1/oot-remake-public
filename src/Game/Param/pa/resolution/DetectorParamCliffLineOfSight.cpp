#include "game/param/pa/DetectorParamCliffLineOfSight.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamCliffLineOfSightKeys {
inline constexpr char PathLength[] = "PathLength";
}  // namespace DetectorParamCliffLineOfSightKeys

pp::VisitResult DetectorParamCliffLineOfSight::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamCliffLineOfSightKeys::PathLength, getPathLength()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
