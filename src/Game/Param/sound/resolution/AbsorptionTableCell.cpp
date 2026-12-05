#include "game/param/sound/AbsorptionTableCell.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) AbsorptionTableCellKeys {
inline constexpr char ValueKey[] = "ValueKey";
}  // namespace AbsorptionTableCellKeys

pp::VisitResult AbsorptionTableCell::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(AbsorptionTableCellKeys::ValueKey, getValueKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
