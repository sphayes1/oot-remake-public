#include "game/cls/autoNodeDestroy17.h"

extern "C" {
void finalizeResShapeParamExtra(void* node);
void finalizeResShapeParamExtra_ShootBranch(void* node);
void finalizeResShapeParamExtra_ShootLeaf(void* node);
void finalizeResShootBranch(void* node);
void finalizeResShootLeaf(void* node);
void finalizeResShootLeafUndergrowth(void* node);
void finalizeResStone(void* node);
void finalizeResTexName(void* node);
void finalizeResTurf(void* node);
void finalizeResTurfTex(void* node);
void finalizeNode_82c20570(void* node);
void finalizeNode_82c22270(void* node);
void finalizegame_82c22c80(void* node);
void finalizeNode_82c23170(void* node);
void finalizeNode_82c232d0(void* node);
void finalizeNode_82c23870(void* node);
void finalizeNode_82c322b0(void* node);
void finalizeNode_82c32d70(void* node);
void finalizeNode_82c32e10(void* node);
void finalizeNode_82c33060(void* node);
void finalizeExtraAttackObstructCheckBasePosition(void* node);
void finalizeLookAtPosForLookIKWaist(void* node);
void finalizeNode_82c38110(void* node);
void finalizeMoveSpeedCurveParam(void* node);
void finalizeNode_82c3bb80(void* node);
void finalizeNode_82c49f40(void* node);
void finalizeNode_82c49fe0(void* node);
void finalizeNode_82c4a600(void* node);
void finalizeNode_82c4a6c0(void* node);
void finalizeNode_82c4acb0(void* node);
void finalizeAffiliationParamElement(void* node);
void finalizeDomesticGameParam_82c56150(void* node);
void finalizeMaskParam(void* node);
void finalizeCheckOverrideParam(void* node);
void finalizeNode_82c71e50(void* node);
void finalizeNode_82c79b50(void* node);
void finalizeNode_82c79c80(void* node);
void finalizeNode_82c79d50(void* node);
void finalizeMoveToEdgeWithTurn_82c7b2c0(void* node);
void finalizeNode_82c7bfc0(void* node);
void finalizeActionSeqGanonLandBattle_82c7ee50(void* node);
void finalizeActionSeqPoeLandBattle_82c7fa30(void* node);
void finalizeActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject(void* node);
void finalizeActionSeqProcAIScheduleOverwritePostureToWaitingPosture_82c80150(void* node);
void finalizeActionSeqProcBase(void* node);
void finalizeActionSeqProcChangeAttackInterval(void* node);
void finalizeActionSeqProcChangeToOverrideAffiliationParameter(void* node);
void finalizeActionSeqProcClearIsExistDiedMemory(void* node);
void finalizeActionSeqProcClearMemory(void* node);
void finalizeActionSeqProcClearTargetSlot(void* node);
void finalizeActionSeqProcEquipmentUserChangeState(void* node);
void finalizeActionSeqProcOverwriteBrainVerbAttribute(void* node);
void finalizeActionSeqProcPerceptionReceiverKeepSenseParam(void* node);
void finalizeActionSeqProcRerollRandoms_82c85530(void* node);
void finalizeActionSeqProcResetAttackInterval_82c857e0(void* node);
void finalizeActionSeqProcResetForbiddenCounters_82c85a90(void* node);
void finalizeActionSeqProcResetTempActionVerbContainerKey_82c85d40(void* node);
void finalizeActionSeqProcSetGeneralCounter(void* node);
void finalizeActionSeqProcSetInstantAttackInterval(void* node);
void finalizeActionSeqProcSetLogicBool(void* node);
void finalizeActionSeqProcSetPauseUpdateSightMtx(void* node);
void finalizeActionSeqProcShootableActorCreate(void* node);
void finalizeActionSeqProcTargetInMemory(void* node);
void finalizeActionSeq_Alerted_82c8a780(void* node);
void finalizeActionSeq_AmosMoveToTarget_82c8b200(void* node);
void finalizeActionSeq_BassWander(void* node);
void finalizeActionSeq_BattleBase(void* node);
void finalizeActionSeq_DodongoMoveToBomb_82c8c350(void* node);
void finalizeActionSeq_DungeonBossTwinRova_LandBattle_82c8c8e0(void* node);
void finalizeActionSeq_Escape_82c8de00(void* node);
void finalizeActionSeq_FishMoveToAndAction_82c8eb70(void* node);
void finalizeActionSeq_GanondorfCommonFlyingBattle_82c8f4e0(void* node);
void finalizeActionSeq_GeneralCounter_82c8ff90(void* node);
void finalizeActionSeq_GuayWander_82c90c80(void* node);
void finalizeActionSeq_LoachWander(void* node);
void finalizeActionSeq_MoveFromExitOnlyFace_82c919c0(void* node);
void finalizeActionSeq_MoveToAndAction(void* node);
void finalizeActionSeq_MoveToDefaultWithTimeOut(void* node);
void finalizeActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit(void* node);
void finalizeActionSeq_NearCreatePopup_82c93e20(void* node);
void finalizeActionSeq_NoNaveMeshBattle(void* node);
void finalizeActionSeq_Npc_RideHorse_82c957b0(void* node);
void finalizeActionSeq_ObstacleAvoidTurn(void* node);
void finalizeActionSeq_PickUp(void* node);
void finalizeActionSeq_PickUpForEat(void* node);
void finalizeActionSeq_QuadrupedWander_82c98540(void* node);
void finalizeActionSeq_RangeKeepMoveAndSimpleAction(void* node);
void finalizeActionSeq_RangeKeepMoveWithInaccessibleTarget_82c9a2e0(void* node);
void finalizeActionSeq_RangeKeepMoveWithNearSpAttack(void* node);
void finalizeActionSeq_RangedAttackOrNearAttack(void* node);
void finalizeNode_82c9dc00(void* node);
void finalizeActionSeq_Shout(void* node);
void finalizeActionSeq_SimpleReturnFromDamage_82c9ef90(void* node);
void finalizeActionSeq_SimpleWithTurn(void* node);
void finalizeActionSeq_SimpleWithTurnForTarget(void* node);
void finalizeActionSeq_SpecifiedDistanceForwardMove_82ca0bd0(void* node);
void finalizeActionSeq_Timer_82ca18f0(void* node);
void finalizeActionSeq_UseEquippedTool_82ca2f00(void* node);
void finalizeActionSeq_ViewWait(void* node);
void finalizeActionSeq_ViewWaitWithPeriodicAction(void* node);
void finalizeActionVerbPickConditionBB(void* node);
void finalizeActionVerbPickConditionBBBool(void* node);
void finalizeActionVerbPickConditionBBEnum(void* node);
void finalizeActionVerbPickConditionBBS32(void* node);
void finalizeActionVerbPickConditionBase(void* node);
void finalizeActionVerbPickConditionCoopAllyStandbyPos(void* node);
void finalizeActionVerbPickConditionDistance(void* node);
void finalizeActionVerbPickConditionGameDataBool(void* node);
void finalizeActionVerbPickConditionGameDataInt(void* node);
void finalizeActionVerbPickConditionGeneralCounter(void* node);
void finalizeActionVerbPickConditionHeight(void* node);
void finalizeActionVerbPickConditionIsInsideUserPerception_82caee20(void* node);
void finalizeActionVerbPickConditionLOS(void* node);
void finalizeActionVerbPickConditionLife(void* node);
void finalizeActionVerbPickConditionMeleeBattlePermission(void* node);
void finalizeActionVerbPickConditionRayCast(void* node);
void finalizeActionVerbPickConditionShapeCast(void* node);
void finalizeActionVerbPickConditionShootableRest(void* node);
void finalizeActionVerbPickConditionSysPercep(void* node);
void finalizeActionVerbPickConditionTarget(void* node);
void finalizeActionVerbPickConditionTargetIsBehind(void* node);
void finalizeActionVerbPickConditionTargetLOS(void* node);
void finalizeActionVerbPickConditionUnreachableButMeleeable(void* node);
void finalizeActionVerbPickConditionVAngle(void* node);
void finalizeActionVerbPickConditionWeaponSubType_82cb72f0(void* node);
void finalizeActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll_82cb7960(void* node);
void finalizeActonSeqProcSetTempIgnoreReactionNoiseAffiliation(void* node);
void finalizeAttackVerbContainerBase_82cbe300(void* node);
void finalizeBBKeyValueBase(void* node);
void finalizeBBKeyValueBool(void* node);
void finalizeConditionAIScheduleActionType(void* node);
void finalizeConditionAIScheduleAwakenFlag(void* node);
void finalizeConditionAIScheduleChaseState(void* node);
void finalizeConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo(void* node);
void finalizeConditionAIScheduleIsAlignmentPos(void* node);
void finalizeConditionAIScheduleIsBattleEnemy(void* node);
void finalizeConditionAIScheduleMoveTargetDistance(void* node);
void finalizeConditionAIScheduleMoveToSleep(void* node);
void finalizeConditionAIScheduleMovingWaypoint_82cc4230(void* node);
void finalizeConditionAISchedulePostureType(void* node);
void finalizeConditionASHoldEvent(void* node);
void finalizeConditionActionSeqRandom(void* node);
void finalizeConditionActionSeqStatus(void* node);
void finalizeConditionActionVerb(void* node);
void finalizeConditionActionVerbAttr(void* node);
void finalizeConditionBase(void* node);
void finalizeConditionBlackboardS32(void* node);
void finalizeConditionBlackboardString(void* node);
void finalizeConditionBrainVerb(void* node);
void finalizeConditionCheckActionSeqExecutedSuccessfullyByIndex(void* node);
void finalizeConditionDoActionTargetActionType(void* node);
void finalizeConditionDynamicActorContainerHave_82ccbcc0(void* node);
void finalizeConditionEquipmentIsEquipWeapon(void* node);
void finalizeConditionEquipmentSlotEquipmentState(void* node);
void finalizeConditionEquipmentSlotEquipped(void* node);
void finalizeConditionGeneralCounterUnderZero(void* node);
void finalizeConditionHasActorHolderActor(void* node);
void finalizeConditionHasBattleLODMgrRequest_82cce440(void* node);
void finalizeConditionHasLOSToTarget(void* node);
void finalizeConditionHasShield_82ccee00(void* node);
void finalizeConditionHomeMtxDist(void* node);
void finalizeConditionInNest(void* node);
void finalizeConditionIsBurning_82ccfcb0(void* node);
void finalizeConditionIsConditionConfusion_82ccff70(void* node);
void finalizeConditionIsExistAliveMemoryData(void* node);
void finalizeConditionIsExistDiedMemory(void* node);
void finalizeConditionIsFirstLoopOfSequentialLoopMode_82cd1330(void* node);
void finalizeConditionIsGameDataBool(void* node);
void finalizeConditionIsInsideUserPerception_82cd1c40(void* node);
void finalizeConditionIsLifted_82cd1f00(void* node);
void finalizeConditionIsNewBrainVerbThisFrame_82cd21c0(void* node);
void finalizeConditionIsPhysicsPaused_82cd2480(void* node);
void finalizeConditionIsReceiveTerror(void* node);
void finalizeConditionIsSelfInTerritory_82cd3210(void* node);
void finalizeConditionIsVibrate_82cd34d0(void* node);
void finalizeConditionLastFrameActionVerb(void* node);
void finalizeConditionLifePercent(void* node);
void finalizeConditionLifterIsStateBindWithLiftable_82cd45c0(void* node);
void finalizeConditionLifterIsStateNothing_82cd4880(void* node);
void finalizeConditionLogicInputBool(void* node);
void finalizeConditionNaviWaitType(void* node);
void finalizeConditionPlayerDebugImmediateGetFish_82cd7580(void* node);
void finalizeConditionReferenceLink(void* node);
void finalizeConditionRequestingPath_82cd7e00(void* node);
void finalizeConditionRidableIsRidden(void* node);
void finalizeConditionRidableLastRiderType(void* node);
void finalizeConditionRidableRiderType(void* node);
void finalizeConditionRiderIsRiding_82cd9ba0(void* node);
void finalizeConditionSelfPosIsValidNavMesh_82cd9f00(void* node);
void finalizeConditionShootableHasPrepareableActors(void* node);
void finalizeConditionShootablePrepared(void* node);
void finalizeConditionTargetActionVerbAttr(void* node);
void finalizeConditionTargetBrainVerbAttr(void* node);
void finalizeConditionTargetDiffHeight(void* node);
void finalizeConditionTargetInfoIsValid(void* node);
void finalizeConditionTargetIsBuffFlagOn_82cde020(void* node);
void finalizeConditionTargetIsDefinedTagOn(void* node);
void finalizeConditionTargetIsFrozen(void* node);
void finalizeConditionTargetIsInMemory(void* node);
void finalizeConditionTargetIsOutsideOfTerritory(void* node);
void finalizeConditionTargetIsRideOnAny(void* node);
void finalizeConditionTargetLiftableIsBindState(void* node);
void finalizeConditionTargetLifterIsLifted(void* node);
void finalizeConditionTargetPosIsValidNavMesh(void* node);
void finalizeConditionTargetVelocity(void* node);
void finalizeConditionTransitionAIScheduleBehavior(void* node);
void finalizeConditionYUpAngle(void* node);
void finalizeEachWeaponTypeMeleeAttackRanges(void* node);
void finalizeEyeLidControllerParam(void* node);
void finalizeEyeLidParamElement(void* node);
void finalizeNode_82ce8510(void* node);
void finalizeInterruptPreventReReactionSetting(void* node);
void finalizeWeaponSubTypeSelectParam(void* node);
void finalizeConditionCheckActionSeqFlagByIndexBase(void* node);
void finalizeActionSeq_RangeKeepMoveWithNearAndCloseSpAttack(void* node);
void finalizeNode_82cf4810(void* node);
void finalizeSceneExtraSubareaInfo(void* node);
void finalizeNode_82d034e0(void* node);
void finalizeOptimizeChangeBancParam_82d03ab0(void* node);
void finalizeOptimizeChangeBancUnitArray(void* node);
void finalizeProductListForDebug_82d05f90(void* node);
void finalizeNode_82d06230(void* node);
void finalizeCaptureASSetting(void* node);
void finalizeCaptureActorASSetting(void* node);
void finalizeCaptureDynamicEquipment(void* node);
void finalizeCaptureExpand_82d0c100(void* node);
void finalizeCaptureExpandParam(void* node);
void finalizeCaptureStaticEquipment(void* node);
void finalizeNode_82d10ae0(void* node);
void finalizeNode_82d10e80(void* node);
void finalizeNode_82d13780(void* node);
void finalizeNode_82d138c0(void* node);
void finalizeNode_82d15c10(void* node);
void finalizeMrgChmElm_82d1f460(void* node);
void finalizeNode_82d266b0(void* node);
void finalizeNode_82d286d0(void* node);
void finalizeActorMergeParam(void* node);
void finalizeActorPositionAndRotationData(void* node);
void finalizeActorPositionAndRotationDataWithName(void* node);
void finalizeActorPositionData(void* node);
void finalizeActorPositionDataBase(void* node);
void finalizeArmorParam(void* node);
void finalizeChemicalEmitterParam(void* node);
void finalizeCustomDebugObjectParam(void* node);
void finalizeDynamicEquipmentParam(void* node);
void finalizeDynamicNavMeshParam(void* node);
void finalizeEquipmentBaseParam(void* node);
void finalizeEventColorVariationParam(void* node);
void finalizeFishParam(void* node);
void finalizeHelmetParam_82d73780(void* node);
}

