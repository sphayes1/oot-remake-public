#include "game/param/bsa/ActionSeq_LoachWander.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_LoachWanderKeys {
inline constexpr char MaxWaitTime[] = "MaxWaitTime";
inline constexpr char MinimunWaitTime[] = "MinimunWaitTime";
}  // namespace ActionSeq_LoachWanderKeys

pp::VisitResult ActionSeq_LoachWander::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_LoachWanderKeys::MaxWaitTime, getMaxWaitTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_LoachWanderKeys::MinimunWaitTime, getMinimunWaitTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
