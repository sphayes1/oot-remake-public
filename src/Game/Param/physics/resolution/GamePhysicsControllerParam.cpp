#include "game/param/physics/GamePhysicsControllerParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) GamePhysicsControllerParamKeys {
inline constexpr char IgnoreLiveRebuildMainBody[] = "IgnoreLiveRebuildMainBody";
inline constexpr char IgnoreLiveRebuildSubBody[] = "IgnoreLiveRebuildSubBody";
inline constexpr char IgnoreLiveRebuildSub2Body[] = "IgnoreLiveRebuildSub2Body";
inline constexpr char TgHitImpulseRatio[] = "TgHitImpulseRatio";
inline constexpr char SecondContactCollectionName[] = "SecondContactCollectionName";
inline constexpr char PassChangeIgnoreFastRotation[] = "PassChangeIgnoreFastRotation";
inline constexpr char ConstraintLoadDestruction[] = "ConstraintLoadDestruction";
inline constexpr char IgnoreCharacterSnapModifying[] = "IgnoreCharacterSnapModifying";
inline constexpr char AlwaysOstensibleSelfInitialMass[] = "AlwaysOstensibleSelfInitialMass";
inline constexpr char ForceSpreadSupportUpdate[] = "ForceSpreadSupportUpdate";
inline constexpr char CutOffInWaterRate[] = "CutOffInWaterRate";
inline constexpr char ForceIgnoreEnableMotionBlocker[] = "ForceIgnoreEnableMotionBlocker";
inline constexpr char CreateBlockableContactOnSand[] = "CreateBlockableContactOnSand";
inline constexpr char ContactOnSandHoldEnableFrame[] = "ContactOnSandHoldEnableFrame";
inline constexpr char ContactOnSandHoldDisableFrame[] = "ContactOnSandHoldDisableFrame";
inline constexpr char SandDistanceOffset[] = "SandDistanceOffset";
inline constexpr char CreateBlockableOnSandRagdoll[] = "CreateBlockableOnSandRagdoll";
inline constexpr char EnableSandMinDistanceForRagdoll[] = "EnableSandMinDistanceForRagdoll";
inline constexpr char SandMinDistanceForRagdoll[] = "SandMinDistanceForRagdoll";
inline constexpr char SandDistanceOffsetForRagdoll[] = "SandDistanceOffsetForRagdoll";
inline constexpr char RejectSweepByEnemy[] = "RejectSweepByEnemy";
}  // namespace GamePhysicsControllerParamKeys

pp::VisitResult GamePhysicsControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GamePhysicsControllerParamKeys::IgnoreLiveRebuildMainBody, getIgnoreLiveRebuildMainBody())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::IgnoreLiveRebuildSubBody, getIgnoreLiveRebuildSubBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::IgnoreLiveRebuildSub2Body, getIgnoreLiveRebuildSub2Body()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::TgHitImpulseRatio, getTgHitImpulseRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::SecondContactCollectionName, getSecondContactCollectionName()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::PassChangeIgnoreFastRotation, getPassChangeIgnoreFastRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::ConstraintLoadDestruction, getConstraintLoadDestruction()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::IgnoreCharacterSnapModifying, getIgnoreCharacterSnapModifying()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::AlwaysOstensibleSelfInitialMass, getAlwaysOstensibleSelfInitialMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::ForceSpreadSupportUpdate, getForceSpreadSupportUpdate()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::CutOffInWaterRate, getCutOffInWaterRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::ForceIgnoreEnableMotionBlocker, getForceIgnoreEnableMotionBlocker()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::CreateBlockableContactOnSand, getCreateBlockableContactOnSand()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::ContactOnSandHoldEnableFrame, getContactOnSandHoldEnableFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::ContactOnSandHoldDisableFrame, getContactOnSandHoldDisableFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::SandDistanceOffset, getSandDistanceOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::CreateBlockableOnSandRagdoll, getCreateBlockableOnSandRagdoll()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::EnableSandMinDistanceForRagdoll, getEnableSandMinDistanceForRagdoll()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::SandMinDistanceForRagdoll, getSandMinDistanceForRagdoll()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::SandDistanceOffsetForRagdoll, getSandDistanceOffsetForRagdoll()))
        return pp::VisitResult::Stop;
    if (visitor.field(GamePhysicsControllerParamKeys::RejectSweepByEnemy, getRejectSweepByEnemy()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
