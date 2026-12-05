#include "engine/event/GlobalResidentEvent.h"

namespace pp {
template <> struct ParamParent<engine::event::GlobalResidentEvent> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) GlobalResidentEventKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char StartGameData[] = "StartGameData";
inline constexpr char InvStartGameData[] = "InvStartGameData";
inline constexpr char FinishGameData[] = "FinishGameData";
inline constexpr char InvFinishGameData[] = "InvFinishGameData";
}  // namespace GlobalResidentEventKeys

namespace __attribute__((visibility("hidden"))) GlobalResidentEventDefaults {
extern const sead::SafeString EventName;
extern const sead::SafeString StartGameData;
extern const bool InvStartGameData;
extern const sead::SafeString FinishGameData;
extern const bool InvFinishGameData;
}  // namespace GlobalResidentEventDefaults

pp::VisitResult GlobalResidentEvent::registerFields(pp::ParamVisitor& visitor) {
    using Self = GlobalResidentEvent;
    namespace keys = GlobalResidentEventKeys;
    namespace defaults = GlobalResidentEventDefaults;

    if (visitor.field<Self>(
            this, keys::EventName, mEventName,
            &Self::mEventNameOverride, 0, defaults::EventName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::StartGameData, mStartGameData,
            &Self::mStartGameDataOverride, 1, defaults::StartGameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::InvStartGameData, mInvStartGameData,
            &Self::mInvStartGameDataOverride, 2, defaults::InvStartGameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::FinishGameData, mFinishGameData,
            &Self::mFinishGameDataOverride, 3, defaults::FinishGameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(
            this, keys::InvFinishGameData, mInvFinishGameData,
            &Self::mInvFinishGameDataOverride, 4, defaults::InvFinishGameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
