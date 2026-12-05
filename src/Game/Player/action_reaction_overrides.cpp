#include "game/player/actionReactionOverrides.h"

namespace pp {
template <> struct ParamParent<game::bsa::NoReactionActionSettings> {
    using Type = pp::TypedParamBase;
};
template <> struct ParamParent<game::bsa::OverrideGuardReactionSettings> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::GuardType>;
extern template class TypedParam<game::bsa::ReactionIntensity>;
extern template class TypedParam<game::bsa::ReactionOverrideCondition>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) NoReactionActionSettingsKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char IsUseAllType[] = "IsUseAllType";
inline constexpr char AttackIdentifier[] = "AttackIdentifier";
inline constexpr char AttackIdentifierHash[] = "AttackIdentifierHash";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char OverrideCondition[] = "OverrideCondition";
inline constexpr char IsUseNoneReaction[] = "IsUseNoneReaction";
inline constexpr char OverrideActionVerb[] = "OverrideActionVerb";
}  // namespace NoReactionActionSettingsKeys

namespace __attribute__((visibility("hidden"))) NoReactionActionSettingsDefaults {
inline constexpr game::bsa::ActionVerb ActionVerb = static_cast<game::bsa::ActionVerb>(112);
inline constexpr bool IsUseAllType = true;
extern const sead::SafeString AttackIdentifier;
inline constexpr unsigned int AttackIdentifierHash = 0u;
inline constexpr game::bsa::ReactionIntensity Intensity = static_cast<game::bsa::ReactionIntensity>(1);
inline constexpr game::bsa::ReactionOverrideCondition OverrideCondition = static_cast<game::bsa::ReactionOverrideCondition>(5);
inline constexpr bool IsUseNoneReaction = true;
inline constexpr game::bsa::ActionVerb OverrideActionVerb = static_cast<game::bsa::ActionVerb>(0);
}  // namespace NoReactionActionSettingsDefaults

pp::VisitResult NoReactionActionSettings::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = NoReactionActionSettingsKeys;
    namespace defaults = NoReactionActionSettingsDefaults;
    using Owner = NoReactionActionSettings;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ActionVerb, mActionVerb,
                             &Owner::mActionVerbOverride, 0, defaults::ActionVerb)))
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
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsUseNoneReaction, mIsUseNoneReaction,
                             &Owner::mIsUseNoneReactionOverride, 7, defaults::IsUseNoneReaction)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::OverrideActionVerb, mOverrideActionVerb,
                             &Owner::mOverrideActionVerbOverride, 8, defaults::OverrideActionVerb)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) OverrideGuardReactionSettingsKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char GuardType[] = "GuardType";
inline constexpr char OverrideCondition[] = "OverrideCondition";
inline constexpr char IsOverrideAttackerActionVerb[] = "IsOverrideAttackerActionVerb";
inline constexpr char OverrideAttackerActionVerb[] = "OverrideAttackerActionVerb";
inline constexpr char IsOverrideDefenderActionVerb[] = "IsOverrideDefenderActionVerb";
inline constexpr char OverrideDefenderActionVerb[] = "OverrideDefenderActionVerb";
}  // namespace OverrideGuardReactionSettingsKeys

namespace __attribute__((visibility("hidden"))) OverrideGuardReactionSettingsDefaults {
inline constexpr game::bsa::ActionVerb ActionVerb = static_cast<game::bsa::ActionVerb>(112);
inline constexpr game::bsa::GuardType GuardType = static_cast<game::bsa::GuardType>(3);
inline constexpr game::bsa::ReactionOverrideCondition OverrideCondition = static_cast<game::bsa::ReactionOverrideCondition>(4);
inline constexpr bool IsOverrideAttackerActionVerb = true;
inline constexpr game::bsa::ActionVerb OverrideAttackerActionVerb = static_cast<game::bsa::ActionVerb>(0);
inline constexpr bool IsOverrideDefenderActionVerb = false;
inline constexpr game::bsa::ActionVerb OverrideDefenderActionVerb = static_cast<game::bsa::ActionVerb>(0);
}  // namespace OverrideGuardReactionSettingsDefaults

pp::VisitResult OverrideGuardReactionSettings::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = OverrideGuardReactionSettingsKeys;
    namespace defaults = OverrideGuardReactionSettingsDefaults;
    using Owner = OverrideGuardReactionSettings;

    if (visitor.field<Owner>(this, keys::ActionVerb, mActionVerb,
                             &Owner::mActionVerbOverride, 0, defaults::ActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::GuardType, mGuardType,
                             &Owner::mGuardTypeOverride, 1, defaults::GuardType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OverrideCondition, mOverrideCondition,
                             &Owner::mOverrideConditionOverride, 2, defaults::OverrideCondition)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsOverrideAttackerActionVerb, mIsOverrideAttackerActionVerb,
                             &Owner::mIsOverrideAttackerActionVerbOverride, 3, defaults::IsOverrideAttackerActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OverrideAttackerActionVerb, mOverrideAttackerActionVerb,
                             &Owner::mOverrideAttackerActionVerbOverride, 4, defaults::OverrideAttackerActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsOverrideDefenderActionVerb, mIsOverrideDefenderActionVerb,
                             &Owner::mIsOverrideDefenderActionVerbOverride, 5, defaults::IsOverrideDefenderActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::OverrideDefenderActionVerb, mOverrideDefenderActionVerb,
                             &Owner::mOverrideDefenderActionVerbOverride, 6, defaults::OverrideDefenderActionVerb)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
