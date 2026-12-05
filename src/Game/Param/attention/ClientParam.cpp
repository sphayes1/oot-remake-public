#include "game/param/attention/ClientParam.h"

namespace pp {
template <> struct ParamParent<game::attention::ClientParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ClientParamDefaults {
extern const sead::SafeString ClientName;
extern const ClientParamAttentionTypeValue AttentionType;
extern const ClientParamActionTypeValue ActionType;
extern const ClientParamSubActionTypeValue SubActionType;
extern const ClientParamAttackTargetTypeValue AttackTargetType;
extern const ClientParamPriorityTypeValue PriorityType;
extern const float PriorityDistanceOffset;  // retail default: 0.0f (@ 0x83f11b38)
extern const bool IsPickupableMarkerDefaultValid;  // retail default: true (@ 0x83f11b3c)
extern const float DistanceThresholdForCheck;  // retail default: 0.0f (@ 0x83f11b40)
extern const bool IsCheckDistanceStrict;  // retail default: false (@ 0x83f11b44)
extern const bool IsLockOnOnly;  // retail default: false (@ 0x83f11b45)
extern const bool IsForceHammerSideAttack;  // retail default: false (@ 0x83f11b46)
extern const bool IsToMoveDekuStick;  // retail default: false (@ 0x83f11b47)
extern const bool IsOnlyTurn;  // retail default: false (@ 0x83f11b48)
extern const float LockOnPriorityMinOffset;  // retail default: 0.0f (@ 0x83f11b4c)
}  // namespace ClientParamDefaults

pp::VisitResult ClientParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ClientParamKeys::Key, m##Key, &ClientParam::m##Key##Override, \
                             Index, ClientParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ClientParam, ClientName, 0);
    VISIT_FIELD(ClientParam, AttentionType, 1);
    VISIT_FIELD(ClientParam, ActionType, 2);
    VISIT_FIELD(ClientParam, SubActionType, 3);
    VISIT_FIELD(ClientParam, AttackTargetType, 4);
    VISIT_FIELD(ClientParam, PriorityType, 5);
    VISIT_FIELD(ClientParam, PriorityDistanceOffset, 6);
    VISIT_FIELD(ClientParam, IsPickupableMarkerDefaultValid, 8);
    VISIT_FIELD(ClientParam, DistanceThresholdForCheck, 9);
    VISIT_FIELD(ClientParam, IsCheckDistanceStrict, 10);
    VISIT_FIELD(ClientParam, IsLockOnOnly, 11);
    VISIT_FIELD(ClientParam, IsForceHammerSideAttack, 12);
    VISIT_FIELD(ClientParam, IsToMoveDekuStick, 13);
    VISIT_FIELD(ClientParam, IsOnlyTurn, 14);
    VISIT_FIELD(ClientParam, LockOnPriorityMinOffset, 15);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
