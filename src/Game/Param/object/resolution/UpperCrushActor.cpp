#include "game/param/object/UpperCrushActor.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) UpperCrushActorKeys {
inline constexpr char EventRequestDelayFrame[] = "EventRequestDelayFrame";
}  // namespace UpperCrushActorKeys

pp::VisitResult UpperCrushActor::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(UpperCrushActorKeys::EventRequestDelayFrame, getEventRequestDelayFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
