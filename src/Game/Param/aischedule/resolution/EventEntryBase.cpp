#include "game/param/aischedule/EventEntryBase.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) EventEntryBaseKeys {
inline constexpr char EventName[] = "EventName";
}  // namespace EventEntryBaseKeys

pp::VisitResult EventEntryBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EventEntryBaseKeys::EventName, getEventName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
