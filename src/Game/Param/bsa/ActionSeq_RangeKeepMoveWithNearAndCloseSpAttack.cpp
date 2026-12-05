#include "game/param/bsa/ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_RangeKeepMoveWithNearAndCloseSpAttackKeys {
inline constexpr char CloseAttackDist[] = "CloseAttackDist";
inline constexpr char CloseAttackAngle[] = "CloseAttackAngle";
}  // namespace ActionSeq_RangeKeepMoveWithNearAndCloseSpAttackKeys

pp::VisitResult ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_RangeKeepMoveWithNearAndCloseSpAttackKeys::CloseAttackDist, getCloseAttackDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveWithNearAndCloseSpAttackKeys::CloseAttackAngle, getCloseAttackAngle()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
