#include "game/player/equippedToolFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_UseEquippedTool> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::ActionSeq_UseEquippedTool>();
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_UseEquippedToolKeys {
inline constexpr char DrawBeforeUsingTool[] = "DrawBeforeUsingTool";
inline constexpr char SheathAfterUsingTool[] = "SheathAfterUsingTool";
inline constexpr char UseToolTimeFrames[] = "UseToolTimeFrames";
inline constexpr char UseToolTimeFramesRand[] = "UseToolTimeFramesRand";
inline constexpr char IsAttackIfTargetApproaches[] = "IsAttackIfTargetApproaches";
inline constexpr char DistAttackTargetOnApproach[] = "DistAttackTargetOnApproach";
inline constexpr char AttackActionVerb[] = "AttackActionVerb";
inline constexpr char IsApproachIfTargetFarAway[] = "IsApproachIfTargetFarAway";
inline constexpr char DistApproachTargetOnFarAway[] = "DistApproachTargetOnFarAway";
inline constexpr char DistStopTargetOnApproach[] = "DistStopTargetOnApproach";
inline constexpr char ApproachVerb[] = "ApproachVerb";
}  // namespace ActionSeq_UseEquippedToolKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_UseEquippedToolDefaults {
inline constexpr bool DrawBeforeUsingTool = true;
inline constexpr bool SheathAfterUsingTool = true;
inline constexpr float UseToolTimeFrames = 48.0f;
inline constexpr float UseToolTimeFramesRand = 0.0f;
inline constexpr bool IsAttackIfTargetApproaches = false;
inline constexpr float DistAttackTargetOnApproach = 4.5f;
inline constexpr game::bsa::ActionVerb AttackActionVerb = static_cast<game::bsa::ActionVerb>(112);
inline constexpr bool IsApproachIfTargetFarAway = false;
inline constexpr float DistApproachTargetOnFarAway = 0.0f;
inline constexpr float DistStopTargetOnApproach = 0.0f;
inline constexpr game::bsa::ActionVerb ApproachVerb = static_cast<game::bsa::ActionVerb>(0);
}  // namespace ActionSeq_UseEquippedToolDefaults

pp::VisitResult EquippedToolFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_UseEquippedToolKeys;
    namespace defaults = ActionSeq_UseEquippedToolDefaults;
    using Owner = ActionSeq_UseEquippedTool;
    using Fields = EquippedToolFields;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::DrawBeforeUsingTool, mDrawBeforeUsingTool,
                             &Fields::mDrawBeforeUsingToolOverride, 0, defaults::DrawBeforeUsingTool))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::SheathAfterUsingTool, mSheathAfterUsingTool,
                             &Fields::mSheathAfterUsingToolOverride, 1, defaults::SheathAfterUsingTool))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::UseToolTimeFrames, mUseToolTimeFrames,
                             &Fields::mUseToolTimeFramesOverride, 2, defaults::UseToolTimeFrames))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::UseToolTimeFramesRand, mUseToolTimeFramesRand,
                             &Fields::mUseToolTimeFramesRandOverride, 3, defaults::UseToolTimeFramesRand))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsAttackIfTargetApproaches, mIsAttackIfTargetApproaches,
                             &Fields::mIsAttackIfTargetApproachesOverride, 4, defaults::IsAttackIfTargetApproaches))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::DistAttackTargetOnApproach, mDistAttackTargetOnApproach,
                             &Fields::mDistAttackTargetOnApproachOverride, 5, defaults::DistAttackTargetOnApproach))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AttackActionVerb, mAttackActionVerb,
                             &Fields::mAttackActionVerbOverride, 6, defaults::AttackActionVerb))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsApproachIfTargetFarAway, mIsApproachIfTargetFarAway,
                             &Fields::mIsApproachIfTargetFarAwayOverride, 7, defaults::IsApproachIfTargetFarAway))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::DistApproachTargetOnFarAway, mDistApproachTargetOnFarAway,
                             &Fields::mDistApproachTargetOnFarAwayOverride, 8, defaults::DistApproachTargetOnFarAway))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::DistStopTargetOnApproach, mDistStopTargetOnApproach,
                             &Fields::mDistStopTargetOnApproachOverride, 9, defaults::DistStopTargetOnApproach))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ApproachVerb, mApproachVerb,
                             &Fields::mApproachVerbOverride, 10, defaults::ApproachVerb)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
