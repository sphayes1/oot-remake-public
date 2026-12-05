#include "game/param/sound/EquipnentNoiseTableCell.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EquipnentNoiseTableCellKeys {
inline constexpr char BlendRate[] = "BlendRate";
inline constexpr char Delay[] = "Delay";
}  // namespace EquipnentNoiseTableCellKeys

pp::VisitResult EquipnentNoiseTableCell::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(EquipnentNoiseTableCellKeys::BlendRate, getBlendRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipnentNoiseTableCellKeys::Delay, getDelay()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
