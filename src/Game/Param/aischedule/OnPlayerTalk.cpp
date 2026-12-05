#include "game/param/aischedule/OnPlayerTalk.h"

namespace game::aischedule { class EventEntryBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::EventEntryBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::aischedule::OnPlayerTalk> { using Type = game::aischedule::EventEntryBase; };
extern template class ParamClassInfo<game::aischedule::EventEntryBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnPlayerTalkKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char IsCheckAttention[] = "IsCheckAttention";
}  // namespace OnPlayerTalkKeys

namespace __attribute__((visibility("hidden"))) OnPlayerTalkDefaults {
extern const sead::SafeString EventName;
extern const bool IsCheckAttention;  // retail default: false (@ 0x83f0e45d)
}  // namespace OnPlayerTalkDefaults

pp::VisitResult OnPlayerTalk::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EventEntryBase>(this, OnPlayerTalkKeys::EventName, mEventName,
            &OnPlayerTalk::mEventNameOverride, 0, OnPlayerTalkDefaults::EventName))
        return pp::VisitResult::Stop;
    if (visitor.field<OnPlayerTalk>(this, OnPlayerTalkKeys::IsCheckAttention, mIsCheckAttention,
            &OnPlayerTalk::mIsCheckAttentionOverride, 0, OnPlayerTalkDefaults::IsCheckAttention))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
