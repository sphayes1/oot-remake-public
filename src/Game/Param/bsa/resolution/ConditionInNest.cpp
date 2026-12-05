#include "game/param/bsa/ConditionInNest.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionInNestKeys {
inline constexpr char IsInNest[] = "IsInNest";
}  // namespace ConditionInNestKeys

pp::VisitResult ConditionInNest::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionInNestKeys::IsInNest, getIsInNest()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
