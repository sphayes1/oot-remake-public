#pragma once

#include "game/cls/classDescriptor.h"

namespace game::cls {

class OperateAddInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateAddIntMulti {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateBoolCount {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateCheckNullptr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateCompareF32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateCompareInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateConditionalF32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateGameDataAllocAutogenGameData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateInvertBool {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateIsInTimeRange {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateMathEqualS32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateMathLessOrEqualS32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateMathLessThanS32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class OperateORPulse {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerBlackBoardSetBoolTrue {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerBlackBoardSetFloat {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerChangeBool {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerCheckIsReticleRayCastToTheSun {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerDarkLinkRoomInvisibleNextRoom {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerDarkLinkRoomInvisiblePrevRoom {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerDarkLinkRoomResetInvisible {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerDebugAppLog {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerDungeonRoomStepClear {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerDungeonRoomStepForward {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGameDataAddInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGameDataSetBoolFalse {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGameDataSetBoolTrue {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGameDataSetBoolTrueWithRelocate {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGameDataSetIntSum {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGameSafetyStop {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGeneralCreateRandomF32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGeneralRequestOpenSimpleInfo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGeneralSetBgmLocalPropertyS32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGeneralSetBgmPropertyS32 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerGeneralStartReadRiddle {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerMiniGameTimerStart {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerNaviRequestBallonMessage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerOpenMessageInGame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerRequestAutoSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerRequestSetLocationalLightRigParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerResetGraphics {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class TriggerUICloseScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_8321a130 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_8321a4b0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class EventCaptureSetting {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_8321c4a0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_8321dc50 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_8321fa00 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83221040 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_832231a0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83227860 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83227cf0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83228b10 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83229280 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CharacterUpdateCorrectGroundPenetration {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CharacterUpdateEasyToBePushed {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CharacterUpdateHoveringBody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CharacterUpdateInteractWithRagdoll {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CharacterUpdatePushObject {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class CharacterUpdateSliderCoreBody {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83264040 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83265360 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83265760 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class HitReactionUserSound {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_8326cbb0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_8326fc20 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_832745e0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83276e80 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83277130 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83281cd0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83282020 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83282260 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class BancLoadMgrParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class DungeonMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_83282da0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_832847a0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ModelViewer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_832893a0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_832c2af0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_832c2bf0 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class LimiterActorCountMgrParam {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ModelViewer_832d4540 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class ExecuteOneShotRequestGameScreenCaptureResize {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAIScheduleNPCForceResetMaskTalkFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAIScheduleNPCForceSecurityLifted {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddGameDataInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddGameDataUInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddGameDataVector2 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddGameDataVector3 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddNonStructGameDataInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddNonStructGameDataUInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddNonStructGameDataVector2 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAddNonStructGameDataVector3 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteApplyEnableBakeSetting {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteApplyEnableLodSetting {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteApplyEnvSet {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteApplyLocationalLightScenePlacement {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAutoSaveMgrGameClearSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteAutoSaveMgrLastGameOverSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteCloseAndUnloadScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteCloseAndUnloadScreenByLifetimeGroup {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteCloseScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteCommitSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteCreateActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteDebugExecutePrintPropertyString {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteDefragmentationForTexture {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteDeleteActorByResetGimmick {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteDeleteAllActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteDeleteMap {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteDestroyTerrainSystem {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteEventFadeOut {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteEventForceSkipAndWaitFinish {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteFadeOutLoadingIcon {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteFinalizeNavMeshMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteFinishSetupPhiveVolumeStatsMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteFinishSetupStaticCompoundBodyMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteGenericDummyAction {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteGenericWaitFrame {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteInitializeActorPresenceJudge {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteKeepRequestEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteLoadAndOpenScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteLoadDevelopmentSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteLoadFile {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteLoadLayoutArchive {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteLoadSaveData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteLoadTemporarySave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteLuaScript {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteNaviResetInvalidEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteOpenLoadingFade {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteOpenScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteOwnedHorseWaitCreateHorses {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecutePorterConnectToNetwork {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecutePorterShowAppGuide {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteResetGameData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteResetGameDataAllForDebug {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteResetSound {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSaveFile {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSaveGameData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSceneRequestCancelSleepResidentActors {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSceneRequestCreateResidentActors {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSceneRequestSleepResidentActors {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSerializeCaption {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSetForbidTraverse {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSetMenuBGTextureToPouchMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSetSequenceCalcSystem {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSetShouldStopOcarina {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSetupBancLoadMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteSuspend3DLayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteTransitionPlusMenu {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteTraverseAround {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteUpdatePreActorFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitAutoSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitBakeProbeReady {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitBakeTextureReady {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitBootupBackgroundWorkMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitCaptionMgrStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitCreateActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitCreateActorExceptModelCompose {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitCreateTerrainSystem {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitCullingReady {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitEventStart {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitFadeSceneForGraphics {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitFinishLoadLayoutArchive {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitGraphicsSetup {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitInitializeEventMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitInputButtonDecideAnim {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitLoadDebugSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitLoadEventSetting {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitLoadedGlobalResidentEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitNavMeshMgrStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitPhiveVolumeStatsMgrStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitResidentEventLoaded {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitScreenAnimEnd {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class Node_832e8c00 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitScreenButtonInputIgnoreDecideAnim {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitStaticCompoundBodyMgrStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitTerrainResourceStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExecuteWaitVolumeStatsStable {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqExeucteBeforehandLoadEventRequest {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqQueryControllerHoldTimer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotActivateCulling {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddGameDataInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddGameDataUInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddGameDataVector2 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddGameDataVector3 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddNonStructGameDataInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddNonStructGameDataUInt {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddNonStructGameDataVector2 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAddNonStructGameDataVector3 {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAdjustSceneHeap {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAfterBancLoadOptimizeChangeBanc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAfterDeleteAllActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAllocTextureForIconCapture {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAutoSaveMgrRequestAutoSave {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotBootupBackgroundWorkMgrSetStartState {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCancelSleepByResetGimmick {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotChallengeRegisterStepStartEvent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotChallengeSyncToGameData {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotChangeChallengeMenuMode {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotChangeScenery {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotChemicalElapseWorld {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotClearLODJudgeLayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotClearMemoryShortageFlags {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotClearMessageLog {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotClearPickUp {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotClearTextureCacheAll {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCloseScenery {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCloseScreen {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCreateImpoetantMenuActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCreateModelScene {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCreatePouchPlayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCreateSceneComponent {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCreateTapestry {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCreateTerrainSystem {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotCreateUICamera {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDRequestCaptureBeforeShortCutBG {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDeleteMenuActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDeletePouchAssignableItem {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDeletePouchPlayer {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDestroyBootupBackgroundWorkMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDisableRequestOptimizeChangeBanc {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDoBeforeCloseShortCut {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDoOnEventStartBalloonMessage {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDoneLoadingWorldMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotDungeonRequestSendMessageEventProxyRequestActor {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEffectCloseSceneEnd {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEffectCloseSceneStart {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEmitAppError {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEnable3DLayerBgOnly {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEnableRestoreBG {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEnd {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEndMonitorRecord {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEndTraversedActorIgniteSimultaneouslySection {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEventEnterSequence {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEventExistScene {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEventExitSequence {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotEventRequestForceSkip {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFadeInLoadingIcon {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFaroreWindReflectExFlag {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFinalizeChemical {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFinalizeFoliageScene {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFinalizeVolumeStats {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFinalizeWorldMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFinishSetupBancLoadMgr {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

class SeqOneShotFinishStartupLogo {
public:
    const ClassDescriptor* classDescriptor() const;
    static void* cast(void* node, const ClassDescriptor* requested);
};

}  // namespace game::cls
