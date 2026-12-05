#include "game/param/component/LiftableParam.h"

namespace pp {
extern template class TypedParam<game::component::LiftableParamLiftableTypeValue>;
extern template class TypedParam<game::component::LiftableParamLiftGradeValue>;
extern template class TypedParam<game::component::LiftableParamPutThrowPossibilityValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Vector2i>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) LiftableParamKeys {
inline constexpr char LiftableType[] = "LiftableType";
inline constexpr char LiftGrade[] = "LiftGrade";
inline constexpr char PutThrowPossibility[] = "PutThrowPossibility";
inline constexpr char IsChaseRotateOffset[] = "IsChaseRotateOffset";
inline constexpr char IsNeedUpdateBindMtxInLifting[] = "IsNeedUpdateBindMtxInLifting";
inline constexpr char OffsetBaseBoneName[] = "OffsetBaseBoneName";
inline constexpr char RotateCenterPosOffset[] = "RotateCenterPosOffset";
inline constexpr char LiftPosOffset[] = "LiftPosOffset";
inline constexpr char LiftRotateOffset[] = "LiftRotateOffset";
inline constexpr char LiftRotationFrame[] = "LiftRotationFrame";
inline constexpr char WeightForCalcThrowPower[] = "WeightForCalcThrowPower";
inline constexpr char IsResetBehaviorModeOnThrown[] = "IsResetBehaviorModeOnThrown";
inline constexpr char IsFinishThrownStateByDamage[] = "IsFinishThrownStateByDamage";
inline constexpr char PutPosOffset[] = "PutPosOffset";
inline constexpr char PutRotateOffset[] = "PutRotateOffset";
inline constexpr char PutRotateFrame[] = "PutRotateFrame";
inline constexpr char KeepAllHitToParent[] = "KeepAllHitToParent";
inline constexpr char KeepSensorHitToParent[] = "KeepSensorHitToParent";
inline constexpr char SyncSystemGroupIDParentCurrent[] = "SyncSystemGroupIDParentCurrent";
inline constexpr char InactiveLift[] = "InactiveLift";
inline constexpr char InactiveFrame[] = "InactiveFrame";
inline constexpr char IsEnableChangeCctBehaviorMode[] = "IsEnableChangeCctBehaviorMode";
inline constexpr char IsResetFrwrdDirWithBehaviorMode[] = "IsResetFrwrdDirWithBehaviorMode";
inline constexpr char IsInvalidTgWhenLift[] = "IsInvalidTgWhenLift";
inline constexpr char IsNoHitFromPrepareLifedToLifted[] = "IsNoHitFromPrepareLifedToLifted";
inline constexpr char LiftLinkLiftThrowParamKey[] = "LiftLinkLiftThrowParamKey";
inline constexpr char IsDeathAtLanding[] = "IsDeathAtLanding";
inline constexpr char LiftableDeathFrame[] = "LiftableDeathFrame";
inline constexpr char IsMaintainLiftedPostureWhenPut[] = "IsMaintainLiftedPostureWhenPut";
inline constexpr char IsDisablePerceptionEmitWhenLift[] = "IsDisablePerceptionEmitWhenLift";
inline constexpr char IsDisableAttentionSendWhenLift[] = "IsDisableAttentionSendWhenLift";
inline constexpr char ImmediateRetOnGroundWhenUnbind[] = "ImmediateRetOnGroundWhenUnbind";
inline constexpr char IsKeepThrownInWater[] = "IsKeepThrownInWater";
inline constexpr char IsFallenWhenSinkInWater[] = "IsFallenWhenSinkInWater";
inline constexpr char InWaterRateToFallen[] = "InWaterRateToFallen";
inline constexpr char IgnoreLifterOnThrownFrame[] = "IgnoreLifterOnThrownFrame";
inline constexpr char AimBone[] = "AimBone";
inline constexpr char AimTransOffset[] = "AimTransOffset";
inline constexpr char AimRotateOffset[] = "AimRotateOffset";
inline constexpr char AimAngleLimitMin[] = "AimAngleLimitMin";
inline constexpr char AimAngleLimitMax[] = "AimAngleLimitMax";
inline constexpr char AimRotateOrigin[] = "AimRotateOrigin";
inline constexpr char IsNotSetModelControllerParent[] = "IsNotSetModelControllerParent";
inline constexpr char LiftReleaseLinThreshold[] = "LiftReleaseLinThreshold";
}  // namespace LiftableParamKeys

pp::VisitResult LiftableParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LiftableParamKeys::LiftableType, getLiftableType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::LiftGrade, getLiftGrade()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::PutThrowPossibility, getPutThrowPossibility()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsChaseRotateOffset, getIsChaseRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsNeedUpdateBindMtxInLifting, getIsNeedUpdateBindMtxInLifting()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::OffsetBaseBoneName, getOffsetBaseBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::RotateCenterPosOffset, getRotateCenterPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::LiftPosOffset, getLiftPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::LiftRotateOffset, getLiftRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::LiftRotationFrame, getLiftRotationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::WeightForCalcThrowPower, getWeightForCalcThrowPower()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsResetBehaviorModeOnThrown, getIsResetBehaviorModeOnThrown()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsFinishThrownStateByDamage, getIsFinishThrownStateByDamage()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::PutPosOffset, getPutPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::PutRotateOffset, getPutRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::PutRotateFrame, getPutRotateFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::KeepAllHitToParent, getKeepAllHitToParent()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::KeepSensorHitToParent, getKeepSensorHitToParent()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::SyncSystemGroupIDParentCurrent, getSyncSystemGroupIDParentCurrent()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::InactiveLift, getInactiveLift()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::InactiveFrame, getInactiveFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsEnableChangeCctBehaviorMode, getIsEnableChangeCctBehaviorMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsResetFrwrdDirWithBehaviorMode, getIsResetFrwrdDirWithBehaviorMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsInvalidTgWhenLift, getIsInvalidTgWhenLift()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsNoHitFromPrepareLifedToLifted, getIsNoHitFromPrepareLifedToLifted()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::LiftLinkLiftThrowParamKey, getLiftLinkLiftThrowParamKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsDeathAtLanding, getIsDeathAtLanding()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::LiftableDeathFrame, getLiftableDeathFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsMaintainLiftedPostureWhenPut, getIsMaintainLiftedPostureWhenPut()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsDisablePerceptionEmitWhenLift, getIsDisablePerceptionEmitWhenLift()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsDisableAttentionSendWhenLift, getIsDisableAttentionSendWhenLift()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::ImmediateRetOnGroundWhenUnbind, getImmediateRetOnGroundWhenUnbind()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsKeepThrownInWater, getIsKeepThrownInWater()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsFallenWhenSinkInWater, getIsFallenWhenSinkInWater()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::InWaterRateToFallen, getInWaterRateToFallen()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IgnoreLifterOnThrownFrame, getIgnoreLifterOnThrownFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::AimBone, getAimBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::AimTransOffset, getAimTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::AimRotateOffset, getAimRotateOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::AimAngleLimitMin, getAimAngleLimitMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::AimAngleLimitMax, getAimAngleLimitMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::AimRotateOrigin, getAimRotateOrigin()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::IsNotSetModelControllerParent, getIsNotSetModelControllerParent()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftableParamKeys::LiftReleaseLinThreshold, getLiftReleaseLinThreshold()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
