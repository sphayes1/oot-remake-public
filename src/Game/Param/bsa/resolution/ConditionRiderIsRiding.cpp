#include "game/param/bsa/ConditionRiderIsRiding.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionRiderIsRidingKeys {
inline constexpr char IsRiding[] = "IsRiding";
}  // namespace ConditionRiderIsRidingKeys

pp::VisitResult ConditionRiderIsRiding::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionRiderIsRidingKeys::IsRiding, getIsRiding()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
