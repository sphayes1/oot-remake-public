#include "game/param/object/SwitchStepOnTwoPeople.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SwitchStepOnTwoPeopleKeys {
inline constexpr char SliderLimitMinOnOnePerson[] = "SliderLimitMinOnOnePerson";
inline constexpr char OriginalSliderLimitMax[] = "OriginalSliderLimitMax";
}  // namespace SwitchStepOnTwoPeopleKeys

pp::VisitResult SwitchStepOnTwoPeople::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SwitchStepOnTwoPeopleKeys::SliderLimitMinOnOnePerson, getSliderLimitMinOnOnePerson()))
        return pp::VisitResult::Stop;
    if (visitor.field(SwitchStepOnTwoPeopleKeys::OriginalSliderLimitMax, getOriginalSliderLimitMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
