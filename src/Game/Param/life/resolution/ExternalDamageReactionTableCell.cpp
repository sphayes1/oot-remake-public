#include "game/param/life/ExternalDamageReactionTableCell.h"

namespace pp {
extern template class TypedParam<game::life::ExternalDamageReactionTableCellActionVerbValue>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ExternalDamageReactionTableCellKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
}  // namespace ExternalDamageReactionTableCellKeys

pp::VisitResult ExternalDamageReactionTableCell::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ExternalDamageReactionTableCellKeys::ActionVerb, getActionVerb()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
