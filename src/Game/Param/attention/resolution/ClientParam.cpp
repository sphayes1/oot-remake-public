#include "game/param/attention/ClientParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::attention::ClientParamActionTypeValue>;
extern template class TypedParam<game::attention::ClientParamAttackTargetTypeValue>;
extern template class TypedParam<game::attention::ClientParamAttentionTypeValue>;
extern template class TypedParam<game::attention::ClientParamPriorityTypeValue>;
extern template class TypedParam<game::attention::ClientParamSubActionTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) ClientParamKeys {
inline constexpr char ClientName[] = "ClientName";
inline constexpr char AttentionType[] = "AttentionType";
inline constexpr char ActionType[] = "ActionType";
inline constexpr char SubActionType[] = "SubActionType";
inline constexpr char AttackTargetType[] = "AttackTargetType";
inline constexpr char PriorityType[] = "PriorityType";
inline constexpr char PriorityDistanceOffset[] = "PriorityDistanceOffset";
inline constexpr char IsPickupableMarkerDefaultValid[] = "IsPickupableMarkerDefaultValid";
inline constexpr char DistanceThresholdForCheck[] = "DistanceThresholdForCheck";
inline constexpr char IsCheckDistanceStrict[] = "IsCheckDistanceStrict";
inline constexpr char IsLockOnOnly[] = "IsLockOnOnly";
inline constexpr char IsForceHammerSideAttack[] = "IsForceHammerSideAttack";
inline constexpr char IsToMoveDekuStick[] = "IsToMoveDekuStick";
inline constexpr char IsOnlyTurn[] = "IsOnlyTurn";
inline constexpr char LockOnPriorityMinOffset[] = "LockOnPriorityMinOffset";
}  // namespace ClientParamKeys

pp::VisitResult ClientParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ClientParamKeys::ClientName, getClientName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::AttentionType, getAttentionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::ActionType, getActionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::SubActionType, getSubActionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::AttackTargetType, getAttackTargetType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::PriorityType, getPriorityType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::PriorityDistanceOffset, getPriorityDistanceOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::IsPickupableMarkerDefaultValid, getIsPickupableMarkerDefaultValid()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::DistanceThresholdForCheck, getDistanceThresholdForCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::IsCheckDistanceStrict, getIsCheckDistanceStrict()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::IsLockOnOnly, getIsLockOnOnly()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::IsForceHammerSideAttack, getIsForceHammerSideAttack()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::IsToMoveDekuStick, getIsToMoveDekuStick()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::IsOnlyTurn, getIsOnlyTurn()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClientParamKeys::LockOnPriorityMinOffset, getLockOnPriorityMinOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
