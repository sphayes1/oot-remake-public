#include "game/param/object/HorseJumpEventObject.h"

namespace pp {
extern template class TypedParam<game::object::HorseJumpEventObjectEventTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) HorseJumpEventObjectKeys {
inline constexpr char EventType[] = "EventType";
inline constexpr char DelayFrame[] = "DelayFrame";
}  // namespace HorseJumpEventObjectKeys

pp::VisitResult HorseJumpEventObject::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HorseJumpEventObjectKeys::EventType, getEventType()))
        return pp::VisitResult::Stop;
    if (visitor.field(HorseJumpEventObjectKeys::DelayFrame, getDelayFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
