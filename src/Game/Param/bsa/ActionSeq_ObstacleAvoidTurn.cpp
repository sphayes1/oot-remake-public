#include "game/param/bsa/ActionSeq_ObstacleAvoidTurn.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_ObstacleAvoidTurnKeys {
inline constexpr char ObstacleCheckDist[] = "ObstacleCheckDist";
}  // namespace ActionSeq_ObstacleAvoidTurnKeys

pp::VisitResult ActionSeq_ObstacleAvoidTurn::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_ObstacleAvoidTurnKeys::ObstacleCheckDist, getObstacleCheckDist()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
