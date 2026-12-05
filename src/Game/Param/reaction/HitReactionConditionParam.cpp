#include "game/param/reaction/HitReactionConditionParam.h"

namespace pp {
template <> struct ParamParent<game::reaction::HitReactionConditionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) HitReactionConditionParamDefaults {
extern const bool IsEnabledReaction;  // retail default: true (@ 0x83f2c344)
extern const HitReactionConditionParamHitReactionTypeValue HitReactionType;
extern const sead::SafeString HitReactionUserEffect;
extern const sead::SafeString HitReactionUserEffectName;
extern const sead::SafeString HitReactionUserSoundName;
extern const sead::SafeString AttackerIdentifier;
extern const unsigned int AttackerIdentifierHash;  // retail default: 0u (@ 0x83f2c34c)
extern const bool IsMatchOrDamageFlags;  // retail default: false (@ 0x83f2c350)
extern const bool IsMatchOrDamageTypes;  // retail default: false (@ 0x83f2c351)
extern const bool IsMatchOrDamageAttrs;  // retail default: false (@ 0x83f2c352)
extern const bool IsMatchOrDamageElements;  // retail default: false (@ 0x83f2c353)
extern const bool IsMatchOrBadCodition;  // retail default: false (@ 0x83f2c354)
extern const bool IsMatchOrSourceAffiliation;  // retail default: false (@ 0x83f2c355)
extern const bool IsMatchOrTargetAffiliation;  // retail default: false (@ 0x83f2c356)
}  // namespace HitReactionConditionParamDefaults

pp::VisitResult HitReactionConditionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, HitReactionConditionParamKeys::Key, m##Key, &HitReactionConditionParam::m##Key##Override, \
                             Index, HitReactionConditionParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(HitReactionConditionParam, IsEnabledReaction, 0);
    VISIT_FIELD(HitReactionConditionParam, HitReactionType, 1);
    VISIT_FIELD(HitReactionConditionParam, HitReactionUserEffect, 2);
    VISIT_FIELD(HitReactionConditionParam, HitReactionUserEffectName, 3);
    VISIT_FIELD(HitReactionConditionParam, HitReactionUserSoundName, 4);
    VISIT_FIELD(HitReactionConditionParam, AttackerIdentifier, 5);
    VISIT_FIELD(HitReactionConditionParam, AttackerIdentifierHash, 6);
    VISIT_FIELD(HitReactionConditionParam, IsMatchOrDamageFlags, 7);
    VISIT_FIELD(HitReactionConditionParam, IsMatchOrDamageTypes, 9);
    VISIT_FIELD(HitReactionConditionParam, IsMatchOrDamageAttrs, 11);
    VISIT_FIELD(HitReactionConditionParam, IsMatchOrDamageElements, 13);
    VISIT_FIELD(HitReactionConditionParam, IsMatchOrBadCodition, 15);
    VISIT_FIELD(HitReactionConditionParam, IsMatchOrSourceAffiliation, 17);
    VISIT_FIELD(HitReactionConditionParam, IsMatchOrTargetAffiliation, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction
