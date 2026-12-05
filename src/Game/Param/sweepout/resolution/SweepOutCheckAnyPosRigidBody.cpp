#include "game/param/sweepout/SweepOutCheckAnyPosRigidBody.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) SweepOutCheckAnyPosRigidBodyKeys {
inline constexpr char IsIgnoreHitWithCluster[] = "IsIgnoreHitWithCluster";
}  // namespace SweepOutCheckAnyPosRigidBodyKeys

pp::VisitResult SweepOutCheckAnyPosRigidBody::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SweepOutCheckAnyPosRigidBodyKeys::IsIgnoreHitWithCluster, getIsIgnoreHitWithCluster()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
