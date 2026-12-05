#include "game/param/actor/SpStepRateTargetParam.h"

namespace pp {
extern template class TypedParam<game::actor::SpStepRateTargetParamSpStepRateTargetValue>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) SpStepRateTargetParamKeys {
inline constexpr char SpStepRateTarget[] = "SpStepRateTarget";
}  // namespace SpStepRateTargetParamKeys

pp::VisitResult SpStepRateTargetParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SpStepRateTargetParamKeys::SpStepRateTarget, getSpStepRateTarget()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
