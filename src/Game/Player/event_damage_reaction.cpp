#include "game/player/eventDamageReaction.h"

namespace pp {
template <> struct ParamParent<game::bsa::EventOverrideReactionSetting> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::ReactionKey>;
extern template class TypedParam<game::bsa::ReactionOverrideCondition>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::ReactionIntensity>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) EventOverrideReactionSettingKeys {
inline constexpr char Key[] = "Key";
inline constexpr char IsUseAllType[] = "IsUseAllType";
inline constexpr char AttackIdentifier[] = "AttackIdentifier";
inline constexpr char AttackIdentifierHash[] = "AttackIdentifierHash";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char OverrideCondition[] = "OverrideCondition";
inline constexpr char OnlyInAir[] = "OnlyInAir";
inline constexpr char IsUseNoneReaction[] = "IsUseNoneReaction";
inline constexpr char IsIgnoreActionSetting[] = "IsIgnoreActionSetting";
inline constexpr char OverrideActionVerb[] = "OverrideActionVerb";
}  // namespace EventOverrideReactionSettingKeys

namespace __attribute__((visibility("hidden"))) EventOverrideReactionSettingDefaults {
inline constexpr game::bsa::ReactionKey Key = static_cast<game::bsa::ReactionKey>(0);
inline constexpr bool IsUseAllType = true;
extern const sead::SafeString AttackIdentifier;
inline constexpr unsigned int AttackIdentifierHash = 0u;
inline constexpr game::bsa::ReactionIntensity Intensity = static_cast<game::bsa::ReactionIntensity>(0);
inline constexpr game::bsa::ReactionOverrideCondition OverrideCondition = static_cast<game::bsa::ReactionOverrideCondition>(0);
inline constexpr bool OnlyInAir = false;
inline constexpr bool IsUseNoneReaction = false;
inline constexpr bool IsIgnoreActionSetting = false;
inline constexpr game::bsa::ActionVerb OverrideActionVerb = static_cast<game::bsa::ActionVerb>(134);
}  // namespace EventOverrideReactionSettingDefaults

pp::VisitResult EventOverrideReactionSetting::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = EventOverrideReactionSettingKeys;
    namespace defaults = EventOverrideReactionSettingDefaults;
    using Owner = EventOverrideReactionSetting;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Key, mKey,
                             &Owner::mKeyOverride, 0, defaults::Key)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsUseAllType, mIsUseAllType,
                             &Owner::mIsUseAllTypeOverride, 1, defaults::IsUseAllType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIdentifier, mAttackIdentifier,
                             &Owner::mAttackIdentifierOverride, 3, defaults::AttackIdentifier)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIdentifierHash, mAttackIdentifierHash,
                             &Owner::mAttackIdentifierHashOverride, 4, defaults::AttackIdentifierHash)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Intensity, mIntensity,
                             &Owner::mIntensityOverride, 5, defaults::Intensity)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::OverrideCondition, mOverrideCondition,
                             &Owner::mOverrideConditionOverride, 6, defaults::OverrideCondition)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::OnlyInAir, mOnlyInAir,
                             &Owner::mOnlyInAirOverride, 7, defaults::OnlyInAir)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsUseNoneReaction, mIsUseNoneReaction,
                             &Owner::mIsUseNoneReactionOverride, 8, defaults::IsUseNoneReaction)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsIgnoreActionSetting, mIsIgnoreActionSetting,
                             &Owner::mIsIgnoreActionSettingOverride, 9, defaults::IsIgnoreActionSetting)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::OverrideActionVerb, mOverrideActionVerb,
                             &Owner::mOverrideActionVerbOverride, 10, defaults::OverrideActionVerb)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult EventOverrideReactionSetting::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = EventOverrideReactionSettingKeys;

    if (visitor.field(keys::Key, getKey())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUseAllType, getIsUseAllType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackIdentifier, getAttackIdentifier())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AttackIdentifierHash, getAttackIdentifierHash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Intensity, getIntensity())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OverrideCondition, getOverrideCondition())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OnlyInAir, getOnlyInAir())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUseNoneReaction, getIsUseNoneReaction())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsIgnoreActionSetting, getIsIgnoreActionSetting())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OverrideActionVerb, getOverrideActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
