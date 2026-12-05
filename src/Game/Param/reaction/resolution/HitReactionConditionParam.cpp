#include "game/param/reaction/HitReactionConditionParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::reaction::HitReactionConditionParamHitReactionTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::reaction {

namespace __attribute__((visibility("hidden"))) HitReactionConditionParamKeys {
inline constexpr char IsEnabledReaction[] = "IsEnabledReaction";
inline constexpr char HitReactionType[] = "HitReactionType";
inline constexpr char HitReactionUserEffect[] = "HitReactionUserEffect";
inline constexpr char HitReactionUserEffectName[] = "HitReactionUserEffectName";
inline constexpr char HitReactionUserSoundName[] = "HitReactionUserSoundName";
inline constexpr char AttackerIdentifier[] = "AttackerIdentifier";
inline constexpr char AttackerIdentifierHash[] = "AttackerIdentifierHash";
inline constexpr char IsMatchOrDamageFlags[] = "IsMatchOrDamageFlags";
inline constexpr char IsMatchOrDamageTypes[] = "IsMatchOrDamageTypes";
inline constexpr char IsMatchOrDamageAttrs[] = "IsMatchOrDamageAttrs";
inline constexpr char IsMatchOrDamageElements[] = "IsMatchOrDamageElements";
inline constexpr char IsMatchOrBadCodition[] = "IsMatchOrBadCodition";
inline constexpr char IsMatchOrSourceAffiliation[] = "IsMatchOrSourceAffiliation";
inline constexpr char IsMatchOrTargetAffiliation[] = "IsMatchOrTargetAffiliation";
}  // namespace HitReactionConditionParamKeys

pp::VisitResult HitReactionConditionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HitReactionConditionParamKeys::IsEnabledReaction, getIsEnabledReaction())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::HitReactionType, getHitReactionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::HitReactionUserEffect, getHitReactionUserEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::HitReactionUserEffectName, getHitReactionUserEffectName()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::HitReactionUserSoundName, getHitReactionUserSoundName()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::AttackerIdentifier, getAttackerIdentifier()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::AttackerIdentifierHash, getAttackerIdentifierHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::IsMatchOrDamageFlags, getIsMatchOrDamageFlags()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::IsMatchOrDamageTypes, getIsMatchOrDamageTypes()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::IsMatchOrDamageAttrs, getIsMatchOrDamageAttrs()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::IsMatchOrDamageElements, getIsMatchOrDamageElements()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::IsMatchOrBadCodition, getIsMatchOrBadCodition()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::IsMatchOrSourceAffiliation, getIsMatchOrSourceAffiliation()))
        return pp::VisitResult::Stop;
    if (visitor.field(HitReactionConditionParamKeys::IsMatchOrTargetAffiliation, getIsMatchOrTargetAffiliation()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction
