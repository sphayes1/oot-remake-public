#include "game/param/engine/framework/SpStepRateCell.h"

namespace pp { class CombinationDataCellBase; }

namespace pp {
template <> struct ParamParent<engine::framework::SpStepRateCell> { using Type = pp::CombinationDataCellBase; };
extern template class ParamClassInfo<pp::CombinationDataCellBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::framework {

namespace __attribute__((visibility("hidden"))) SpStepRateCellKeys {
inline constexpr char SpStepRate[] = "SpStepRate";
}  // namespace SpStepRateCellKeys

namespace __attribute__((visibility("hidden"))) SpStepRateCellDefaults {
extern const float SpStepRate;  // retail default: 1.0f (@ 0x83f911d4)
}  // namespace SpStepRateCellDefaults

pp::VisitResult SpStepRateCell::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<SpStepRateCell>(this, SpStepRateCellKeys::SpStepRate, mSpStepRate,
            &SpStepRateCell::mSpStepRateOverride, 0, SpStepRateCellDefaults::SpStepRate))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::framework
