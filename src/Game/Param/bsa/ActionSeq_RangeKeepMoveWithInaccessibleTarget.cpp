#include "game/param/bsa/ActionSeq_RangeKeepMoveWithInaccessibleTarget.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_RangeKeepMoveWithInaccessibleTargetKeys {
inline constexpr char ShootableName[] = "ShootableName";
inline constexpr char ShootableNum[] = "ShootableNum";
}  // namespace ActionSeq_RangeKeepMoveWithInaccessibleTargetKeys

pp::VisitResult ActionSeq_RangeKeepMoveWithInaccessibleTarget::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_RangeKeepMoveWithInaccessibleTargetKeys::ShootableName, getShootableName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RangeKeepMoveWithInaccessibleTargetKeys::ShootableNum, getShootableNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
