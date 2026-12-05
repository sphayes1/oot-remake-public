#include "game/param/bsa/ActionSeq_RailMoveToDefault.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_RailMoveToDefaultKeys {
inline constexpr char IsOneWay[] = "IsOneWay";
inline constexpr char UseRailEndPointSpecialAction[] = "UseRailEndPointSpecialAction";
}  // namespace ActionSeq_RailMoveToDefaultKeys

pp::VisitResult ActionSeq_RailMoveToDefault::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_RailMoveToDefaultKeys::IsOneWay, getIsOneWay()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_RailMoveToDefaultKeys::UseRailEndPointSpecialAction, getUseRailEndPointSpecialAction()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
