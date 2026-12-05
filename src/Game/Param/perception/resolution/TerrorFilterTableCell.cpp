#include "game/param/perception/TerrorFilterTableCell.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) TerrorFilterTableCellKeys {
inline constexpr char IsReceive[] = "IsReceive";
}  // namespace TerrorFilterTableCellKeys

pp::VisitResult TerrorFilterTableCell::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TerrorFilterTableCellKeys::IsReceive, getIsReceive()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
