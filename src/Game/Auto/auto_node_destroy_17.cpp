#include "game/cls/autoNodeDestroy17.h"

extern "C" {
void finalize_game_foliage__ResShapeParamExtra(void* node);
void finalize_game_cls__ResShapeParamExtra_ShootBranch__vfn_0(void* node);
void finalize_game_cls__ResShapeParamExtra_ShootLeaf__vfn_0(void* node);
void finalize_game_foliage__ResShootBranch(void* node);
void finalize_game_foliage__ResShootLeaf(void* node);
void finalize_game_foliage__ResShootLeafUndergrowth(void* node);
void finalize_game_foliage__ResStone(void* node);
void finalize_game_foliage__ResTexNameObjectMembers(void* node);
void finalize_game_cls__ResTurf__vfn_0(void* node);
void finalize_game_foliage__ResTurfTex(void* node);
void finalize_game_cls__Class_84b447e0(void* node);
void finalize_game_cls__Class_84b44a70(void* node);
void finalize_game_foliage_Scene__ModelCallback(void* node);
void finalize_game_cls__Class_84b44db0(void* node);
void finalize_game_cls__Class_84b44dd0(void* node);
void finalize_game_cls__Class_84b44e90(void* node);
void finalize_game_cls__Class_84e42598(void* node);
void finalize_game_cls__Class_84b44f08(void* node);
void finalize_game_cls__Class_84e42588(void* node);
void finalize_game_cls__Class_84e425b8(void* node);
void finalize_game_apc__ExtraAttackObstructCheckBasePosition(void* node);
void finalize_game_cls__LookAtPosForLookIKWaist__vfn_3(void* node);
void finalize_game_cls__Class_84e42878(void* node);
void finalize_game_actor__MoveSpeedCurveParam(void* node);
void finalize_game_cls__Class_84df2ab0(void* node);
void finalize_game_cls__Class_84b46650(void* node);
void finalize_game_cls__Class_84b46630(void* node);
void finalize_game_cls__Class_84b466f0(void* node);
void finalize_game_cls__Class_84b46738(void* node);
void finalize_game_cls__Class_84b467d8(void* node);
void finalize_game_affiliation__AffiliationParamElementObjectMembers(void* node);
void finalize_game_animal__DomesticGameParam(void* node);
void finalize_game_armor__MaskParam(void* node);
void finalize_game_attention__CheckOverrideParam(void* node);
void finalize_game_cls__Class_84e449d0(void* node);
void finalize_game_cls__Class_84b4a720(void* node);
void finalize_game_cls__Class_84b4a860(void* node);
void finalize_game_cls__Class_84b4a888(void* node);
void finalize_game_bsa_ActionSeq__MoveToEdgeWithTurn(void* node);
void finalize_game_bsa__ActionSeqBase(void* node);
void finalize_game_bsa__ActionSeqGanonLandBattle(void* node);
void finalize_game_bsa__ActionSeqPoeLandBattle(void* node);
void finalize_game_cls__ActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject__vfn_0(void* node);
void finalize_game__ActionSeqProcAIScheduleOverwritePostureToWaitingPosture__vfn_0(void* node);
void finalize_game__bsa_84b4b598(void* node);
void finalize_game_bsa__ActionSeqProcChangeAttackIntervalRegistration(void* node);
void finalize_game_bsa__ActionSeqProcChangeToOverrideAffiliationParameterRegistration(void* node);
void finalize_game_bsa__ActionSeqProcClearIsExistDiedMemory(void* node);
void finalize_game_bsa__ActionSeqProcClearMemory(void* node);
void finalize_game_bsa__ActionSeqProcClearTargetSlot(void* node);
void finalize_game_bsa__ActionSeqProcEquipmentUserChangeState(void* node);
void finalize_game_bsa__ActionSeqProcOverwriteBrainVerbAttribute(void* node);
void finalize_game_bsa__ActionSeqProcPerceptionReceiverKeepSenseParam(void* node);
void finalize_game__ActionSeqProcRerollRandoms__vfn_0(void* node);
void finalize_game__ActionSeqProcResetAttackInterval__vfn_0(void* node);
void finalize_game__ActionSeqProcResetForbiddenCounters__vfn_0(void* node);
void finalize_game__ActionSeqProcResetTempActionVerbContainerKey__vfn_0(void* node);
void finalize_game_bsa__ActionSeqProcSetGeneralCounter(void* node);
void finalize_game_bsa__ActionSeqProcSetInstantAttackInterval(void* node);
void finalize_game_bsa__ActionSeqProcSetLogicBool(void* node);
void finalize_game_bsa__ActionSeqProcSetPauseUpdateSightMtx(void* node);
void finalize_game_bsa__ActionSeqProcShootableActorCreate(void* node);
void finalize_game_bsa__ActionSeqProcTargetInMemory(void* node);
void finalize_game_bsa__ActionSeq_AlertedRegistration(void* node);
void finalize_game_bsa__ActionSeq_AmosMoveToTarget(void* node);
void finalize_game_ai__ActionSeq_BassWander__vfn_0(void* node);
void finalize_game_bsa__BattleSequenceFields(void* node);
void finalize_game_bsa__ActionSeq_DodongoMoveToBomb(void* node);
void finalize_game_bsa__ActionSeq_DungeonBossTwinRova_LandBattle(void* node);
void finalize_game_bsa__ActionSeq_Escape(void* node);
void finalize_game_bsa__ActionSeq_FishMoveToAndAction(void* node);
void finalize_game_bsa__ActionSeq_GanondorfCommonFlyingBattle(void* node);
void finalize_game_bsa__ActionSeq_GeneralCounter(void* node);
void finalize_game_bsa__ActionSeq_GuayWander(void* node);
void finalize_game_bsa__ActionSeq_LoachWander(void* node);
void finalize_game_ai__ActionSeq_MoveFromExitOnlyFace__vfn_0(void* node);
void finalize_game_bsa__MoveToActionFields(void* node);
void finalize_game_bsa__ActionSeq_MoveToDefaultWithTimeOut(void* node);
void finalize_game_bsa__ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit(void* node);
void finalize_game_bsa__ActionSeq_NearCreatePopup(void* node);
void finalize_game_bsa__ActionSeq_NoNaveMeshBattle(void* node);
void finalize_game_bsa__ActionSeq_Npc_RideHorse(void* node);
void finalize_game_bsa__ActionSeq_ObstacleAvoidTurn(void* node);
void finalize_game_bsa__ActionSeq_PickUp(void* node);
void finalize_game_bsa__ActionSeq_PickUpForEat(void* node);
void finalize_game_bsa__ActionSeq_QuadrupedWander(void* node);
void finalize_game_bsa__ActionSeq_RangeKeepMoveAndSimpleAction(void* node);
void finalize_game_bsa__ActionSeq_RangeKeepMoveWithInaccessibleTarget(void* node);
void finalize_game_bsa__ActionSeq_RangeKeepMoveWithNearSpAttack(void* node);
void finalize_game_bsa__ActionSeq_RangedAttackOrNearAttack(void* node);
void finalize_game_cls__ActionSeq_RangedAttack__getName(void* node);
void finalize_game_cls__ActionSeq_Shout__vfn_0(void* node);
void finalize_game_bsa__ActionSeq_SimpleReturnFromDamage(void* node);
void finalize_game_bsa__ActionSeq_SimpleWithTurnRegistration(void* node);
void finalize_game_bsa__ActionSeq_SimpleWithTurnForTarget(void* node);
void finalize_game_bsa__ActionSeq_SpecifiedDistanceForwardMove(void* node);
void finalize_game_bsa__ActionSeq_Timer(void* node);
void finalize_game_bsa__EquippedToolFields(void* node);
void finalize_game_bsa__ActionSeq_ViewWait(void* node);
void finalize_game_bsa__ActionSeq_ViewWaitWithPeriodicAction(void* node);
void finalize_game__bsa_84b4fe00(void* node);
void finalize_game_bsa__ActionVerbPickConditionBBBool(void* node);
void finalize_game_bsa__ActionVerbPickConditionBBEnum(void* node);
void finalize_game_bsa__ActionVerbPickConditionBBS32(void* node);
void finalize_game__bsa_84b501e0(void* node);
void finalize_game_bsa__ActionVerbPickConditionCoopAllyStandbyPosRegistration(void* node);
void finalize_game_bsa__ActionVerbPickConditionDistanceRegistration(void* node);
void finalize_game_bsa__ActionVerbPickConditionGameDataBool(void* node);
void finalize_game_bsa__ActionVerbPickConditionGameDataInt(void* node);
void finalize_game_bsa__ActionVerbPickConditionGeneralCounterRegistration(void* node);
void finalize_game_bsa__ActionVerbPickConditionHeight(void* node);
void finalize_game__ActionVerbPickConditionIsInsideUserPerception__vfn_0(void* node);
void finalize_game_bsa__ActionVerbPickConditionLOS(void* node);
void finalize_game_bsa__ActionVerbPickConditionLife(void* node);
void finalize_game_bsa__ActionVerbPickConditionMeleeBattlePermission(void* node);
void finalize_game_bsa__ActionVerbPickConditionRayCast(void* node);
void finalize_game_bsa__ActionVerbPickConditionShapeCast(void* node);
void finalize_game_bsa__ActionVerbPickConditionShootableRest(void* node);
void finalize_game_bsa__ActionVerbPickConditionSysPercep(void* node);
void finalize_game_bsa__ActionVerbPickConditionTarget(void* node);
void finalize_game_bsa__ActionVerbPickConditionTargetIsBehind(void* node);
void finalize_game_bsa__ActionVerbPickConditionTargetLOS(void* node);
void finalize_game_bsa__ActionVerbPickConditionUnreachableButMeleeable(void* node);
void finalize_game_bsa__ActionVerbPickConditionVAngle(void* node);
void finalize_game__ActionVerbPickConditionWeaponSubType__vfn_0(void* node);
void finalize_game__ActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll__vfn_0(void* node);
void finalize_game_bsa__ActonSeqProcSetTempIgnoreReactionNoiseAffiliation(void* node);
void finalize_game_param__AttackVerbContainerBase__vfn_0(void* node);
void finalize_game_param__BBKeyValueBase__vfn_0(void* node);
void finalize_game_bsa__BBKeyValueBool(void* node);
void finalize_game_bsa__ConditionAIScheduleActionType(void* node);
void finalize_game_bsa__ConditionAIScheduleAwakenFlag(void* node);
void finalize_game_bsa__ConditionAIScheduleChaseState(void* node);
void finalize_game_bsa__ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo(void* node);
void finalize_game_bsa__ConditionAIScheduleIsAlignmentPos(void* node);
void finalize_game_bsa__ConditionAIScheduleIsBattleEnemy(void* node);
void finalize_game_bsa__ConditionAIScheduleMoveTargetDistance(void* node);
void finalize_game_bsa__ConditionAIScheduleMoveToSleep(void* node);
void finalize_game_bsa__ConditionAIScheduleMovingWaypoint(void* node);
void finalize_game_bsa__ConditionAISchedulePostureType(void* node);
void finalize_game_bsa__ConditionASHoldEvent(void* node);
void finalize_game_bsa__ConditionActionSeqRandom(void* node);
void finalize_game_bsa__ConditionActionSeqStatus(void* node);
void finalize_game_bsa__ConditionActionVerb(void* node);
void finalize_game_bsa__ConditionActionVerbAttr(void* node);
void finalize_game_bsa__ConditionBase(void* node);
void finalize_game_bsa__ConditionBlackboardS32Registration(void* node);
void finalize_game_bsa__ConditionBlackboardString(void* node);
void finalize_game_bsa__ConditionBrainVerb(void* node);
void finalize_game_bsa__ConditionCheckActionSeqExecutedSuccessfullyByIndex(void* node);
void finalize_game_bsa__ConditionDoActionTargetActionType(void* node);
void finalize_game_bsa__ConditionDynamicActorContainerHave(void* node);
void finalize_game_bsa__ConditionEquipmentIsEquipWeapon(void* node);
void finalize_game_bsa__ConditionEquipmentSlotEquipmentState(void* node);
void finalize_game_bsa__ConditionEquipmentSlotEquipped(void* node);
void finalize_game_bsa__ConditionGeneralCounterUnderZero(void* node);
void finalize_game_bsa__ConditionHasActorHolderActor(void* node);
void finalize_game_bsa__ConditionHasBattleLODMgrRequest(void* node);
void finalize_game_bsa__ConditionHasLOSToTarget(void* node);
void finalize_game_bsa__ConditionHasShield(void* node);
void finalize_game_bsa__ConditionHomeMtxDist(void* node);
void finalize_game_bsa__ConditionInNest(void* node);
void finalize_game_bsa__ConditionIsBurning(void* node);
void finalize_game_bsa__ConditionIsConditionConfusion(void* node);
void finalize_game_bsa__ConditionIsExistAliveMemoryData(void* node);
void finalize_game_bsa__ConditionIsExistDiedMemory(void* node);
void finalize_game_bsa__ConditionIsFirstLoopOfSequentialLoopMode(void* node);
void finalize_game_bsa__ConditionIsGameDataBool(void* node);
void finalize_game_bsa__ConditionIsInsideUserPerception(void* node);
void finalize_game_bsa__ConditionIsLifted(void* node);
void finalize_game_bsa__ConditionIsNewBrainVerbThisFrame(void* node);
void finalize_game_bsa__ConditionIsPhysicsPaused(void* node);
void finalize_game_bsa__ConditionIsReceiveTerror(void* node);
void finalize_game_bsa__ConditionIsSelfInTerritory(void* node);
void finalize_game_bsa__ConditionIsVibrate(void* node);
void finalize_game_bsa__ConditionLastFrameActionVerb(void* node);
void finalize_game_bsa__ConditionLifePercent(void* node);
void finalize_game_bsa__ConditionLifterIsStateBindWithLiftable(void* node);
void finalize_game_bsa__ConditionLifterIsStateNothing(void* node);
void finalize_game_bsa__ConditionLogicInputBoolRegistration(void* node);
void finalize_game_bsa__ConditionNaviWaitType(void* node);
void finalize_game_bsa__ConditionPlayerDebugImmediateGetFish(void* node);
void finalize_game_bsa__ConditionReferenceLink(void* node);
void finalize_game_bsa__ConditionRequestingPath(void* node);
void finalize_game_bsa__ConditionRidableIsRidden(void* node);
void finalize_game_bsa__ConditionRidableLastRiderType(void* node);
void finalize_game_bsa__ConditionRidableRiderType(void* node);
void finalize_game_bsa__ConditionRiderIsRiding(void* node);
void finalize_game_bsa__ConditionSelfPosIsValidNavMesh(void* node);
void finalize_game_bsa__ConditionShootableHasPrepareableActors(void* node);
void finalize_game_bsa__ConditionShootablePrepared(void* node);
void finalize_game_bsa__ConditionTargetActionVerbAttr(void* node);
void finalize_game_bsa__ConditionTargetBrainVerbAttr(void* node);
void finalize_game_bsa__ConditionTargetDiffHeight(void* node);
void finalize_game_bsa__ConditionTargetInfoIsValid(void* node);
void finalize_game_bsa__ConditionTargetIsBuffFlagOn(void* node);
void finalize_game_bsa__ConditionTargetIsDefinedTagOn(void* node);
void finalize_game_bsa__ConditionTargetIsFrozen(void* node);
void finalize_game_bsa__ConditionTargetIsInMemory(void* node);
void finalize_game_bsa__ConditionTargetIsOutsideOfTerritory(void* node);
void finalize_game_bsa__ConditionTargetIsRideOnAny(void* node);
void finalize_game_bsa__ConditionTargetLiftableIsBindState(void* node);
void finalize_game_bsa__ConditionTargetLifterIsLifted(void* node);
void finalize_game_bsa__ConditionTargetPosIsValidNavMesh(void* node);
void finalize_game_bsa__ConditionTargetVelocity(void* node);
void finalize_game_bsa__ConditionTransitionAIScheduleBehavior(void* node);
void finalize_game_bsa__ConditionYUpAngle(void* node);
void finalize_game_param__EachWeaponTypeMeleeAttackRanges__vfn_0(void* node);
void finalize_game_bsa__EyeLidControllerParam(void* node);
void finalize_game_bsa__EyeLidParamElement(void* node);
void finalize_game_bsa__EyeLidParamGroup(void* node);
void finalize_game_bsa__InterruptPreventReReactionSetting(void* node);
void finalize_game_bsa__WeaponSubTypeSelectParam(void* node);
void finalize_game_bsa__ConditionCheckActionSeqFlagByIndexBase(void* node);
void finalize_game_bsa__ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack(void* node);
void finalize_game_cls__Class_84b58ab8(void* node);
void finalize_game_bake__SceneExtraSubareaInfo(void* node);
void finalize_game_cls__Class_84b59068(void* node);
void finalize_game_param__OptimizeChangeBancParam__vfn_0(void* node);
void finalize_game_param__OptimizeChangeBancUnitArray__vfn_0(void* node);
void finalize_game_param__ProductListForDebug__vfn_0(void* node);
void finalize_game_cls__Class_84b59530(void* node);
void finalize_game_capture__CaptureASSetting(void* node);
void finalize_game_capture__CaptureActorASSetting(void* node);
void finalize_game_capture__CaptureDynamicEquipment(void* node);
void finalize_game_param__CaptureExpand__vfn_0(void* node);
void finalize_game_capture__CaptureExpandParam(void* node);
void finalize_game_capture__CaptureStaticEquipment(void* node);
void finalize_game_capture__ModelUnitOverrideInfo(void* node);
void finalize_game_cls__Class_84b5a408(void* node);
void finalize_game_cls__Class_84b5a448(void* node);
void finalize_game_cls__Class_84b5a468(void* node);
void finalize_game_cls__Class_84b5a588(void* node);
void finalize_game_cls__MrgChmElm(void* node);
void finalize_game_cls__Class_84b5ae98(void* node);
void finalize_game_cls__Class_84b5af50(void* node);
void finalize_game_component__ActorMergeParam(void* node);
void finalize_game_apc__ActorPositionAndRotationData(void* node);
void finalize_game_apc__ActorPositionAndRotationDataWithName(void* node);
void finalize_game_apc__ActorPositionData(void* node);
void finalize_game_cls__ActorPositionDataBase__vfn_0(void* node);
void finalize_game_component__ArmorParam(void* node);
void finalize_game_component__ChemicalEmitterParam(void* node);
void finalize_game_component__CustomDebugObjectParam(void* node);
void finalize_game_component__DynamicEquipmentParam(void* node);
void finalize_game_component__DynamicNavMeshParam(void* node);
void finalize_game_component__EquipmentBaseParamObjectMembers(void* node);
void finalize_game_param__EventColorVariationParam__vfn_0(void* node);
void finalize_game_component__FishParam(void* node);
void finalize_game_cls__HelmetParam__vfn_0(void* node);
}

