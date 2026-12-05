#include "game/param/event/EventRequestParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) EventRequestParamKeys {
inline constexpr char EventName[] = "EventName";
}  // namespace EventRequestParamKeys

pp::VisitResult EventRequestParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(EventRequestParamKeys::EventName, getEventName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
