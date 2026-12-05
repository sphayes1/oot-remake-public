#include "game/param/event/GameFunctionSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::event::GameFunctionSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::event::GameFunctionSettingNaviEventTypeValue>;
extern template class TypedParam<game::event::GameFunctionSettingPlayerHeadArmorStateValue>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) GameFunctionSettingKeys {
inline constexpr char NotParticipateEventMemberRidden[] = "NotParticipateEventMemberRidden";
inline constexpr char ParticipateAllNonHostile[] = "ParticipateAllNonHostile";
inline constexpr char PlayerHeadArmorState[] = "PlayerHeadArmorState";
inline constexpr char CancelSpStepRateOnEventStart[] = "CancelSpStepRateOnEventStart";
inline constexpr char IsWorldTimeStop[] = "IsWorldTimeStop";
inline constexpr char IsWaitPlayerLand[] = "IsWaitPlayerLand";
inline constexpr char NaviEventType[] = "NaviEventType";
inline constexpr char HidePlayersProjectiles[] = "HidePlayersProjectiles";
inline constexpr char IsSimpleRelocate[] = "IsSimpleRelocate";
}  // namespace GameFunctionSettingKeys

namespace __attribute__((visibility("hidden"))) GameFunctionSettingDefaults {
extern const bool NotParticipateEventMemberRidden;  // retail default: false (@ 0x83f0f889)
extern const bool ParticipateAllNonHostile;  // retail default: false (@ 0x83f0f88a)
extern const GameFunctionSettingPlayerHeadArmorStateValue PlayerHeadArmorState;
extern const bool CancelSpStepRateOnEventStart;  // retail default: false (@ 0x83f0f890)
extern const bool IsWorldTimeStop;  // retail default: true (@ 0x83f0f891)
extern const bool IsWaitPlayerLand;  // retail default: false (@ 0x83f0f892)
extern const GameFunctionSettingNaviEventTypeValue NaviEventType;
extern const bool HidePlayersProjectiles;  // retail default: true (@ 0x83f0f898)
extern const bool IsSimpleRelocate;  // retail default: false (@ 0x83f0f899)
}  // namespace GameFunctionSettingDefaults

pp::VisitResult GameFunctionSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GameFunctionSettingKeys::Key, m##Key, &GameFunctionSetting::m##Key##Override, \
                             Index, GameFunctionSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameFunctionSetting, NotParticipateEventMemberRidden, 0);
    VISIT_FIELD(GameFunctionSetting, ParticipateAllNonHostile, 1);
    VISIT_FIELD(GameFunctionSetting, PlayerHeadArmorState, 2);
    VISIT_FIELD(GameFunctionSetting, CancelSpStepRateOnEventStart, 3);
    VISIT_FIELD(GameFunctionSetting, IsWorldTimeStop, 4);
    VISIT_FIELD(GameFunctionSetting, IsWaitPlayerLand, 5);
    VISIT_FIELD(GameFunctionSetting, NaviEventType, 6);
    VISIT_FIELD(GameFunctionSetting, HidePlayersProjectiles, 7);
    VISIT_FIELD(GameFunctionSetting, IsSimpleRelocate, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event
