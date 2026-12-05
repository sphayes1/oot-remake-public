#include "game/param/aischedule/EventEntryBase.h"

namespace pp {
template <> struct ParamParent<game::aischedule::EventEntryBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) EventEntryBaseKeys {
inline constexpr char EventName[] = "EventName";
}  // namespace EventEntryBaseKeys

namespace __attribute__((visibility("hidden"))) EventEntryBaseDefaults {
extern const sead::SafeString EventName;
}  // namespace EventEntryBaseDefaults

pp::VisitResult EventEntryBase::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EventEntryBase>(this, EventEntryBaseKeys::EventName, mEventName,
            &EventEntryBase::mEventNameOverride, 0, EventEntryBaseDefaults::EventName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
