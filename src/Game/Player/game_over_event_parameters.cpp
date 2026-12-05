#include "game/player/gameOverEventParameters.h"

namespace pp {
template <> struct ParamParent<game::player::GameOverEvent> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) GameOverEventKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char BeforehandLoadGameData[] = "BeforehandLoadGameData";
inline constexpr char InvBeforehandLoadGameData[] = "InvBeforehandLoadGameData";
inline constexpr char PlayGameData[] = "PlayGameData";
inline constexpr char InvPlayGameData[] = "InvPlayGameData";
}

namespace __attribute__((visibility("hidden"))) GameOverEventDefaults {
extern __attribute__((visibility("hidden"))) const sead::SafeString EventName;
extern __attribute__((visibility("hidden"))) const sead::SafeString BeforehandLoadGameData;
inline constexpr bool InvBeforehandLoadGameData = false;
extern __attribute__((visibility("hidden"))) const sead::SafeString PlayGameData;
inline constexpr bool InvPlayGameData = false;
}

pp::VisitResult GameOverEvent::registerFields(pp::ParamVisitor& visitor) {
    using Owner = GameOverEvent;
    namespace keys = GameOverEventKeys;
    namespace defaults = GameOverEventDefaults;

    if (visitor.field<Owner>(this, keys::EventName, mEventName,
                             &Owner::mEventNameOverride, 0, defaults::EventName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::BeforehandLoadGameData, mBeforehandLoadGameData,
                             &Owner::mBeforehandLoadGameDataOverride, 1, defaults::BeforehandLoadGameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::InvBeforehandLoadGameData, mInvBeforehandLoadGameData,
                             &Owner::mInvBeforehandLoadGameDataOverride, 2, defaults::InvBeforehandLoadGameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::PlayGameData, mPlayGameData,
                             &Owner::mPlayGameDataOverride, 3, defaults::PlayGameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::InvPlayGameData, mInvPlayGameData,
                             &Owner::mInvPlayGameDataOverride, 4, defaults::InvPlayGameData) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::player
