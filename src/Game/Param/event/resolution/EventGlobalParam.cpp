#include "game/param/event/EventGlobalParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) EventGlobalParamKeys {
inline constexpr char EventFadeFrame[] = "EventFadeFrame";
}  // namespace EventGlobalParamKeys

pp::VisitResult EventGlobalParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(EventGlobalParamKeys::EventFadeFrame, getEventFadeFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
