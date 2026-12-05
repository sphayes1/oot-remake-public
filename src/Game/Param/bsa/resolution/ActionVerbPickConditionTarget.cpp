#include "game/param/bsa/ActionVerbPickConditionTarget.h"

namespace pp {
extern template class TypedParam<game::bsa::ActionVerbPickConditionTargetTargetSlotValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionTargetAttentionDoActionTypeValue>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionTargetActionVerbAttributesValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char IsInvalidTargetSlot[] = "IsInvalidTargetSlot";
inline constexpr char CheckAttentionDoActionType[] = "CheckAttentionDoActionType";
inline constexpr char AttentionDoActionType[] = "AttentionDoActionType";
inline constexpr char CheckActionVerbAttributes[] = "CheckActionVerbAttributes";
inline constexpr char ActionVerbAttributes[] = "ActionVerbAttributes";
inline constexpr char IsNegativeActionVerbAttributes[] = "IsNegativeActionVerbAttributes";
inline constexpr char CheckIsForbidAttackPermission[] = "CheckIsForbidAttackPermission";
inline constexpr char IsNegativeForbidAttack[] = "IsNegativeForbidAttack";
}  // namespace ActionVerbPickConditionTargetKeys

pp::VisitResult ActionVerbPickConditionTarget::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionTargetKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::IsInvalidTargetSlot, getIsInvalidTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::CheckAttentionDoActionType, getCheckAttentionDoActionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::AttentionDoActionType, getAttentionDoActionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::CheckActionVerbAttributes, getCheckActionVerbAttributes()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::ActionVerbAttributes, getActionVerbAttributes()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::IsNegativeActionVerbAttributes, getIsNegativeActionVerbAttributes()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::CheckIsForbidAttackPermission, getCheckIsForbidAttackPermission()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetKeys::IsNegativeForbidAttack, getIsNegativeForbidAttack()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
