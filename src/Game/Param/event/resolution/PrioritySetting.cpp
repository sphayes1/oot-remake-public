#include "game/param/engine/event/PrioritySetting.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::event::PrioritySettingEventPriorityValue>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) PrioritySettingKeys {
inline constexpr char IsSubEvent[] = "IsSubEvent";
inline constexpr char IsNotRejectByMainEvent[] = "IsNotRejectByMainEvent";
inline constexpr char EventPriority[] = "EventPriority";
}  // namespace PrioritySettingKeys

pp::VisitResult PrioritySetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PrioritySettingKeys::IsSubEvent, getIsSubEvent())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PrioritySettingKeys::IsNotRejectByMainEvent, getIsNotRejectByMainEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(PrioritySettingKeys::EventPriority, getEventPriority()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
