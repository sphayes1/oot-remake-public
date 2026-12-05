#include "game/param/ragdollreaction/ReactionAdditionalParamTableCell.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ragdollreaction {

namespace __attribute__((visibility("hidden"))) ReactionAdditionalParamTableCellKeys {
inline constexpr char ElementPathForSmallDamage[] = "ElementPathForSmallDamage";
inline constexpr char ElementPathForFullDynamic[] = "ElementPathForFullDynamic";
}  // namespace ReactionAdditionalParamTableCellKeys

pp::VisitResult ReactionAdditionalParamTableCell::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ReactionAdditionalParamTableCellKeys::ElementPathForSmallDamage, getElementPathForSmallDamage()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReactionAdditionalParamTableCellKeys::ElementPathForFullDynamic, getElementPathForFullDynamic()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction
