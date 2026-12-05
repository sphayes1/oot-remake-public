#include "game/param/aischedule/EachFrame.h"

namespace game::aischedule { class EventEntryBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::EventEntryBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) EachFrameKeys {
inline constexpr char EventName[] = "EventName";
}  // namespace EachFrameKeys

namespace __attribute__((visibility("hidden"))) EachFrameDefaults {
extern const sead::SafeString EventName;
}  // namespace EachFrameDefaults

pp::VisitResult EachFrame::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EventEntryBase>(this, EachFrameKeys::EventName, mEventName,
            &EachFrame::mEventNameOverride, 0, EachFrameDefaults::EventName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
