#include "game/param/aischedule/OnStepStart.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnStepStartKeys {
inline constexpr char IsStarter[] = "IsStarter";
}  // namespace OnStepStartKeys

pp::VisitResult OnStepStart::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(OnStepStartKeys::IsStarter, getIsStarter()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
