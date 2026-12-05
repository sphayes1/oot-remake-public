#include "game/param/bsa/ActionVerbPickConditionGeneralCounter.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionGeneralCounterKeys {
inline constexpr char Key[] = "Key";
inline constexpr char IsEnded[] = "IsEnded";
}  // namespace ActionVerbPickConditionGeneralCounterKeys

pp::VisitResult ActionVerbPickConditionGeneralCounter::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionGeneralCounterKeys::Key, getKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionGeneralCounterKeys::IsEnded, getIsEnded()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
