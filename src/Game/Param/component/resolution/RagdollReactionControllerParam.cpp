#include "game/param/component/RagdollReactionControllerParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::RagdollReactionControllerParamTrackForwardDirValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) RagdollReactionControllerParamKeys {
inline constexpr char IsEnableAutoRagdollReaction[] = "IsEnableAutoRagdollReaction";
inline constexpr char IsEnableGuardRagdollReaction[] = "IsEnableGuardRagdollReaction";
inline constexpr char TrackForwardDir[] = "TrackForwardDir";
inline constexpr char TrackUpDir[] = "TrackUpDir";
inline constexpr char TrackUpDirCCt[] = "TrackUpDirCCt";
inline constexpr char IsCorrectYupCCt[] = "IsCorrectYupCCt";
inline constexpr char WhileAttackingRate[] = "WhileAttackingRate";
inline constexpr char ChaseAttackBlastOffScale[] = "ChaseAttackBlastOffScale";
inline constexpr char IsUseSmashRateDirectImpulse[] = "IsUseSmashRateDirectImpulse";
inline constexpr char WaterResistScale[] = "WaterResistScale";
inline constexpr char IsFrozenCctProcess[] = "IsFrozenCctProcess";
inline constexpr char FrozenHeadRB[] = "FrozenHeadRB";
inline constexpr char FrozenFootRB[] = "FrozenFootRB";
inline constexpr char FrozenRootRB[] = "FrozenRootRB";
inline constexpr char IsForbidRotVelInvXSmallDamage[] = "IsForbidRotVelInvXSmallDamage";
inline constexpr char IsForbidRotVelInvXFullDynamic[] = "IsForbidRotVelInvXFullDynamic";
inline constexpr char AdditionalParamTablePath[] = "AdditionalParamTablePath";
}  // namespace RagdollReactionControllerParamKeys

pp::VisitResult RagdollReactionControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RagdollReactionControllerParamKeys::IsEnableAutoRagdollReaction, getIsEnableAutoRagdollReaction()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::IsEnableGuardRagdollReaction, getIsEnableGuardRagdollReaction()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::TrackForwardDir, getTrackForwardDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::TrackUpDir, getTrackUpDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::TrackUpDirCCt, getTrackUpDirCCt()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::IsCorrectYupCCt, getIsCorrectYupCCt()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::WhileAttackingRate, getWhileAttackingRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::ChaseAttackBlastOffScale, getChaseAttackBlastOffScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::IsUseSmashRateDirectImpulse, getIsUseSmashRateDirectImpulse()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::WaterResistScale, getWaterResistScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::IsFrozenCctProcess, getIsFrozenCctProcess()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::FrozenHeadRB, getFrozenHeadRB()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::FrozenFootRB, getFrozenFootRB()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::FrozenRootRB, getFrozenRootRB()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::IsForbidRotVelInvXSmallDamage, getIsForbidRotVelInvXSmallDamage()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::IsForbidRotVelInvXFullDynamic, getIsForbidRotVelInvXFullDynamic()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionControllerParamKeys::AdditionalParamTablePath, getAdditionalParamTablePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
