#include "game/param/aischedule/OnStepStart.h"

namespace game::aischedule { class EventEntryBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::EventEntryBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::aischedule::OnStepStart> { using Type = game::aischedule::EventEntryBase; };
extern template class ParamClassInfo<game::aischedule::EventEntryBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnStepStartKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char IsStarter[] = "IsStarter";
}  // namespace OnStepStartKeys

namespace __attribute__((visibility("hidden"))) OnStepStartDefaults {
extern const sead::SafeString EventName;
extern const bool IsStarter;  // retail default: true (@ 0x83f0e45e)
}  // namespace OnStepStartDefaults

pp::VisitResult OnStepStart::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EventEntryBase>(this, OnStepStartKeys::EventName, mEventName,
            &OnStepStart::mEventNameOverride, 0, OnStepStartDefaults::EventName))
        return pp::VisitResult::Stop;
    if (visitor.field<OnStepStart>(this, OnStepStartKeys::IsStarter, mIsStarter,
            &OnStepStart::mIsStarterOverride, 0, OnStepStartDefaults::IsStarter))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
