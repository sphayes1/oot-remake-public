#include "game/param/object/GoronLargePot_PrizeInfo.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GoronLargePot_PrizeInfoKeys {
inline constexpr char PrizeActor[] = "PrizeActor";
inline constexpr char SubstitutePrizeActor[] = "SubstitutePrizeActor";
}  // namespace GoronLargePot_PrizeInfoKeys

pp::VisitResult GoronLargePot_PrizeInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GoronLargePot_PrizeInfoKeys::PrizeActor, getPrizeActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GoronLargePot_PrizeInfoKeys::SubstitutePrizeActor, getSubstitutePrizeActor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
