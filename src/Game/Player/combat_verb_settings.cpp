#include "game/player/combatVerbSettings.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbContainer> {
    using Type = pp::TypedParamBase;
};
template <> struct ParamParent<game::bsa::OverrideReactVerbBase> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbContainerKeys {
inline constexpr char RandomWeight[] = "RandomWeight";
inline constexpr char AddWeightOnNotPicked[] = "AddWeightOnNotPicked";
inline constexpr char IsNoChain[] = "IsNoChain";
inline constexpr char ChainPermissionNum[] = "ChainPermissionNum";
inline constexpr char IsFirstPick[] = "IsFirstPick";
}  // namespace ActionVerbContainerKeys

namespace __attribute__((visibility("hidden"))) ActionVerbContainerDefaults {
inline constexpr float RandomWeight = 1.0f;
inline constexpr float AddWeightOnNotPicked = 0.25f;
inline constexpr bool IsNoChain = false;
inline constexpr int ChainPermissionNum = 1;
inline constexpr bool IsFirstPick = true;
}  // namespace ActionVerbContainerDefaults

pp::VisitResult ActionVerbContainerFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbContainerKeys;
    namespace defaults = ActionVerbContainerDefaults;
    using Owner = ActionVerbContainer;
    using Fields = ActionVerbContainerFields;

    if (visitor.field<Owner>(this, keys::RandomWeight, mRandomWeight,
                             &Fields::mRandomWeightOverride, 0, defaults::RandomWeight)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AddWeightOnNotPicked, mAddWeightOnNotPicked,
                             &Fields::mAddWeightOnNotPickedOverride, 1, defaults::AddWeightOnNotPicked)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsNoChain, mIsNoChain,
                             &Fields::mIsNoChainOverride, 2, defaults::IsNoChain)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ChainPermissionNum, mChainPermissionNum,
                             &Fields::mChainPermissionNumOverride, 3, defaults::ChainPermissionNum)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsFirstPick, mIsFirstPick,
                             &Fields::mIsFirstPickOverride, 4, defaults::IsFirstPick)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) OverrideReactVerbBaseKeys {
inline constexpr char OnlyInAir[] = "OnlyInAir";
inline constexpr char AttackIdentifier[] = "AttackIdentifier";
inline constexpr char AttackIdentifierHash[] = "AttackIdentifierHash";
inline constexpr char IsUseNoneReaction[] = "IsUseNoneReaction";
inline constexpr char OverrideActionVerb[] = "OverrideActionVerb";
}  // namespace OverrideReactVerbBaseKeys

namespace __attribute__((visibility("hidden"))) OverrideReactVerbBaseDefaults {
inline constexpr bool OnlyInAir = false;
extern const sead::SafeString AttackIdentifier;
inline constexpr unsigned int AttackIdentifierHash = 0u;
inline constexpr bool IsUseNoneReaction = false;
inline constexpr game::bsa::ActionVerb OverrideActionVerb = static_cast<game::bsa::ActionVerb>(134);
}  // namespace OverrideReactVerbBaseDefaults

pp::VisitResult OverrideReactVerbBase::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = OverrideReactVerbBaseKeys;
    namespace defaults = OverrideReactVerbBaseDefaults;
    using Owner = OverrideReactVerbBase;

    if (visitor.field<Owner>(this, keys::OnlyInAir, mOnlyInAir,
                             &Owner::mOnlyInAirOverride, 1, defaults::OnlyInAir)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AttackIdentifier, mAttackIdentifier,
                             &Owner::mAttackIdentifierOverride, 2, defaults::AttackIdentifier)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AttackIdentifierHash, mAttackIdentifierHash,
                             &Owner::mAttackIdentifierHashOverride, 3, defaults::AttackIdentifierHash)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsUseNoneReaction, mIsUseNoneReaction,
                             &Owner::mIsUseNoneReactionOverride, 4, defaults::IsUseNoneReaction)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::OverrideActionVerb, mOverrideActionVerb,
                             &Owner::mOverrideActionVerbOverride, 5, defaults::OverrideActionVerb)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
