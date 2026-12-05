#include "game/param/bsa/ActionVerbPickConditionBBBool.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionBBBoolKeys {
inline constexpr char BBName[] = "BBName";
inline constexpr char BBCondition[] = "BBCondition";
}  // namespace ActionVerbPickConditionBBBoolKeys

pp::VisitResult ActionVerbPickConditionBBBool::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionBBBoolKeys::BBName, getBBName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionBBBoolKeys::BBCondition, getBBCondition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