namespace game::foliage {
void ResShapeParamExtra::destroy() {
    finalize_game_foliage__ResShapeParamExtra(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::cls {
void ResShapeParamExtra_ShootBranch__vfn_0::destroy() {
    finalize_game_cls__ResShapeParamExtra_ShootBranch__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ResShapeParamExtra_ShootLeaf__vfn_0::destroy() {
    finalize_game_cls__ResShapeParamExtra_ShootLeaf__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::foliage {
void ResShootBranch::destroy() {
    finalize_game_foliage__ResShootBranch(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::foliage {
void ResShootLeaf::destroy() {
    finalize_game_foliage__ResShootLeaf(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::foliage {
void ResShootLeafUndergrowth::destroy() {
    finalize_game_foliage__ResShootLeafUndergrowth(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::foliage {
void ResStone::destroy() {
    finalize_game_foliage__ResStone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::foliage {
void ResTexNameObjectMembers::destroy() {
    finalize_game_foliage__ResTexNameObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::cls {
void ResTurf__vfn_0::destroy() {
    finalize_game_cls__ResTurf__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::foliage {
void ResTurfTex::destroy() {
    finalize_game_foliage__ResTurfTex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage

namespace game::cls {
void Class_84b447e0::destroy() {
    finalize_game_cls__Class_84b447e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b44a70::destroy() {
    finalize_game_cls__Class_84b44a70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::foliage::Scene {
void ModelCallback::destroy() {
    finalize_game_foliage_Scene__ModelCallback(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::foliage::Scene

namespace game::cls {
void Class_84b44db0::destroy() {
    finalize_game_cls__Class_84b44db0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b44dd0::destroy() {
    finalize_game_cls__Class_84b44dd0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b44e90::destroy() {
    finalize_game_cls__Class_84b44e90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e42598::destroy() {
    finalize_game_cls__Class_84e42598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b44f08::destroy() {
    finalize_game_cls__Class_84b44f08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e42588::destroy() {
    finalize_game_cls__Class_84e42588(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e425b8::destroy() {
    finalize_game_cls__Class_84e425b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::apc {
void ExtraAttackObstructCheckBasePosition::destroy() {
    finalize_game_apc__ExtraAttackObstructCheckBasePosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::cls {
void LookAtPosForLookIKWaist__vfn_3::destroy() {
    finalize_game_cls__LookAtPosForLookIKWaist__vfn_3(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e42878::destroy() {
    finalize_game_cls__Class_84e42878(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::actor {
void MoveSpeedCurveParam::destroy() {
    finalize_game_actor__MoveSpeedCurveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::cls {
void Class_84df2ab0::destroy() {
    finalize_game_cls__Class_84df2ab0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b46650::destroy() {
    finalize_game_cls__Class_84b46650(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b46630::destroy() {
    finalize_game_cls__Class_84b46630(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b466f0::destroy() {
    finalize_game_cls__Class_84b466f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b46738::destroy() {
    finalize_game_cls__Class_84b46738(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b467d8::destroy() {
    finalize_game_cls__Class_84b467d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::affiliation {
void AffiliationParamElementObjectMembers::destroy() {
    finalize_game_affiliation__AffiliationParamElementObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::affiliation

namespace game::animal {
void DomesticGameParam::destroy() {
    finalize_game_animal__DomesticGameParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::armor {
void MaskParam::destroy() {
    finalize_game_armor__MaskParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::armor

namespace game::attention {
void CheckOverrideParam::destroy() {
    finalize_game_attention__CheckOverrideParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::attention

namespace game::cls {
void Class_84e449d0::destroy() {
    finalize_game_cls__Class_84e449d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b4a720::destroy() {
    finalize_game_cls__Class_84b4a720(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b4a860::destroy() {
    finalize_game_cls__Class_84b4a860(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b4a888::destroy() {
    finalize_game_cls__Class_84b4a888(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::bsa::ActionSeq {
void MoveToEdgeWithTurn::destroy() {
    finalize_game_bsa_ActionSeq__MoveToEdgeWithTurn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa::ActionSeq

namespace game::bsa {
void ActionSeqBase::destroy() {
    finalize_game_bsa__ActionSeqBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqGanonLandBattle::destroy() {
    finalize_game_bsa__ActionSeqGanonLandBattle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqPoeLandBattle::destroy() {
    finalize_game_bsa__ActionSeqPoeLandBattle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::cls {
void ActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject__vfn_0::destroy() {
    finalize_game_cls__ActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game {
void ActionSeqProcAIScheduleOverwritePostureToWaitingPosture__vfn_0::destroy() {
    finalize_game__ActionSeqProcAIScheduleOverwritePostureToWaitingPosture__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void bsa_84b4b598::destroy() {
    finalize_game__bsa_84b4b598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void ActionSeqProcChangeAttackIntervalRegistration::destroy() {
    finalize_game_bsa__ActionSeqProcChangeAttackIntervalRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcChangeToOverrideAffiliationParameterRegistration::destroy() {
    finalize_game_bsa__ActionSeqProcChangeToOverrideAffiliationParameterRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcClearIsExistDiedMemory::destroy() {
    finalize_game_bsa__ActionSeqProcClearIsExistDiedMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcClearMemory::destroy() {
    finalize_game_bsa__ActionSeqProcClearMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcClearTargetSlot::destroy() {
    finalize_game_bsa__ActionSeqProcClearTargetSlot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcEquipmentUserChangeState::destroy() {
    finalize_game_bsa__ActionSeqProcEquipmentUserChangeState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcOverwriteBrainVerbAttribute::destroy() {
    finalize_game_bsa__ActionSeqProcOverwriteBrainVerbAttribute(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcPerceptionReceiverKeepSenseParam::destroy() {
    finalize_game_bsa__ActionSeqProcPerceptionReceiverKeepSenseParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game {
void ActionSeqProcRerollRandoms__vfn_0::destroy() {
    finalize_game__ActionSeqProcRerollRandoms__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ActionSeqProcResetAttackInterval__vfn_0::destroy() {
    finalize_game__ActionSeqProcResetAttackInterval__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ActionSeqProcResetForbiddenCounters__vfn_0::destroy() {
    finalize_game__ActionSeqProcResetForbiddenCounters__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ActionSeqProcResetTempActionVerbContainerKey__vfn_0::destroy() {
    finalize_game__ActionSeqProcResetTempActionVerbContainerKey__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void ActionSeqProcSetGeneralCounter::destroy() {
    finalize_game_bsa__ActionSeqProcSetGeneralCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcSetInstantAttackInterval::destroy() {
    finalize_game_bsa__ActionSeqProcSetInstantAttackInterval(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcSetLogicBool::destroy() {
    finalize_game_bsa__ActionSeqProcSetLogicBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcSetPauseUpdateSightMtx::destroy() {
    finalize_game_bsa__ActionSeqProcSetPauseUpdateSightMtx(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcShootableActorCreate::destroy() {
    finalize_game_bsa__ActionSeqProcShootableActorCreate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeqProcTargetInMemory::destroy() {
    finalize_game_bsa__ActionSeqProcTargetInMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_AlertedRegistration::destroy() {
    finalize_game_bsa__ActionSeq_AlertedRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_AmosMoveToTarget::destroy() {
    finalize_game_bsa__ActionSeq_AmosMoveToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::ai {
void ActionSeq_BassWander__vfn_0::destroy() {
    finalize_game_ai__ActionSeq_BassWander__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::bsa {
void BattleSequenceFields::destroy() {
    finalize_game_bsa__BattleSequenceFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_DodongoMoveToBomb::destroy() {
    finalize_game_bsa__ActionSeq_DodongoMoveToBomb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_DungeonBossTwinRova_LandBattle::destroy() {
    finalize_game_bsa__ActionSeq_DungeonBossTwinRova_LandBattle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_Escape::destroy() {
    finalize_game_bsa__ActionSeq_Escape(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_FishMoveToAndAction::destroy() {
    finalize_game_bsa__ActionSeq_FishMoveToAndAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_GanondorfCommonFlyingBattle::destroy() {
    finalize_game_bsa__ActionSeq_GanondorfCommonFlyingBattle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_GeneralCounter::destroy() {
    finalize_game_bsa__ActionSeq_GeneralCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_GuayWander::destroy() {
    finalize_game_bsa__ActionSeq_GuayWander(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_LoachWander::destroy() {
    finalize_game_bsa__ActionSeq_LoachWander(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::ai {
void ActionSeq_MoveFromExitOnlyFace__vfn_0::destroy() {
    finalize_game_ai__ActionSeq_MoveFromExitOnlyFace__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::bsa {
void MoveToActionFields::destroy() {
    finalize_game_bsa__MoveToActionFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_MoveToDefaultWithTimeOut::destroy() {
    finalize_game_bsa__ActionSeq_MoveToDefaultWithTimeOut(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit::destroy() {
    finalize_game_bsa__ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_NearCreatePopup::destroy() {
    finalize_game_bsa__ActionSeq_NearCreatePopup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_NoNaveMeshBattle::destroy() {
    finalize_game_bsa__ActionSeq_NoNaveMeshBattle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_Npc_RideHorse::destroy() {
    finalize_game_bsa__ActionSeq_Npc_RideHorse(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_ObstacleAvoidTurn::destroy() {
    finalize_game_bsa__ActionSeq_ObstacleAvoidTurn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_PickUp::destroy() {
    finalize_game_bsa__ActionSeq_PickUp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_PickUpForEat::destroy() {
    finalize_game_bsa__ActionSeq_PickUpForEat(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_QuadrupedWander::destroy() {
    finalize_game_bsa__ActionSeq_QuadrupedWander(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_RangeKeepMoveAndSimpleAction::destroy() {
    finalize_game_bsa__ActionSeq_RangeKeepMoveAndSimpleAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_RangeKeepMoveWithInaccessibleTarget::destroy() {
    finalize_game_bsa__ActionSeq_RangeKeepMoveWithInaccessibleTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_RangeKeepMoveWithNearSpAttack::destroy() {
    finalize_game_bsa__ActionSeq_RangeKeepMoveWithNearSpAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_RangedAttackOrNearAttack::destroy() {
    finalize_game_bsa__ActionSeq_RangedAttackOrNearAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::cls {
void ActionSeq_RangedAttack__getName::destroy() {
    finalize_game_cls__ActionSeq_RangedAttack__getName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ActionSeq_Shout__vfn_0::destroy() {
    finalize_game_cls__ActionSeq_Shout__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::bsa {
void ActionSeq_SimpleReturnFromDamage::destroy() {
    finalize_game_bsa__ActionSeq_SimpleReturnFromDamage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_SimpleWithTurnRegistration::destroy() {
    finalize_game_bsa__ActionSeq_SimpleWithTurnRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_SimpleWithTurnForTarget::destroy() {
    finalize_game_bsa__ActionSeq_SimpleWithTurnForTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_SpecifiedDistanceForwardMove::destroy() {
    finalize_game_bsa__ActionSeq_SpecifiedDistanceForwardMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_Timer::destroy() {
    finalize_game_bsa__ActionSeq_Timer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void EquippedToolFields::destroy() {
    finalize_game_bsa__EquippedToolFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_ViewWait::destroy() {
    finalize_game_bsa__ActionSeq_ViewWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_ViewWaitWithPeriodicAction::destroy() {
    finalize_game_bsa__ActionSeq_ViewWaitWithPeriodicAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game {
void bsa_84b4fe00::destroy() {
    finalize_game__bsa_84b4fe00(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void ActionVerbPickConditionBBBool::destroy() {
    finalize_game_bsa__ActionVerbPickConditionBBBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionBBEnum::destroy() {
    finalize_game_bsa__ActionVerbPickConditionBBEnum(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionBBS32::destroy() {
    finalize_game_bsa__ActionVerbPickConditionBBS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game {
void bsa_84b501e0::destroy() {
    finalize_game__bsa_84b501e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void ActionVerbPickConditionCoopAllyStandbyPosRegistration::destroy() {
    finalize_game_bsa__ActionVerbPickConditionCoopAllyStandbyPosRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionDistanceRegistration::destroy() {
    finalize_game_bsa__ActionVerbPickConditionDistanceRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionGameDataBool::destroy() {
    finalize_game_bsa__ActionVerbPickConditionGameDataBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionGameDataInt::destroy() {
    finalize_game_bsa__ActionVerbPickConditionGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionGeneralCounterRegistration::destroy() {
    finalize_game_bsa__ActionVerbPickConditionGeneralCounterRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionHeight::destroy() {
    finalize_game_bsa__ActionVerbPickConditionHeight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game {
void ActionVerbPickConditionIsInsideUserPerception__vfn_0::destroy() {
    finalize_game__ActionVerbPickConditionIsInsideUserPerception__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void ActionVerbPickConditionLOS::destroy() {
    finalize_game_bsa__ActionVerbPickConditionLOS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionLife::destroy() {
    finalize_game_bsa__ActionVerbPickConditionLife(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionMeleeBattlePermission::destroy() {
    finalize_game_bsa__ActionVerbPickConditionMeleeBattlePermission(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionRayCast::destroy() {
    finalize_game_bsa__ActionVerbPickConditionRayCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionShapeCast::destroy() {
    finalize_game_bsa__ActionVerbPickConditionShapeCast(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionShootableRest::destroy() {
    finalize_game_bsa__ActionVerbPickConditionShootableRest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionSysPercep::destroy() {
    finalize_game_bsa__ActionVerbPickConditionSysPercep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionTarget::destroy() {
    finalize_game_bsa__ActionVerbPickConditionTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionTargetIsBehind::destroy() {
    finalize_game_bsa__ActionVerbPickConditionTargetIsBehind(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionTargetLOS::destroy() {
    finalize_game_bsa__ActionVerbPickConditionTargetLOS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionUnreachableButMeleeable::destroy() {
    finalize_game_bsa__ActionVerbPickConditionUnreachableButMeleeable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionVAngle::destroy() {
    finalize_game_bsa__ActionVerbPickConditionVAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game {
void ActionVerbPickConditionWeaponSubType__vfn_0::destroy() {
    finalize_game__ActionVerbPickConditionWeaponSubType__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll__vfn_0::destroy() {
    finalize_game__ActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void ActonSeqProcSetTempIgnoreReactionNoiseAffiliation::destroy() {
    finalize_game_bsa__ActonSeqProcSetTempIgnoreReactionNoiseAffiliation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::param {
void AttackVerbContainerBase__vfn_0::destroy() {
    finalize_game_param__AttackVerbContainerBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void BBKeyValueBase__vfn_0::destroy() {
    finalize_game_param__BBKeyValueBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::bsa {
void BBKeyValueBool::destroy() {
    finalize_game_bsa__BBKeyValueBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleActionType::destroy() {
    finalize_game_bsa__ConditionAIScheduleActionType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleAwakenFlag::destroy() {
    finalize_game_bsa__ConditionAIScheduleAwakenFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleChaseState::destroy() {
    finalize_game_bsa__ConditionAIScheduleChaseState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo::destroy() {
    finalize_game_bsa__ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleIsAlignmentPos::destroy() {
    finalize_game_bsa__ConditionAIScheduleIsAlignmentPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleIsBattleEnemy::destroy() {
    finalize_game_bsa__ConditionAIScheduleIsBattleEnemy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleMoveTargetDistance::destroy() {
    finalize_game_bsa__ConditionAIScheduleMoveTargetDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleMoveToSleep::destroy() {
    finalize_game_bsa__ConditionAIScheduleMoveToSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleMovingWaypoint::destroy() {
    finalize_game_bsa__ConditionAIScheduleMovingWaypoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAISchedulePostureType::destroy() {
    finalize_game_bsa__ConditionAISchedulePostureType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionASHoldEvent::destroy() {
    finalize_game_bsa__ConditionASHoldEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionActionSeqRandom::destroy() {
    finalize_game_bsa__ConditionActionSeqRandom(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionActionSeqStatus::destroy() {
    finalize_game_bsa__ConditionActionSeqStatus(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionActionVerb::destroy() {
    finalize_game_bsa__ConditionActionVerb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionActionVerbAttr::destroy() {
    finalize_game_bsa__ConditionActionVerbAttr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionBase::destroy() {
    finalize_game_bsa__ConditionBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionBlackboardS32Registration::destroy() {
    finalize_game_bsa__ConditionBlackboardS32Registration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionBlackboardString::destroy() {
    finalize_game_bsa__ConditionBlackboardString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionBrainVerb::destroy() {
    finalize_game_bsa__ConditionBrainVerb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionCheckActionSeqExecutedSuccessfullyByIndex::destroy() {
    finalize_game_bsa__ConditionCheckActionSeqExecutedSuccessfullyByIndex(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionDoActionTargetActionType::destroy() {
    finalize_game_bsa__ConditionDoActionTargetActionType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionDynamicActorContainerHave::destroy() {
    finalize_game_bsa__ConditionDynamicActorContainerHave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionEquipmentIsEquipWeapon::destroy() {
    finalize_game_bsa__ConditionEquipmentIsEquipWeapon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionEquipmentSlotEquipmentState::destroy() {
    finalize_game_bsa__ConditionEquipmentSlotEquipmentState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionEquipmentSlotEquipped::destroy() {
    finalize_game_bsa__ConditionEquipmentSlotEquipped(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionGeneralCounterUnderZero::destroy() {
    finalize_game_bsa__ConditionGeneralCounterUnderZero(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionHasActorHolderActor::destroy() {
    finalize_game_bsa__ConditionHasActorHolderActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionHasBattleLODMgrRequest::destroy() {
    finalize_game_bsa__ConditionHasBattleLODMgrRequest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionHasLOSToTarget::destroy() {
    finalize_game_bsa__ConditionHasLOSToTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionHasShield::destroy() {
    finalize_game_bsa__ConditionHasShield(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionHomeMtxDist::destroy() {
    finalize_game_bsa__ConditionHomeMtxDist(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionInNest::destroy() {
    finalize_game_bsa__ConditionInNest(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsBurning::destroy() {
    finalize_game_bsa__ConditionIsBurning(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsConditionConfusion::destroy() {
    finalize_game_bsa__ConditionIsConditionConfusion(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsExistAliveMemoryData::destroy() {
    finalize_game_bsa__ConditionIsExistAliveMemoryData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsExistDiedMemory::destroy() {
    finalize_game_bsa__ConditionIsExistDiedMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsFirstLoopOfSequentialLoopMode::destroy() {
    finalize_game_bsa__ConditionIsFirstLoopOfSequentialLoopMode(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsGameDataBool::destroy() {
    finalize_game_bsa__ConditionIsGameDataBool(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsInsideUserPerception::destroy() {
    finalize_game_bsa__ConditionIsInsideUserPerception(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsLifted::destroy() {
    finalize_game_bsa__ConditionIsLifted(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsNewBrainVerbThisFrame::destroy() {
    finalize_game_bsa__ConditionIsNewBrainVerbThisFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsPhysicsPaused::destroy() {
    finalize_game_bsa__ConditionIsPhysicsPaused(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsReceiveTerror::destroy() {
    finalize_game_bsa__ConditionIsReceiveTerror(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsSelfInTerritory::destroy() {
    finalize_game_bsa__ConditionIsSelfInTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsVibrate::destroy() {
    finalize_game_bsa__ConditionIsVibrate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionLastFrameActionVerb::destroy() {
    finalize_game_bsa__ConditionLastFrameActionVerb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionLifePercent::destroy() {
    finalize_game_bsa__ConditionLifePercent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionLifterIsStateBindWithLiftable::destroy() {
    finalize_game_bsa__ConditionLifterIsStateBindWithLiftable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionLifterIsStateNothing::destroy() {
    finalize_game_bsa__ConditionLifterIsStateNothing(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionLogicInputBoolRegistration::destroy() {
    finalize_game_bsa__ConditionLogicInputBoolRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionNaviWaitType::destroy() {
    finalize_game_bsa__ConditionNaviWaitType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionPlayerDebugImmediateGetFish::destroy() {
    finalize_game_bsa__ConditionPlayerDebugImmediateGetFish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionReferenceLink::destroy() {
    finalize_game_bsa__ConditionReferenceLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionRequestingPath::destroy() {
    finalize_game_bsa__ConditionRequestingPath(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionRidableIsRidden::destroy() {
    finalize_game_bsa__ConditionRidableIsRidden(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionRidableLastRiderType::destroy() {
    finalize_game_bsa__ConditionRidableLastRiderType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionRidableRiderType::destroy() {
    finalize_game_bsa__ConditionRidableRiderType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionRiderIsRiding::destroy() {
    finalize_game_bsa__ConditionRiderIsRiding(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionSelfPosIsValidNavMesh::destroy() {
    finalize_game_bsa__ConditionSelfPosIsValidNavMesh(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionShootableHasPrepareableActors::destroy() {
    finalize_game_bsa__ConditionShootableHasPrepareableActors(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionShootablePrepared::destroy() {
    finalize_game_bsa__ConditionShootablePrepared(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetActionVerbAttr::destroy() {
    finalize_game_bsa__ConditionTargetActionVerbAttr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetBrainVerbAttr::destroy() {
    finalize_game_bsa__ConditionTargetBrainVerbAttr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetDiffHeight::destroy() {
    finalize_game_bsa__ConditionTargetDiffHeight(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetInfoIsValid::destroy() {
    finalize_game_bsa__ConditionTargetInfoIsValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetIsBuffFlagOn::destroy() {
    finalize_game_bsa__ConditionTargetIsBuffFlagOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetIsDefinedTagOn::destroy() {
    finalize_game_bsa__ConditionTargetIsDefinedTagOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetIsFrozen::destroy() {
    finalize_game_bsa__ConditionTargetIsFrozen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetIsInMemory::destroy() {
    finalize_game_bsa__ConditionTargetIsInMemory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetIsOutsideOfTerritory::destroy() {
    finalize_game_bsa__ConditionTargetIsOutsideOfTerritory(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetIsRideOnAny::destroy() {
    finalize_game_bsa__ConditionTargetIsRideOnAny(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetLiftableIsBindState::destroy() {
    finalize_game_bsa__ConditionTargetLiftableIsBindState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetLifterIsLifted::destroy() {
    finalize_game_bsa__ConditionTargetLifterIsLifted(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetPosIsValidNavMesh::destroy() {
    finalize_game_bsa__ConditionTargetPosIsValidNavMesh(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetVelocity::destroy() {
    finalize_game_bsa__ConditionTargetVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTransitionAIScheduleBehavior::destroy() {
    finalize_game_bsa__ConditionTransitionAIScheduleBehavior(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionYUpAngle::destroy() {
    finalize_game_bsa__ConditionYUpAngle(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::param {
void EachWeaponTypeMeleeAttackRanges__vfn_0::destroy() {
    finalize_game_param__EachWeaponTypeMeleeAttackRanges__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::bsa {
void EyeLidControllerParam::destroy() {
    finalize_game_bsa__EyeLidControllerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void EyeLidParamElement::destroy() {
    finalize_game_bsa__EyeLidParamElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void EyeLidParamGroup::destroy() {
    finalize_game_bsa__EyeLidParamGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void InterruptPreventReReactionSetting::destroy() {
    finalize_game_bsa__InterruptPreventReReactionSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void WeaponSubTypeSelectParam::destroy() {
    finalize_game_bsa__WeaponSubTypeSelectParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionCheckActionSeqFlagByIndexBase::destroy() {
    finalize_game_bsa__ConditionCheckActionSeqFlagByIndexBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack::destroy() {
    finalize_game_bsa__ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::cls {
void Class_84b58ab8::destroy() {
    finalize_game_cls__Class_84b58ab8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::bake {
void SceneExtraSubareaInfo::destroy() {
    finalize_game_bake__SceneExtraSubareaInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bake

namespace game::cls {
void Class_84b59068::destroy() {
    finalize_game_cls__Class_84b59068(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void OptimizeChangeBancParam__vfn_0::destroy() {
    finalize_game_param__OptimizeChangeBancParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void OptimizeChangeBancUnitArray__vfn_0::destroy() {
    finalize_game_param__OptimizeChangeBancUnitArray__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::param {
void ProductListForDebug__vfn_0::destroy() {
    finalize_game_param__ProductListForDebug__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void Class_84b59530::destroy() {
    finalize_game_cls__Class_84b59530(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::capture {
void CaptureASSetting::destroy() {
    finalize_game_capture__CaptureASSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::capture

namespace game::capture {
void CaptureActorASSetting::destroy() {
    finalize_game_capture__CaptureActorASSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::capture

namespace game::capture {
void CaptureDynamicEquipment::destroy() {
    finalize_game_capture__CaptureDynamicEquipment(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::capture

namespace game::param {
void CaptureExpand__vfn_0::destroy() {
    finalize_game_param__CaptureExpand__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::capture {
void CaptureExpandParam::destroy() {
    finalize_game_capture__CaptureExpandParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::capture

namespace game::capture {
void CaptureStaticEquipment::destroy() {
    finalize_game_capture__CaptureStaticEquipment(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::capture

namespace game::capture {
void ModelUnitOverrideInfo::destroy() {
    finalize_game_capture__ModelUnitOverrideInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::capture

namespace game::cls {
void Class_84b5a408::destroy() {
    finalize_game_cls__Class_84b5a408(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b5a448::destroy() {
    finalize_game_cls__Class_84b5a448(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b5a468::destroy() {
    finalize_game_cls__Class_84b5a468(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b5a588::destroy() {
    finalize_game_cls__Class_84b5a588(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void MrgChmElm::destroy() {
    finalize_game_cls__MrgChmElm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b5ae98::destroy() {
    finalize_game_cls__Class_84b5ae98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84b5af50::destroy() {
    finalize_game_cls__Class_84b5af50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::component {
void ActorMergeParam::destroy() {
    finalize_game_component__ActorMergeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::apc {
void ActorPositionAndRotationData::destroy() {
    finalize_game_apc__ActorPositionAndRotationData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::apc {
void ActorPositionAndRotationDataWithName::destroy() {
    finalize_game_apc__ActorPositionAndRotationDataWithName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::apc {
void ActorPositionData::destroy() {
    finalize_game_apc__ActorPositionData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::cls {
void ActorPositionDataBase__vfn_0::destroy() {
    finalize_game_cls__ActorPositionDataBase__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::component {
void ArmorParam::destroy() {
    finalize_game_component__ArmorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void ChemicalEmitterParam::destroy() {
    finalize_game_component__ChemicalEmitterParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void CustomDebugObjectParam::destroy() {
    finalize_game_component__CustomDebugObjectParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void DynamicEquipmentParam::destroy() {
    finalize_game_component__DynamicEquipmentParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void DynamicNavMeshParam::destroy() {
    finalize_game_component__DynamicNavMeshParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void EquipmentBaseParamObjectMembers::destroy() {
    finalize_game_component__EquipmentBaseParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::param {
void EventColorVariationParam__vfn_0::destroy() {
    finalize_game_param__EventColorVariationParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::component {
void FishParam::destroy() {
    finalize_game_component__FishParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::cls {
void HelmetParam__vfn_0::destroy() {
    finalize_game_cls__HelmetParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls
