#pragma once

namespace game::cls {

class ResShapeParamExtra {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ResShapeParamExtra_ShootBranch {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ResShapeParamExtra_ShootLeaf {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ResShootBranch {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ResShootLeaf {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x170];
};

class ResShootLeafUndergrowth {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ResStone {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x88];
};

class ResTexName {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xb0];
};

class ResTurf {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};

class ResTurfTex {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class Node_82c20570 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class Node_82c22270 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x2b30];
};

class game_82c22c80 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x130];
};

class Node_82c23170 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x1c8];
};

class Node_82c232d0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf98];
};

class Node_82c23870 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};

class Node_82c322b0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class Node_82c32d70 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class Node_82c32e10 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class Node_82c33060 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x28];
};

class ExtraAttackObstructCheckBasePosition {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};

class LookAtPosForLookIKWaist {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class Node_82c38110 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xc0];
};

class MoveSpeedCurveParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x80];
};

class Node_82c3bb80 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x788];
};

class Node_82c49f40 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class Node_82c49fe0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class Node_82c4a600 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x120];
};

class Node_82c4a6c0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};

class Node_82c4acb0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class AffiliationParamElement {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};

class DomesticGameParam_82c56150 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};

class MaskParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x80];
};

class CheckOverrideParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class Node_82c71e50 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};

class Node_82c79b50 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class Node_82c79c80 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x18];
};

class Node_82c79d50 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class MoveToEdgeWithTurn_82c7b2c0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe8];
};

class Node_82c7bfc0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd0];
};

class ActionSeqGanonLandBattle_82c7ee50 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ActionSeqPoeLandBattle_82c7fa30 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf0];
};

class ActionSeqProcAIScheduleOverwritePostureToStandIfNotSitOnObject {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcAIScheduleOverwritePostureToWaitingPosture_82c80150 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcChangeAttackInterval {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionSeqProcChangeToOverrideAffiliationParameter {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionSeqProcClearIsExistDiedMemory {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ActionSeqProcClearMemory {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ActionSeqProcClearTargetSlot {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ActionSeqProcEquipmentUserChangeState {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionSeqProcOverwriteBrainVerbAttribute {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionSeqProcPerceptionReceiverKeepSenseParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ActionSeqProcRerollRandoms_82c85530 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcResetAttackInterval_82c857e0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcResetForbiddenCounters_82c85a90 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcResetTempActionVerbContainerKey_82c85d40 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcSetGeneralCounter {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ActionSeqProcSetInstantAttackInterval {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcSetLogicBool {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionSeqProcSetPauseUpdateSightMtx {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionSeqProcShootableActorCreate {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionSeqProcTargetInMemory {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionSeq_Alerted_82c8a780 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ActionSeq_AmosMoveToTarget_82c8b200 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe0];
};

class ActionSeq_BassWander {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd0];
};

class ActionSeq_BattleBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf0];
};

class ActionSeq_DodongoMoveToBomb_82c8c350 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf8];
};

class ActionSeq_DungeonBossTwinRova_LandBattle_82c8c8e0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe0];
};

class ActionSeq_Escape_82c8de00 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x110];
};

class ActionSeq_FishMoveToAndAction_82c8eb70 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe8];
};

class ActionSeq_GanondorfCommonFlyingBattle_82c8f4e0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe0];
};

class ActionSeq_GeneralCounter_82c8ff90 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf8];
};

class ActionSeq_GuayWander_82c90c80 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf0];
};

class ActionSeq_LoachWander {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ActionSeq_MoveFromExitOnlyFace_82c919c0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd0];
};

class ActionSeq_MoveToAndAction {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x108];
};

class ActionSeq_MoveToDefaultWithTimeOut {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe8];
};

class ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf0];
};

class ActionSeq_NearCreatePopup_82c93e20 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe0];
};

class ActionSeq_NoNaveMeshBattle {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x100];
};

class ActionSeq_Npc_RideHorse_82c957b0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ActionSeq_ObstacleAvoidTurn {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ActionSeq_PickUp {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf0];
};

class ActionSeq_PickUpForEat {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x100];
};

class ActionSeq_QuadrupedWander_82c98540 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe8];
};

class ActionSeq_RangeKeepMoveAndSimpleAction {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x168];
};

class ActionSeq_RangeKeepMoveWithInaccessibleTarget_82c9a2e0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x168];
};

class ActionSeq_RangeKeepMoveWithNearSpAttack {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x190];
};

class ActionSeq_RangedAttackOrNearAttack {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x168];
};

class Node_82c9dc00 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x158];
};

class ActionSeq_Shout {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x100];
};

class ActionSeq_SimpleReturnFromDamage_82c9ef90 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x110];
};

class ActionSeq_SimpleWithTurn {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x110];
};

class ActionSeq_SimpleWithTurnForTarget {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x120];
};

class ActionSeq_SpecifiedDistanceForwardMove_82ca0bd0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ActionSeq_Timer_82ca18f0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf0];
};

class ActionSeq_UseEquippedTool_82ca2f00 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xf8];
};

class ActionSeq_ViewWait {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xd8];
};

class ActionSeq_ViewWaitWithPeriodicAction {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe8];
};

