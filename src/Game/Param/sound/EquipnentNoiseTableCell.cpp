#include "game/param/sound/EquipnentNoiseTableCell.h"

namespace pp { class CombinationDataCellBase; }

namespace pp {
template <> struct ParamParent<game::sound::EquipnentNoiseTableCell> { using Type = pp::CombinationDataCellBase; };
extern template class ParamClassInfo<pp::CombinationDataCellBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::EquipnentNoiseTableCell>();
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EquipnentNoiseTableCellKeys {
inline constexpr char BlendRate[] = "BlendRate";
inline constexpr char Delay[] = "Delay";
}  // namespace EquipnentNoiseTableCellKeys

namespace __attribute__((visibility("hidden"))) EquipnentNoiseTableCellDefaults {
extern const float BlendRate;  // retail default: 0.0f (@ 0x83f30560)
extern const float Delay;  // retail default: 0.0f (@ 0x83f30564)
}  // namespace EquipnentNoiseTableCellDefaults

pp::VisitResult EquipnentNoiseTableCell::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<EquipnentNoiseTableCell>(this, EquipnentNoiseTableCellKeys::BlendRate, mBlendRate,
            &EquipnentNoiseTableCell::mBlendRateOverride, 0, EquipnentNoiseTableCellDefaults::BlendRate))
        return pp::VisitResult::Stop;
    if (visitor.field<EquipnentNoiseTableCell>(this, EquipnentNoiseTableCellKeys::Delay, mDelay,
            &EquipnentNoiseTableCell::mDelayOverride, 1, EquipnentNoiseTableCellDefaults::Delay))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
