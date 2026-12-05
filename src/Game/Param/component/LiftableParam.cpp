#include "game/param/component/LiftableParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::LiftableParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::LiftableParamLiftGradeValue>;
extern template class TypedParam<game::component::LiftableParamLiftableTypeValue>;
extern template class TypedParam<game::component::LiftableParamPutThrowPossibilityValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) LiftableParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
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

namespace __attribute__((visibility("hidden"))) LiftableParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const LiftableParamLiftableTypeValue LiftableType;
extern const LiftableParamLiftGradeValue LiftGrade;
extern const LiftableParamPutThrowPossibilityValue PutThrowPossibility;
extern const bool IsChaseRotateOffset;  // retail default: true (@ 0x83f16024)
extern const bool IsNeedUpdateBindMtxInLifting;  // retail default: false (@ 0x83f16025)
extern const sead::SafeString OffsetBaseBoneName;
extern const sead::Vector3f RotateCenterPosOffset;
extern const sead::Vector3f LiftPosOffset;
extern const sead::Vector3f LiftRotateOffset;
extern const int LiftRotationFrame;  // retail default: 10 (@ 0x83f1604c)
extern const float WeightForCalcThrowPower;  // retail default: 1.0f (@ 0x83f16050)
extern const bool IsResetBehaviorModeOnThrown;  // retail default: false (@ 0x83f16054)
extern const bool IsFinishThrownStateByDamage;  // retail default: false (@ 0x83f16055)
extern const sead::Vector3f PutPosOffset;
extern const sead::Vector3f PutRotateOffset;
extern const int PutRotateFrame;  // retail default: 0 (@ 0x83f16070)
extern const bool KeepAllHitToParent;  // retail default: false (@ 0x83f16074)
extern const bool KeepSensorHitToParent;  // retail default: false (@ 0x83f16075)
extern const bool SyncSystemGroupIDParentCurrent;  // retail default: false (@ 0x83f16076)
extern const bool InactiveLift;  // retail default: true (@ 0x83f16077)
extern const float InactiveFrame;  // retail default: 20.0f (@ 0x83f16078)
extern const bool IsEnableChangeCctBehaviorMode;  // retail default: true (@ 0x83f1607c)
extern const bool IsResetFrwrdDirWithBehaviorMode;  // retail default: true (@ 0x83f1607d)
extern const bool IsInvalidTgWhenLift;  // retail default: false (@ 0x83f1607e)
extern const bool IsNoHitFromPrepareLifedToLifted;  // retail default: false (@ 0x83f1607f)
extern const sead::SafeString LiftLinkLiftThrowParamKey;
extern const bool IsDeathAtLanding;  // retail default: false (@ 0x83f16080)
extern const int LiftableDeathFrame;  // retail default: -1 (@ 0x83f16084)
extern const bool IsMaintainLiftedPostureWhenPut;  // retail default: false (@ 0x83f16088)
extern const bool IsDisablePerceptionEmitWhenLift;  // retail default: true (@ 0x83f16089)
extern const bool IsDisableAttentionSendWhenLift;  // retail default: true (@ 0x83f1608a)
extern const bool ImmediateRetOnGroundWhenUnbind;  // retail default: false (@ 0x83f1608b)
extern const bool IsKeepThrownInWater;  // retail default: false (@ 0x83f1608c)
extern const bool IsFallenWhenSinkInWater;  // retail default: true (@ 0x83f1608d)
extern const float InWaterRateToFallen;  // retail default: 0.2f (@ 0x83f16090)
extern const float IgnoreLifterOnThrownFrame;  // retail default: 6.0f (@ 0x83f16094)
extern const sead::SafeString AimBone;
extern const sead::Vector3f AimTransOffset;
extern const sead::Vector3f AimRotateOffset;
extern const float AimAngleLimitMin;  // retail default: -45.0f (@ 0x83f160b0)
extern const float AimAngleLimitMax;  // retail default: 45.0f (@ 0x83f160b4)
extern const sead::Vector2f AimRotateOrigin;
extern const bool IsNotSetModelControllerParent;  // retail default: false (@ 0x83f160c0)
extern const float LiftReleaseLinThreshold;  // retail default: 7.0f (@ 0x83f160c4)
}  // namespace LiftableParamDefaults

