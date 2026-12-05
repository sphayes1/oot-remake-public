#include "game/param/bsa/MeleeAttackRanges.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) MeleeAttackRangesKeys {
inline constexpr char MeleeAttackRangeXZ[] = "MeleeAttackRangeXZ";
inline constexpr char MeleeAttackRangeYMax[] = "MeleeAttackRangeYMax";
inline constexpr char MeleeAttackRangeYMin[] = "MeleeAttackRangeYMin";
}  // namespace MeleeAttackRangesKeys

pp::VisitResult MeleeAttackRanges::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MeleeAttackRangesKeys::MeleeAttackRangeXZ, getMeleeAttackRangeXZ())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MeleeAttackRangesKeys::MeleeAttackRangeYMax, getMeleeAttackRangeYMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(MeleeAttackRangesKeys::MeleeAttackRangeYMin, getMeleeAttackRangeYMin()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
