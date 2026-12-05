#include "game/param/engine/framework/SpStepRateCell.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::framework {

namespace __attribute__((visibility("hidden"))) SpStepRateCellKeys {
inline constexpr char SpStepRate[] = "SpStepRate";
}  // namespace SpStepRateCellKeys

pp::VisitResult SpStepRateCell::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SpStepRateCellKeys::SpStepRate, getSpStepRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::framework