namespace game::cls {

void ResShapeParamExtra::destroy() {
    finalizeResShapeParamExtra(this);
    ::operator delete(this, sizeof(*this));
}

void ResShapeParamExtra_ShootBranch::destroy() {
    finalizeResShapeParamExtra_ShootBranch(this);
    ::operator delete(this, sizeof(*this));
}

void ResShapeParamExtra_ShootLeaf::destroy() {
    finalizeResShapeParamExtra_ShootLeaf(this);
    ::operator delete(this, sizeof(*this));
}

void ResShootBranch::destroy() {
    finalizeResShootBranch(this);
    ::operator delete(this, sizeof(*this));
}

void ResShootLeaf::destroy() {
    finalizeResShootLeaf(this);
    ::operator delete(this, sizeof(*this));
}

void ResShootLeafUndergrowth::destroy() {
    finalizeResShootLeafUndergrowth(this);
    ::operator delete(this, sizeof(*this));
}

void ResStone::destroy() {
    finalizeResStone(this);
    ::operator delete(this, sizeof(*this));
}

void ResTexName::destroy() {
    finalizeResTexName(this);
    ::operator delete(this, sizeof(*this));
}

void ResTurf::destroy() {
    finalizeResTurf(this);
    ::operator delete(this, sizeof(*this));
}

void ResTurfTex::destroy() {
    finalizeResTurfTex(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c20570::destroy() {
    finalizeNode_82c20570(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c22270::destroy() {
    finalizeNode_82c22270(this);
    ::operator delete(this, sizeof(*this));
}

void game_82c22c80::destroy() {
    finalizegame_82c22c80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c23170::destroy() {
    finalizeNode_82c23170(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c232d0::destroy() {
    finalizeNode_82c232d0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c23870::destroy() {
    finalizeNode_82c23870(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c322b0::destroy() {
    finalizeNode_82c322b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c32d70::destroy() {
    finalizeNode_82c32d70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c32e10::destroy() {
    finalizeNode_82c32e10(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c33060::destroy() {
    finalizeNode_82c33060(this);
    ::operator delete(this, sizeof(*this));
}

void ExtraAttackObstructCheckBasePosition::destroy() {
    finalizeExtraAttackObstructCheckBasePosition(this);
    ::operator delete(this, sizeof(*this));
}

void LookAtPosForLookIKWaist::destroy() {
    finalizeLookAtPosForLookIKWaist(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c38110::destroy() {
    finalizeNode_82c38110(this);
    ::operator delete(this, sizeof(*this));
}

void MoveSpeedCurveParam::destroy() {
    finalizeMoveSpeedCurveParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c3bb80::destroy() {
    finalizeNode_82c3bb80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c49f40::destroy() {
    finalizeNode_82c49f40(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c49fe0::destroy() {
    finalizeNode_82c49fe0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c4a600::destroy() {
    finalizeNode_82c4a600(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c4a6c0::destroy() {
    finalizeNode_82c4a6c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c4acb0::destroy() {
    finalizeNode_82c4acb0(this);
    ::operator delete(this, sizeof(*this));
}

void AffiliationParamElement::destroy() {
    finalizeAffiliationParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void DomesticGameParam_82c56150::destroy() {
    finalizeDomesticGameParam_82c56150(this);
    ::operator delete(this, sizeof(*this));
}

void MaskParam::destroy() {
    finalizeMaskParam(this);
    ::operator delete(this, sizeof(*this));
}

void CheckOverrideParam::destroy() {
    finalizeCheckOverrideParam(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c71e50::destroy() {
    finalizeNode_82c71e50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c79b50::destroy() {
    finalizeNode_82c79b50(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c79c80::destroy() {
    finalizeNode_82c79c80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c79d50::destroy() {
    finalizeNode_82c79d50(this);
    ::operator delete(this, sizeof(*this));
}

void MoveToEdgeWithTurn_82c7b2c0::destroy() {
    finalizeMoveToEdgeWithTurn_82c7b2c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c7bfc0::destroy() {
    finalizeNode_82c7bfc0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqGanonLandBattle_82c7ee50::destroy() {
    finalizeActionSeqGanonLandBattle_82c7ee50(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqPoeLandBattle_82c7fa30::destroy() {
    finalizeActionSeqPoeLandBattle_82c7fa30(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject::destroy() {
    finalizeActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcAIScheduleOverwritePostureToWaitingPosture_82c80150::destroy() {
    finalizeActionSeqProcAIScheduleOverwritePostureToWaitingPosture_82c80150(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcBase::destroy() {
    finalizeActionSeqProcBase(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcChangeAttackInterval::destroy() {
    finalizeActionSeqProcChangeAttackInterval(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcChangeToOverrideAffiliationParameter::destroy() {
    finalizeActionSeqProcChangeToOverrideAffiliationParameter(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcClearIsExistDiedMemory::destroy() {
    finalizeActionSeqProcClearIsExistDiedMemory(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcClearMemory::destroy() {
    finalizeActionSeqProcClearMemory(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcClearTargetSlot::destroy() {
    finalizeActionSeqProcClearTargetSlot(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcEquipmentUserChangeState::destroy() {
    finalizeActionSeqProcEquipmentUserChangeState(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcOverwriteBrainVerbAttribute::destroy() {
    finalizeActionSeqProcOverwriteBrainVerbAttribute(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcPerceptionReceiverKeepSenseParam::destroy() {
    finalizeActionSeqProcPerceptionReceiverKeepSenseParam(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcRerollRandoms_82c85530::destroy() {
    finalizeActionSeqProcRerollRandoms_82c85530(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcResetAttackInterval_82c857e0::destroy() {
    finalizeActionSeqProcResetAttackInterval_82c857e0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcResetForbiddenCounters_82c85a90::destroy() {
    finalizeActionSeqProcResetForbiddenCounters_82c85a90(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcResetTempActionVerbContainerKey_82c85d40::destroy() {
    finalizeActionSeqProcResetTempActionVerbContainerKey_82c85d40(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcSetGeneralCounter::destroy() {
    finalizeActionSeqProcSetGeneralCounter(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcSetInstantAttackInterval::destroy() {
    finalizeActionSeqProcSetInstantAttackInterval(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcSetLogicBool::destroy() {
    finalizeActionSeqProcSetLogicBool(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcSetPauseUpdateSightMtx::destroy() {
    finalizeActionSeqProcSetPauseUpdateSightMtx(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcShootableActorCreate::destroy() {
    finalizeActionSeqProcShootableActorCreate(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeqProcTargetInMemory::destroy() {
    finalizeActionSeqProcTargetInMemory(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_Alerted_82c8a780::destroy() {
    finalizeActionSeq_Alerted_82c8a780(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_AmosMoveToTarget_82c8b200::destroy() {
    finalizeActionSeq_AmosMoveToTarget_82c8b200(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_BassWander::destroy() {
    finalizeActionSeq_BassWander(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_BattleBase::destroy() {
    finalizeActionSeq_BattleBase(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_DodongoMoveToBomb_82c8c350::destroy() {
    finalizeActionSeq_DodongoMoveToBomb_82c8c350(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_DungeonBossTwinRova_LandBattle_82c8c8e0::destroy() {
    finalizeActionSeq_DungeonBossTwinRova_LandBattle_82c8c8e0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_Escape_82c8de00::destroy() {
    finalizeActionSeq_Escape_82c8de00(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_FishMoveToAndAction_82c8eb70::destroy() {
    finalizeActionSeq_FishMoveToAndAction_82c8eb70(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_GanondorfCommonFlyingBattle_82c8f4e0::destroy() {
    finalizeActionSeq_GanondorfCommonFlyingBattle_82c8f4e0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_GeneralCounter_82c8ff90::destroy() {
    finalizeActionSeq_GeneralCounter_82c8ff90(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_GuayWander_82c90c80::destroy() {
    finalizeActionSeq_GuayWander_82c90c80(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_LoachWander::destroy() {
    finalizeActionSeq_LoachWander(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_MoveFromExitOnlyFace_82c919c0::destroy() {
    finalizeActionSeq_MoveFromExitOnlyFace_82c919c0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_MoveToAndAction::destroy() {
    finalizeActionSeq_MoveToAndAction(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_MoveToDefaultWithTimeOut::destroy() {
    finalizeActionSeq_MoveToDefaultWithTimeOut(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit::destroy() {
    finalizeActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_NearCreatePopup_82c93e20::destroy() {
    finalizeActionSeq_NearCreatePopup_82c93e20(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_NoNaveMeshBattle::destroy() {
    finalizeActionSeq_NoNaveMeshBattle(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_Npc_RideHorse_82c957b0::destroy() {
    finalizeActionSeq_Npc_RideHorse_82c957b0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_ObstacleAvoidTurn::destroy() {
    finalizeActionSeq_ObstacleAvoidTurn(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_PickUp::destroy() {
    finalizeActionSeq_PickUp(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_PickUpForEat::destroy() {
    finalizeActionSeq_PickUpForEat(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_QuadrupedWander_82c98540::destroy() {
    finalizeActionSeq_QuadrupedWander_82c98540(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_RangeKeepMoveAndSimpleAction::destroy() {
    finalizeActionSeq_RangeKeepMoveAndSimpleAction(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_RangeKeepMoveWithInaccessibleTarget_82c9a2e0::destroy() {
    finalizeActionSeq_RangeKeepMoveWithInaccessibleTarget_82c9a2e0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_RangeKeepMoveWithNearSpAttack::destroy() {
    finalizeActionSeq_RangeKeepMoveWithNearSpAttack(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_RangedAttackOrNearAttack::destroy() {
    finalizeActionSeq_RangedAttackOrNearAttack(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82c9dc00::destroy() {
    finalizeNode_82c9dc00(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_Shout::destroy() {
    finalizeActionSeq_Shout(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_SimpleReturnFromDamage_82c9ef90::destroy() {
    finalizeActionSeq_SimpleReturnFromDamage_82c9ef90(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_SimpleWithTurn::destroy() {
    finalizeActionSeq_SimpleWithTurn(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_SimpleWithTurnForTarget::destroy() {
    finalizeActionSeq_SimpleWithTurnForTarget(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_SpecifiedDistanceForwardMove_82ca0bd0::destroy() {
    finalizeActionSeq_SpecifiedDistanceForwardMove_82ca0bd0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_Timer_82ca18f0::destroy() {
    finalizeActionSeq_Timer_82ca18f0(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_UseEquippedTool_82ca2f00::destroy() {
    finalizeActionSeq_UseEquippedTool_82ca2f00(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_ViewWait::destroy() {
    finalizeActionSeq_ViewWait(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_ViewWaitWithPeriodicAction::destroy() {
    finalizeActionSeq_ViewWaitWithPeriodicAction(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionBB::destroy() {
    finalizeActionVerbPickConditionBB(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionBBBool::destroy() {
    finalizeActionVerbPickConditionBBBool(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionBBEnum::destroy() {
    finalizeActionVerbPickConditionBBEnum(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionBBS32::destroy() {
    finalizeActionVerbPickConditionBBS32(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionBase::destroy() {
    finalizeActionVerbPickConditionBase(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionCoopAllyStandbyPos::destroy() {
    finalizeActionVerbPickConditionCoopAllyStandbyPos(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionDistance::destroy() {
    finalizeActionVerbPickConditionDistance(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionGameDataBool::destroy() {
    finalizeActionVerbPickConditionGameDataBool(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionGameDataInt::destroy() {
    finalizeActionVerbPickConditionGameDataInt(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionGeneralCounter::destroy() {
    finalizeActionVerbPickConditionGeneralCounter(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionHeight::destroy() {
    finalizeActionVerbPickConditionHeight(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionIsInsideUserPerception_82caee20::destroy() {
    finalizeActionVerbPickConditionIsInsideUserPerception_82caee20(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionLOS::destroy() {
    finalizeActionVerbPickConditionLOS(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionLife::destroy() {
    finalizeActionVerbPickConditionLife(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionMeleeBattlePermission::destroy() {
    finalizeActionVerbPickConditionMeleeBattlePermission(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionRayCast::destroy() {
    finalizeActionVerbPickConditionRayCast(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionShapeCast::destroy() {
    finalizeActionVerbPickConditionShapeCast(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionShootableRest::destroy() {
    finalizeActionVerbPickConditionShootableRest(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionSysPercep::destroy() {
    finalizeActionVerbPickConditionSysPercep(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionTarget::destroy() {
    finalizeActionVerbPickConditionTarget(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionTargetIsBehind::destroy() {
    finalizeActionVerbPickConditionTargetIsBehind(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionTargetLOS::destroy() {
    finalizeActionVerbPickConditionTargetLOS(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionUnreachableButMeleeable::destroy() {
    finalizeActionVerbPickConditionUnreachableButMeleeable(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionVAngle::destroy() {
    finalizeActionVerbPickConditionVAngle(this);
    ::operator delete(this, sizeof(*this));
}

void ActionVerbPickConditionWeaponSubType_82cb72f0::destroy() {
    finalizeActionVerbPickConditionWeaponSubType_82cb72f0(this);
    ::operator delete(this, sizeof(*this));
}

void ActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll_82cb7960::destroy() {
    finalizeActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll_82cb7960(this);
    ::operator delete(this, sizeof(*this));
}

void ActonSeqProcSetTempIgnoreReactionNoiseAffiliation::destroy() {
    finalizeActonSeqProcSetTempIgnoreReactionNoiseAffiliation(this);
    ::operator delete(this, sizeof(*this));
}

void AttackVerbContainerBase_82cbe300::destroy() {
    finalizeAttackVerbContainerBase_82cbe300(this);
    ::operator delete(this, sizeof(*this));
}

void BBKeyValueBase::destroy() {
    finalizeBBKeyValueBase(this);
    ::operator delete(this, sizeof(*this));
}

void BBKeyValueBool::destroy() {
    finalizeBBKeyValueBool(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleActionType::destroy() {
    finalizeConditionAIScheduleActionType(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleAwakenFlag::destroy() {
    finalizeConditionAIScheduleAwakenFlag(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleChaseState::destroy() {
    finalizeConditionAIScheduleChaseState(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo::destroy() {
    finalizeConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleIsAlignmentPos::destroy() {
    finalizeConditionAIScheduleIsAlignmentPos(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleIsBattleEnemy::destroy() {
    finalizeConditionAIScheduleIsBattleEnemy(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleMoveTargetDistance::destroy() {
    finalizeConditionAIScheduleMoveTargetDistance(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleMoveToSleep::destroy() {
    finalizeConditionAIScheduleMoveToSleep(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAIScheduleMovingWaypoint_82cc4230::destroy() {
    finalizeConditionAIScheduleMovingWaypoint_82cc4230(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionAISchedulePostureType::destroy() {
    finalizeConditionAISchedulePostureType(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionASHoldEvent::destroy() {
    finalizeConditionASHoldEvent(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionActionSeqRandom::destroy() {
    finalizeConditionActionSeqRandom(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionActionSeqStatus::destroy() {
    finalizeConditionActionSeqStatus(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionActionVerb::destroy() {
    finalizeConditionActionVerb(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionActionVerbAttr::destroy() {
    finalizeConditionActionVerbAttr(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionBase::destroy() {
    finalizeConditionBase(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionBlackboardS32::destroy() {
    finalizeConditionBlackboardS32(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionBlackboardString::destroy() {
    finalizeConditionBlackboardString(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionBrainVerb::destroy() {
    finalizeConditionBrainVerb(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionCheckActionSeqExecutedSuccessfullyByIndex::destroy() {
    finalizeConditionCheckActionSeqExecutedSuccessfullyByIndex(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionDoActionTargetActionType::destroy() {
    finalizeConditionDoActionTargetActionType(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionDynamicActorContainerHave_82ccbcc0::destroy() {
    finalizeConditionDynamicActorContainerHave_82ccbcc0(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionEquipmentIsEquipWeapon::destroy() {
    finalizeConditionEquipmentIsEquipWeapon(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionEquipmentSlotEquipmentState::destroy() {
    finalizeConditionEquipmentSlotEquipmentState(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionEquipmentSlotEquipped::destroy() {
    finalizeConditionEquipmentSlotEquipped(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionGeneralCounterUnderZero::destroy() {
    finalizeConditionGeneralCounterUnderZero(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionHasActorHolderActor::destroy() {
    finalizeConditionHasActorHolderActor(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionHasBattleLODMgrRequest_82cce440::destroy() {
    finalizeConditionHasBattleLODMgrRequest_82cce440(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionHasLOSToTarget::destroy() {
    finalizeConditionHasLOSToTarget(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionHasShield_82ccee00::destroy() {
    finalizeConditionHasShield_82ccee00(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionHomeMtxDist::destroy() {
    finalizeConditionHomeMtxDist(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionInNest::destroy() {
    finalizeConditionInNest(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsBurning_82ccfcb0::destroy() {
    finalizeConditionIsBurning_82ccfcb0(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsConditionConfusion_82ccff70::destroy() {
    finalizeConditionIsConditionConfusion_82ccff70(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsExistAliveMemoryData::destroy() {
    finalizeConditionIsExistAliveMemoryData(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsExistDiedMemory::destroy() {
    finalizeConditionIsExistDiedMemory(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsFirstLoopOfSequentialLoopMode_82cd1330::destroy() {
    finalizeConditionIsFirstLoopOfSequentialLoopMode_82cd1330(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsGameDataBool::destroy() {
    finalizeConditionIsGameDataBool(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsInsideUserPerception_82cd1c40::destroy() {
    finalizeConditionIsInsideUserPerception_82cd1c40(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsLifted_82cd1f00::destroy() {
    finalizeConditionIsLifted_82cd1f00(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsNewBrainVerbThisFrame_82cd21c0::destroy() {
    finalizeConditionIsNewBrainVerbThisFrame_82cd21c0(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsPhysicsPaused_82cd2480::destroy() {
    finalizeConditionIsPhysicsPaused_82cd2480(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsReceiveTerror::destroy() {
    finalizeConditionIsReceiveTerror(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsSelfInTerritory_82cd3210::destroy() {
    finalizeConditionIsSelfInTerritory_82cd3210(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionIsVibrate_82cd34d0::destroy() {
    finalizeConditionIsVibrate_82cd34d0(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionLastFrameActionVerb::destroy() {
    finalizeConditionLastFrameActionVerb(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionLifePercent::destroy() {
    finalizeConditionLifePercent(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionLifterIsStateBindWithLiftable_82cd45c0::destroy() {
    finalizeConditionLifterIsStateBindWithLiftable_82cd45c0(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionLifterIsStateNothing_82cd4880::destroy() {
    finalizeConditionLifterIsStateNothing_82cd4880(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionLogicInputBool::destroy() {
    finalizeConditionLogicInputBool(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionNaviWaitType::destroy() {
    finalizeConditionNaviWaitType(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionPlayerDebugImmediateGetFish_82cd7580::destroy() {
    finalizeConditionPlayerDebugImmediateGetFish_82cd7580(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionReferenceLink::destroy() {
    finalizeConditionReferenceLink(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionRequestingPath_82cd7e00::destroy() {
    finalizeConditionRequestingPath_82cd7e00(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionRidableIsRidden::destroy() {
    finalizeConditionRidableIsRidden(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionRidableLastRiderType::destroy() {
    finalizeConditionRidableLastRiderType(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionRidableRiderType::destroy() {
    finalizeConditionRidableRiderType(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionRiderIsRiding_82cd9ba0::destroy() {
    finalizeConditionRiderIsRiding_82cd9ba0(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionSelfPosIsValidNavMesh_82cd9f00::destroy() {
    finalizeConditionSelfPosIsValidNavMesh_82cd9f00(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionShootableHasPrepareableActors::destroy() {
    finalizeConditionShootableHasPrepareableActors(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionShootablePrepared::destroy() {
    finalizeConditionShootablePrepared(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetActionVerbAttr::destroy() {
    finalizeConditionTargetActionVerbAttr(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetBrainVerbAttr::destroy() {
    finalizeConditionTargetBrainVerbAttr(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetDiffHeight::destroy() {
    finalizeConditionTargetDiffHeight(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetInfoIsValid::destroy() {
    finalizeConditionTargetInfoIsValid(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetIsBuffFlagOn_82cde020::destroy() {
    finalizeConditionTargetIsBuffFlagOn_82cde020(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetIsDefinedTagOn::destroy() {
    finalizeConditionTargetIsDefinedTagOn(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetIsFrozen::destroy() {
    finalizeConditionTargetIsFrozen(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetIsInMemory::destroy() {
    finalizeConditionTargetIsInMemory(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetIsOutsideOfTerritory::destroy() {
    finalizeConditionTargetIsOutsideOfTerritory(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetIsRideOnAny::destroy() {
    finalizeConditionTargetIsRideOnAny(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetLiftableIsBindState::destroy() {
    finalizeConditionTargetLiftableIsBindState(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetLifterIsLifted::destroy() {
    finalizeConditionTargetLifterIsLifted(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetPosIsValidNavMesh::destroy() {
    finalizeConditionTargetPosIsValidNavMesh(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTargetVelocity::destroy() {
    finalizeConditionTargetVelocity(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionTransitionAIScheduleBehavior::destroy() {
    finalizeConditionTransitionAIScheduleBehavior(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionYUpAngle::destroy() {
    finalizeConditionYUpAngle(this);
    ::operator delete(this, sizeof(*this));
}

void EachWeaponTypeMeleeAttackRanges::destroy() {
    finalizeEachWeaponTypeMeleeAttackRanges(this);
    ::operator delete(this, sizeof(*this));
}

void EyeLidControllerParam::destroy() {
    finalizeEyeLidControllerParam(this);
    ::operator delete(this, sizeof(*this));
}

void EyeLidParamElement::destroy() {
    finalizeEyeLidParamElement(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82ce8510::destroy() {
    finalizeNode_82ce8510(this);
    ::operator delete(this, sizeof(*this));
}

void InterruptPreventReReactionSetting::destroy() {
    finalizeInterruptPreventReReactionSetting(this);
    ::operator delete(this, sizeof(*this));
}

void WeaponSubTypeSelectParam::destroy() {
    finalizeWeaponSubTypeSelectParam(this);
    ::operator delete(this, sizeof(*this));
}

void ConditionCheckActionSeqFlagByIndexBase::destroy() {
    finalizeConditionCheckActionSeqFlagByIndexBase(this);
    ::operator delete(this, sizeof(*this));
}

void ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack::destroy() {
    finalizeActionSeq_RangeKeepMoveWithNearAndCloseSpAttack(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82cf4810::destroy() {
    finalizeNode_82cf4810(this);
    ::operator delete(this, sizeof(*this));
}

void SceneExtraSubareaInfo::destroy() {
    finalizeSceneExtraSubareaInfo(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d034e0::destroy() {
    finalizeNode_82d034e0(this);
    ::operator delete(this, sizeof(*this));
}

void OptimizeChangeBancParam_82d03ab0::destroy() {
    finalizeOptimizeChangeBancParam_82d03ab0(this);
    ::operator delete(this, sizeof(*this));
}

void OptimizeChangeBancUnitArray::destroy() {
    finalizeOptimizeChangeBancUnitArray(this);
    ::operator delete(this, sizeof(*this));
}

void ProductListForDebug_82d05f90::destroy() {
    finalizeProductListForDebug_82d05f90(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d06230::destroy() {
    finalizeNode_82d06230(this);
    ::operator delete(this, sizeof(*this));
}

void CaptureASSetting::destroy() {
    finalizeCaptureASSetting(this);
    ::operator delete(this, sizeof(*this));
}

void CaptureActorASSetting::destroy() {
    finalizeCaptureActorASSetting(this);
    ::operator delete(this, sizeof(*this));
}

void CaptureDynamicEquipment::destroy() {
    finalizeCaptureDynamicEquipment(this);
    ::operator delete(this, sizeof(*this));
}

void CaptureExpand_82d0c100::destroy() {
    finalizeCaptureExpand_82d0c100(this);
    ::operator delete(this, sizeof(*this));
}

void CaptureExpandParam::destroy() {
    finalizeCaptureExpandParam(this);
    ::operator delete(this, sizeof(*this));
}

void CaptureStaticEquipment::destroy() {
    finalizeCaptureStaticEquipment(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d10ae0::destroy() {
    finalizeNode_82d10ae0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d10e80::destroy() {
    finalizeNode_82d10e80(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d13780::destroy() {
    finalizeNode_82d13780(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d138c0::destroy() {
    finalizeNode_82d138c0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d15c10::destroy() {
    finalizeNode_82d15c10(this);
    ::operator delete(this, sizeof(*this));
}

void MrgChmElm_82d1f460::destroy() {
    finalizeMrgChmElm_82d1f460(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d266b0::destroy() {
    finalizeNode_82d266b0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82d286d0::destroy() {
    finalizeNode_82d286d0(this);
    ::operator delete(this, sizeof(*this));
}

void ActorMergeParam::destroy() {
    finalizeActorMergeParam(this);
    ::operator delete(this, sizeof(*this));
}

void ActorPositionAndRotationData::destroy() {
    finalizeActorPositionAndRotationData(this);
    ::operator delete(this, sizeof(*this));
}

void ActorPositionAndRotationDataWithName::destroy() {
    finalizeActorPositionAndRotationDataWithName(this);
    ::operator delete(this, sizeof(*this));
}

void ActorPositionData::destroy() {
    finalizeActorPositionData(this);
    ::operator delete(this, sizeof(*this));
}

void ActorPositionDataBase::destroy() {
    finalizeActorPositionDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void ArmorParam::destroy() {
    finalizeArmorParam(this);
    ::operator delete(this, sizeof(*this));
}

void ChemicalEmitterParam::destroy() {
    finalizeChemicalEmitterParam(this);
    ::operator delete(this, sizeof(*this));
}

void CustomDebugObjectParam::destroy() {
    finalizeCustomDebugObjectParam(this);
    ::operator delete(this, sizeof(*this));
}

void DynamicEquipmentParam::destroy() {
    finalizeDynamicEquipmentParam(this);
    ::operator delete(this, sizeof(*this));
}

void DynamicNavMeshParam::destroy() {
    finalizeDynamicNavMeshParam(this);
    ::operator delete(this, sizeof(*this));
}

void EquipmentBaseParam::destroy() {
    finalizeEquipmentBaseParam(this);
    ::operator delete(this, sizeof(*this));
}

void EventColorVariationParam::destroy() {
    finalizeEventColorVariationParam(this);
    ::operator delete(this, sizeof(*this));
}

void FishParam::destroy() {
    finalizeFishParam(this);
    ::operator delete(this, sizeof(*this));
}

void HelmetParam_82d73780::destroy() {
    finalizeHelmetParam_82d73780(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
