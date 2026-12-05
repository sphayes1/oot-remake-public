#include "game/param/object/HammerSwitchParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) HammerSwitchParamKeys {
inline constexpr char OnDelayFrame[] = "OnDelayFrame";
}  // namespace HammerSwitchParamKeys

pp::VisitResult HammerSwitchParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HammerSwitchParamKeys::OnDelayFrame, getOnDelayFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
