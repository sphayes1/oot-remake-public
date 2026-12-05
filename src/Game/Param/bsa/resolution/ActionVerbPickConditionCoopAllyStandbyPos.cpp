#include "game/param/bsa/ActionVerbPickConditionCoopAllyStandbyPos.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionCoopAllyStandbyPosKeys {
inline constexpr char Distance[] = "Distance";
inline constexpr char IsUseFarDistance[] = "IsUseFarDistance";
}  // namespace ActionVerbPickConditionCoopAllyStandbyPosKeys

pp::VisitResult ActionVerbPickConditionCoopAllyStandbyPos::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionCoopAllyStandbyPosKeys::Distance, getDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionCoopAllyStandbyPosKeys::IsUseFarDistance, getIsUseFarDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
