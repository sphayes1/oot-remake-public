#include "game/param/event/GameFunctionSetting.h"

namespace pp {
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

pp::VisitResult GameFunctionSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GameFunctionSettingKeys::NotParticipateEventMemberRidden, getNotParticipateEventMemberRidden())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::ParticipateAllNonHostile, getParticipateAllNonHostile()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::PlayerHeadArmorState, getPlayerHeadArmorState()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::CancelSpStepRateOnEventStart, getCancelSpStepRateOnEventStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::IsWorldTimeStop, getIsWorldTimeStop()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::IsWaitPlayerLand, getIsWaitPlayerLand()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::NaviEventType, getNaviEventType()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::HidePlayersProjectiles, getHidePlayersProjectiles()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameFunctionSettingKeys::IsSimpleRelocate, getIsSimpleRelocate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