class ActionVerbPickConditionBB {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionVerbPickConditionBBBool {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ActionVerbPickConditionBBEnum {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ActionVerbPickConditionBBS32 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};

class ActionVerbPickConditionBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionVerbPickConditionCoopAllyStandbyPos {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ActionVerbPickConditionDistance {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ActionVerbPickConditionGameDataBool {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionVerbPickConditionGameDataInt {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ActionVerbPickConditionGeneralCounter {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionVerbPickConditionHeight {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionVerbPickConditionIsInsideUserPerception_82caee20 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionVerbPickConditionLOS {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ActionVerbPickConditionLife {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionVerbPickConditionMeleeBattlePermission {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionVerbPickConditionRayCast {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ActionVerbPickConditionShapeCast {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x80];
};

class ActionVerbPickConditionShootableRest {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionVerbPickConditionSysPercep {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActionVerbPickConditionTarget {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ActionVerbPickConditionTargetIsBehind {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ActionVerbPickConditionTargetLOS {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ActionVerbPickConditionUnreachableButMeleeable {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActionVerbPickConditionVAngle {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ActionVerbPickConditionWeaponSubType_82cb72f0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};

class ActonSeqProcResetTempIgnoreReactionNoiseAffiliationAll_82cb7960 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ActonSeqProcSetTempIgnoreReactionNoiseAffiliation {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class AttackVerbContainerBase_82cbe300 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};

class BBKeyValueBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};

class BBKeyValueBool {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionAIScheduleActionType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAIScheduleAwakenFlag {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAIScheduleChaseState {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAIScheduleIsAlignmentPos {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAIScheduleIsBattleEnemy {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAIScheduleMoveTargetDistance {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAIScheduleMoveToSleep {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionAIScheduleMovingWaypoint_82cc4230 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionAISchedulePostureType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionASHoldEvent {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionActionSeqRandom {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionActionSeqStatus {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionActionVerb {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionActionVerbAttr {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionBlackboardS32 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionBlackboardString {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ConditionBrainVerb {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionCheckActionSeqExecutedSuccessfullyByIndex {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionDoActionTargetActionType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionDynamicActorContainerHave_82ccbcc0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionEquipmentIsEquipWeapon {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionEquipmentSlotEquipmentState {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionEquipmentSlotEquipped {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionGeneralCounterUnderZero {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionHasActorHolderActor {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionHasBattleLODMgrRequest_82cce440 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionHasLOSToTarget {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionHasShield_82ccee00 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionHomeMtxDist {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionInNest {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionIsBurning_82ccfcb0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsConditionConfusion_82ccff70 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsExistAliveMemoryData {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionIsExistDiedMemory {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionIsFirstLoopOfSequentialLoopMode_82cd1330 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsGameDataBool {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionIsInsideUserPerception_82cd1c40 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsLifted_82cd1f00 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsNewBrainVerbThisFrame_82cd21c0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsPhysicsPaused_82cd2480 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsReceiveTerror {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionIsSelfInTerritory_82cd3210 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionIsVibrate_82cd34d0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionLastFrameActionVerb {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionLifePercent {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionLifterIsStateBindWithLiftable_82cd45c0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionLifterIsStateNothing_82cd4880 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionLogicInputBool {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionNaviWaitType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionPlayerDebugImmediateGetFish_82cd7580 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionReferenceLink {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionRequestingPath_82cd7e00 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionRidableIsRidden {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionRidableLastRiderType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionRidableRiderType {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionRiderIsRiding_82cd9ba0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionSelfPosIsValidNavMesh_82cd9f00 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ConditionShootableHasPrepareableActors {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionShootablePrepared {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTargetActionVerbAttr {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTargetBrainVerbAttr {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTargetDiffHeight {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ConditionTargetInfoIsValid {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTargetIsBuffFlagOn_82cde020 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTargetIsDefinedTagOn {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTargetIsFrozen {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionTargetIsInMemory {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTargetIsOutsideOfTerritory {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionTargetIsRideOnAny {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionTargetLiftableIsBindState {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionTargetLifterIsLifted {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionTargetPosIsValidNavMesh {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionTargetVelocity {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ConditionTransitionAIScheduleBehavior {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ConditionYUpAngle {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class EachWeaponTypeMeleeAttackRanges {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};

class EyeLidControllerParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};

class EyeLidParamElement {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class Node_82ce8510 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};

class InterruptPreventReReactionSetting {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class WeaponSubTypeSelectParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x40];
};

class ConditionCheckActionSeqFlagByIndexBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class ActionSeq_RangeKeepMoveWithNearAndCloseSpAttack {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x198];
};

class Node_82cf4810 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x130];
};

class SceneExtraSubareaInfo {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class Node_82d034e0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x330];
};

class OptimizeChangeBancParam_82d03ab0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};

class OptimizeChangeBancUnitArray {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};

class ProductListForDebug_82d05f90 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};

class Node_82d06230 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class CaptureASSetting {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class CaptureActorASSetting {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class CaptureDynamicEquipment {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class CaptureExpand_82d0c100 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};

class CaptureExpandParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x58];
};

class CaptureStaticEquipment {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class Node_82d10ae0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x78];
};

class Node_82d10e80 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x148];
};

class Node_82d13780 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x20];
};

class Node_82d138c0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xc8];
};

class Node_82d15c10 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x110];
};

class MrgChmElm_82d1f460 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x90];
};

class Node_82d266b0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa0];
};

class Node_82d286d0 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x1d0];
};

class ActorMergeParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x48];
};

class ActorPositionAndRotationData {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class ActorPositionAndRotationDataWithName {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x70];
};

class ActorPositionData {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class ActorPositionDataBase {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x38];
};

class ArmorParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x118];
};

class ChemicalEmitterParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x60];
};

class CustomDebugObjectParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class DynamicEquipmentParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe0];
};

class DynamicNavMeshParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x50];
};

class EquipmentBaseParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xa8];
};

class EventColorVariationParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x68];
};

class FishParam {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0x308];
};

class HelmetParam_82d73780 {
public:
    void destroy();

private:
    [[maybe_unused]] unsigned char mStorage[0xe0];
};

}  // namespace game::cls