pp::VisitResult LiftableParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, LiftableParamKeys::Key, m##Key, &LiftableParam::m##Key##Override, \
                             Index, LiftableParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(LiftableParam, LiftableType, 0);
    VISIT_FIELD(LiftableParam, LiftGrade, 1);
    VISIT_FIELD(LiftableParam, PutThrowPossibility, 2);
    VISIT_FIELD(LiftableParam, IsChaseRotateOffset, 4);
    VISIT_FIELD(LiftableParam, IsNeedUpdateBindMtxInLifting, 5);
    VISIT_FIELD(LiftableParam, OffsetBaseBoneName, 6);
    VISIT_FIELD(LiftableParam, RotateCenterPosOffset, 7);
    VISIT_FIELD(LiftableParam, LiftPosOffset, 8);
    VISIT_FIELD(LiftableParam, LiftRotateOffset, 9);
    VISIT_FIELD(LiftableParam, LiftRotationFrame, 11);
    VISIT_FIELD(LiftableParam, WeightForCalcThrowPower, 13);
    VISIT_FIELD(LiftableParam, IsResetBehaviorModeOnThrown, 16);
    VISIT_FIELD(LiftableParam, IsFinishThrownStateByDamage, 17);
    VISIT_FIELD(LiftableParam, PutPosOffset, 18);
    VISIT_FIELD(LiftableParam, PutRotateOffset, 19);
    VISIT_FIELD(LiftableParam, PutRotateFrame, 21);
    VISIT_FIELD(LiftableParam, KeepAllHitToParent, 22);
    VISIT_FIELD(LiftableParam, KeepSensorHitToParent, 23);
    VISIT_FIELD(LiftableParam, SyncSystemGroupIDParentCurrent, 24);
    VISIT_FIELD(LiftableParam, InactiveLift, 25);
    VISIT_FIELD(LiftableParam, InactiveFrame, 26);
    VISIT_FIELD(LiftableParam, IsEnableChangeCctBehaviorMode, 27);
    VISIT_FIELD(LiftableParam, IsResetFrwrdDirWithBehaviorMode, 28);
    VISIT_FIELD(LiftableParam, IsInvalidTgWhenLift, 29);
    VISIT_FIELD(LiftableParam, IsNoHitFromPrepareLifedToLifted, 30);
    VISIT_FIELD(LiftableParam, LiftLinkLiftThrowParamKey, 31);
    VISIT_FIELD(LiftableParam, IsDeathAtLanding, 32);
    VISIT_FIELD(LiftableParam, LiftableDeathFrame, 33);
    VISIT_FIELD(LiftableParam, IsMaintainLiftedPostureWhenPut, 34);
    VISIT_FIELD(LiftableParam, IsDisablePerceptionEmitWhenLift, 35);
    VISIT_FIELD(LiftableParam, IsDisableAttentionSendWhenLift, 36);
    VISIT_FIELD(LiftableParam, ImmediateRetOnGroundWhenUnbind, 37);
    VISIT_FIELD(LiftableParam, IsKeepThrownInWater, 38);
    VISIT_FIELD(LiftableParam, IsFallenWhenSinkInWater, 39);
    VISIT_FIELD(LiftableParam, InWaterRateToFallen, 40);
    VISIT_FIELD(LiftableParam, IgnoreLifterOnThrownFrame, 41);
    VISIT_FIELD(LiftableParam, AimBone, 42);
    VISIT_FIELD(LiftableParam, AimTransOffset, 43);
    VISIT_FIELD(LiftableParam, AimRotateOffset, 44);
    VISIT_FIELD(LiftableParam, AimAngleLimitMin, 45);
    VISIT_FIELD(LiftableParam, AimAngleLimitMax, 46);
    VISIT_FIELD(LiftableParam, AimRotateOrigin, 47);
    VISIT_FIELD(LiftableParam, IsNotSetModelControllerParent, 48);
    VISIT_FIELD(LiftableParam, LiftReleaseLinThreshold, 49);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
