#pragma once

#include <stddef.h>
#include <stdint.h>

namespace sead { class Heap; }

namespace game::cls {
struct AiNodeBaseState {
    void* context;
    uint8_t reserved08[8];
    uint32_t flags;
    uint16_t reserved14;
    uint16_t status;
};
static_assert(sizeof(AiNodeBaseState) == 0x18);
}  // namespace game::cls

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameStalfos {
public:
    static OneShotRequestUpdateBrainNextFrameStalfos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotReserveNoActorVoiceType {
public:
    static OneShotReserveNoActorVoiceType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotResetAttentionSenderClientPriorityDistanceOffset {
public:
    static OneShotResetAttentionSenderClientPriorityDistanceOffset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotResetContactAreaCanCallPierre {
public:
    static OneShotResetContactAreaCanCallPierre* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotResetIsGreetToNpcFriends {
public:
    static OneShotResetIsGreetToNpcFriends* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotResumeSendRoomMessageVoice {
public:
    static OneShotResumeSendRoomMessageVoice* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotReturnSplitPoeMessageSend {
public:
    static OneShotReturnSplitPoeMessageSend* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRidableResetSaddleOffsetTranslation {
public:
    static OneShotRidableResetSaddleOffsetTranslation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRidableSetSaddleOffsetRotation {
public:
    static OneShotRidableSetSaddleOffsetRotation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRidableSetSaddleOffsetTranslation {
public:
    static OneShotRidableSetSaddleOffsetTranslation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRiderOrderToMoveToPosPrecisely {
public:
    static OneShotRiderOrderToMoveToPosPrecisely* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRiderSetSeatingOffset {
public:
    static OneShotRiderSetSeatingOffset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRigidBodyDestructionTest {
public:
    static OneShotRigidBodyDestructionTest* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotScrubForestStageElderChoiceItemDekuNutBag {
public:
    static OneShotScrubForestStageElderChoiceItemDekuNutBag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotScrubForestStageElderChoiceItemDekuStickBag {
public:
    static OneShotScrubForestStageElderChoiceItemDekuStickBag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e14ff8 {
public:
    static Class_84e14ff8* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSendEnemyCoopAttackRequestMessage {
public:
    static OneShotSendEnemyCoopAttackRequestMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSendMessageThatFoundFoodToMogurudoBaby {
public:
    static OneShotSendMessageThatFoundFoodToMogurudoBaby* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSendPressDynamicFireWoodMessage {
public:
    static OneShotSendPressDynamicFireWoodMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSenseDelayChangeValid {
public:
    static OneShotSenseDelayChangeValid* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSensorHitAtSensorOff {
public:
    static OneShotSensorHitAtSensorOff* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSensorHitRequestChangeAtLayer {
public:
    static OneShotSensorHitRequestChangeAtLayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSensorHitResetRequestChangeAtLayer {
public:
    static OneShotSensorHitResetRequestChangeAtLayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSensorHitSetIgnoreAttackIdFromBlackboard {
public:
    static OneShotSensorHitSetIgnoreAttackIdFromBlackboard* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetAgonyStoneDungeonRoomID {
public:
    static OneShotSetAgonyStoneDungeonRoomID* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetAttentionSenderClientPriorityDistanceOffset {
public:
    static OneShotSetAttentionSenderClientPriorityDistanceOffset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetBgmWindmillRotateSpeed {
public:
    static OneShotSetBgmWindmillRotateSpeed* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetContactAreaCanCallPierre {
public:
    static OneShotSetContactAreaCanCallPierre* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetDisableImpactIntensityToOtherAutoReset {
public:
    static OneShotSetDisableImpactIntensityToOtherAutoReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetDreamBossStageWarpPoint {
public:
    static OneShotSetDreamBossStageWarpPoint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetGameModelAlpha {
public:
    static OneShotSetGameModelAlpha* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetIsEnableActionTriggerVoice {
public:
    static OneShotSetIsEnableActionTriggerVoice* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetIsPlayingMainEvent {
public:
    static OneShotSetIsPlayingMainEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetIsSheikahStoneOpen {
public:
    static OneShotSetIsSheikahStoneOpen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetLayerVisible {
public:
    static OneShotSetLayerVisible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetNaviExtensionMessageId {
public:
    static OneShotSetNaviExtensionMessageId* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetPondSoundShapeToFish {
public:
    static OneShotSetPondSoundShapeToFish* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetRepresentativeBoneLocalPos {
public:
    static OneShotSetRepresentativeBoneLocalPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetScreenVisible {
public:
    static OneShotSetScreenVisible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetTargetSensorControllerIdxForAltoShape {
public:
    static OneShotSetTargetSensorControllerIdxForAltoShape* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetXLinkButterflyNoteProperty {
public:
    static OneShotSetXLinkButterflyNoteProperty* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetupCctGroundEdgeUnstuckerParam {
public:
    static OneShotSetupCctGroundEdgeUnstuckerParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotShooterRequestSleepForPrepareStateShootable {
public:
    static OneShotShooterRequestSleepForPrepareStateShootable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundBgmIgnoreDucking {
public:
    static OneShotSoundBgmIgnoreDucking* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundChangeBgmDetachOnFade {
public:
    static OneShotSoundChangeBgmDetachOnFade* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundIgnoreSceneChangeError {
public:
    static OneShotSoundIgnoreSceneChangeError* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundRequestWaitSetupNextEvent {
public:
    static OneShotSoundRequestWaitSetupNextEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundResetBattleBgmInfo {
public:
    static OneShotSoundResetBattleBgmInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundSetEnableEquipmentNoise {
public:
    static OneShotSoundSetEnableEquipmentNoise* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundStartDungeonBGM {
public:
    static OneShotSoundStartDungeonBGM* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotStepSwitchSendMovableBoxToForceDynamicMessage {
public:
    static OneShotStepSwitchSendMovableBoxToForceDynamicMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotStopSoundOnMuteGroup {
public:
    static OneShotStopSoundOnMuteGroup* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSuspendSendRoomMessageVoice {
public:
    static OneShotSuspendSendRoomMessageVoice* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSweepOutRequestStartNoHitWithSweepOut {
public:
    static OneShotSweepOutRequestStartNoHitWithSweepOut* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSweepOutTryRequestSweepOutAndEndIfNoHit {
public:
    static OneShotSweepOutTryRequestSweepOutAndEndIfNoHit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTargetChangeAutoUpdateSenseType {
public:
    static OneShotTargetChangeAutoUpdateSenseType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTargetCopyTargetSlot {
public:
    static OneShotTargetCopyTargetSlot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTargetEquipTarget {
public:
    static OneShotTargetEquipTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTargetSetFromRiderTarget {
public:
    static OneShotTargetSetFromRiderTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTargetSetRiderAsTarget {
public:
    static OneShotTargetSetRiderAsTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTestSample {
public:
    static OneShotTestSample* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTwinrovaMessageSendDamageField {
public:
    static OneShotTwinrovaMessageSendDamageField* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotUseSmallKey {
public:
    static OneShotUseSmallKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotVolvagiaShootableSleepAll {
public:
    static OneShotVolvagiaShootableSleepAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWallmasterModelAlphaFade {
public:
    static OneShotWallmasterModelAlphaFade* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWarpMgrRequestCancelForbidSet {
public:
    static OneShotWarpMgrRequestCancelForbidSet* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWarpMgrRequestForbidSet {
public:
    static OneShotWarpMgrRequestForbidSet* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWmThunderMgrSetIsUpdate {
public:
    static OneShotWmThunderMgrSetIsUpdate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWmThunderOneShot {
public:
    static OneShotWmThunderOneShot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e1e918 {
public:
    static Class_84e1e918* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotXLinkSetRootMatrix {
public:
    static OneShotXLinkSetRootMatrix* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotXLinkSetTargetPos {
public:
    static OneShotXLinkSetTargetPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneshotAutoPlacementMgrSetTakeOverLife {
public:
    static OneshotAutoPlacementMgrSetTakeOverLife* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotBSASetRideAttention {
public:
    static OneshotBSASetRideAttention* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotBarinadeCutArm {
public:
    static OneshotBarinadeCutArm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotChainControllerSetEnable {
public:
    static OneshotChainControllerSetEnable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotDeleteTargetFromMemory {
public:
    static OneshotDeleteTargetFromMemory* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneshotGameBalanceReleaseMeleeBattlePermission {
public:
    static OneshotGameBalanceReleaseMeleeBattlePermission* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotHorseCancelJump {
public:
    static OneshotHorseCancelJump* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotPhysicsChangeNoClamber {
public:
    static OneshotPhysicsChangeNoClamber* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotQuadRupedSetGearPause {
public:
    static OneshotQuadRupedSetGearPause* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotRagdollReactionControllerChangeCollisionMode {
public:
    static OneshotRagdollReactionControllerChangeCollisionMode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotRequestUpdateBrainShiledWaste {
public:
    static OneshotRequestUpdateBrainShiledWaste* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotResetMassScale {
public:
    static OneshotResetMassScale* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotResetOneShotActionSeqContainerKey {
public:
    static OneshotResetOneShotActionSeqContainerKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotSetEnableHandIKExternalTarget {
public:
    static OneshotSetEnableHandIKExternalTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneshotSetMassScale {
public:
    static OneshotSetMassScale* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneshotStopGeneralCounter {
public:
    static OneshotStopGeneralCounter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class PathFindingRequestPathWithTargetSlotModule {
public:
    static PathFindingRequestPathWithTargetSlotModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SetIsAttackMotion {
public:
    static SetIsAttackMotion* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class CheckActorForwardObjectModule {
public:
    static CheckActorForwardObjectModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGetMessageDataForReturnFromDamage {
public:
    static ExecuteGetMessageDataForReturnFromDamage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QieryAIScheduleIsIgnoreAnimDrivenTurn {
public:
    static QieryAIScheduleIsIgnoreAnimDrivenTurn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleCalcFlyMoveReachHeight {
public:
    static QueryAIScheduleCalcFlyMoveReachHeight* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetDesiredGear {
public:
    static QueryAIScheduleGetDesiredGear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetEquipmentStateNoOverWrite {
public:
    static QueryAIScheduleGetEquipmentStateNoOverWrite* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetFlyWaitDistance {
public:
    static QueryAIScheduleGetFlyWaitDistance* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetGuestGatherAndMoveInfo {
public:
    static QueryAIScheduleGetGuestGatherAndMoveInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetIsThreatEndAnim {
public:
    static QueryAIScheduleGetIsThreatEndAnim* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetLastArrivedPosition {
public:
    static QueryAIScheduleGetLastArrivedPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetRailIndex {
public:
    static QueryAIScheduleGetRailIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleIsThroughGround {
public:
    static QueryAIScheduleIsThroughGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleIsTurnToTargetFromVeryClose {
public:
    static QueryAIScheduleIsTurnToTargetFromVeryClose* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleTryGetRailTraceRatePos {
public:
    static QueryAIScheduleTryGetRailTraceRatePos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryASGetCurrentCommandFromActorLink {
public:
    static QueryASGetCurrentCommandFromActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryASGetCurrentModelMorphType {
public:
    static QueryASGetCurrentModelMorphType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryASGetHoldEventGanonGanonSweepOut_829a44a0 {
public:
    static QueryASGetHoldEventGanonGanonSweepOut_829a44a0* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryASGetSklAnmCurrentFrame {
public:
    static QueryASGetSklAnmCurrentFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryASHasComponent {
public:
    static QueryASHasComponent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryASIsChangeCommand {
public:
    static QueryASIsChangeCommand* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorCalcNearestScaffoldForMiddleBossLizalfos {
public:
    static QueryActorCalcNearestScaffoldForMiddleBossLizalfos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetActorRadianXZ {
public:
    static QueryActorGetActorRadianXZ* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetFindFirstRailPointToTarget {
public:
    static QueryActorGetFindFirstRailPointToTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetLookLinkTargetPosition {
public:
    static QueryActorGetLookLinkTargetPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetReferenceLinkDstActorCount {
public:
    static QueryActorGetReferenceLinkDstActorCount* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderGetCalcStateNums {
public:
    static QueryActorHolderGetCalcStateNums* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderGetHoldActorValidNum {
public:
    static QueryActorHolderGetHoldActorValidNum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderIsExistEnableCancelSleepAllActorHolderData {
public:
    static QueryActorHolderIsExistEnableCancelSleepAllActorHolderData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderSensorHitGetAtHitInfoForBarinade {
public:
    static QueryActorHolderSensorHitGetAtHitInfoForBarinade* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorInputLinkIsAlive {
public:
    static QueryActorInputLinkIsAlive* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorInputLinkIsSecurityMode {
public:
    static QueryActorInputLinkIsSecurityMode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorInputLinkIsSleep {
public:
    static QueryActorInputLinkIsSleep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorIsInScreen {
public:
    static QueryActorIsInScreen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorIsInactive {
public:
    static QueryActorIsInactive* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorIsPouchActor {
public:
    static QueryActorIsPouchActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorIsSuspiciousFlagOn {
public:
    static QueryActorIsSuspiciousFlagOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorLinkAffordance {
public:
    static QueryActorLinkAffordance* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorMovableBoxGetMoveDir {
public:
    static QueryActorMovableBoxGetMoveDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorPositionCalculatorPosByActor {
public:
    static QueryActorPositionCalculatorPosByActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorSinkFloorIsSink {
public:
    static QueryActorSinkFloorIsSink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryAffiliationGetAffiliation {
public:
    static QueryAffiliationGetAffiliation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAffiliationIsTargetAffiliation {
public:
    static QueryAffiliationIsTargetAffiliation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryAnimalButterflyToFairyDebugInfo {
public:
    static QueryAnimalButterflyToFairyDebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryArmorParentIsGetDemo {
public:
    static QueryArmorParentIsGetDemo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAttentionIsDoActionStealthAttackTarget {
public:
    static QueryAttentionIsDoActionStealthAttackTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAttentionSenderClientIsRegistered {
public:
    static QueryAttentionSenderClientIsRegistered* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryAttentionSenderGetMessageSenderPos {
public:
    static QueryAttentionSenderGetMessageSenderPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAutoPlacementMgrIsExistsGuayStrongActor {
public:
    static QueryAutoPlacementMgrIsExistsGuayStrongActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryAutoPlacementMgrIsExistsStrongActor {
public:
    static QueryAutoPlacementMgrIsExistsStrongActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAIsLastActionVerbAttributeOnFromGameActorLink {
public:
    static QueryBSAIsLastActionVerbAttributeOnFromGameActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAIsLastFrameActionVerbAttributeOn {
public:
    static QueryBSAIsLastFrameActionVerbAttributeOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAIsLastFrameActionVerbAttributeOnSelf {
public:
    static QueryBSAIsLastFrameActionVerbAttributeOnSelf* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAIsLastFrameBrainVerbAttributeOn {
public:
    static QueryBSAIsLastFrameBrainVerbAttributeOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAIsRequestedAvoidAimTerror {
public:
    static QueryBSAIsRequestedAvoidAimTerror* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAIsValidForcedActionVerb {
public:
    static QueryBSAIsValidForcedActionVerb* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBancParamEnableModelDirtEffect {
public:
    static QueryBancParamEnableModelDirtEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBarinadeGetAliveJellyfishCount {
public:
    static QueryBarinadeGetAliveJellyfishCount* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBarinadeJellyFishIsCounterShockWave {
public:
    static QueryBarinadeJellyFishIsCounterShockWave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBeamosGetMirrorShieldInfo {
public:
    static QueryBeamosGetMirrorShieldInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBigOctoShabomSummonParam {
public:
    static QueryBigOctoShabomSummonParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardGetBoolFromParentShared {
public:
    static QueryBlackboardGetBoolFromParentShared* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardGetPhantomGanonCustomType {
public:
    static QueryBlackboardGetPhantomGanonCustomType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardGetVec3fFromParentShared {
public:
    static QueryBlackboardGetVec3fFromParentShared* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo {
public:
    static QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame {
public:
    static QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBombFlowerGrassIsFruitPlayASBlink {
public:
    static QueryBombFlowerGrassIsFruitPlayASBlink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBombFlowerRespawnSensorCheck {
public:
    static QueryBombFlowerRespawnSensorCheck* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBombFruitCanPlayerPickNoGetGoronGauntlet {
public:
    static QueryBombFruitCanPlayerPickNoGetGoronGauntlet* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoCatchPosition {
public:
    static QueryBongoBongoCatchPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoClapAtChoice {
public:
    static QueryBongoBongoClapAtChoice* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoClapMessageCheck {
public:
    static QueryBongoBongoClapMessageCheck* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoGetPrentBB {
public:
    static QueryBongoBongoGetPrentBB* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoParentLife {
public:
    static QueryBongoBongoParentLife* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoParentPosition {
public:
    static QueryBongoBongoParentPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBsaIsBrainSkip {
public:
    static QueryBsaIsBrainSkip* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryBubbleCalcRailMoveAvoidVelocity {
public:
    static QueryBubbleCalcRailMoveAvoidVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcJumpTargetPosForMiddleBossGerudoThief {
public:
    static QueryCalcJumpTargetPosForMiddleBossGerudoThief* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcSafeDropPos {
public:
    static QueryCalcSafeDropPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcVecVerticalAngle {
public:
    static QueryCalcVecVerticalAngle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryCameraGetCameraWorldMatrix {
public:
    static QueryCameraGetCameraWorldMatrix* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryCameraGetCameraWorldPosition {
public:
    static QueryCameraGetCameraWorldPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryCctCalcLinearVelocityToMoveTo {
public:
    static QueryCctCalcLinearVelocityToMoveTo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryCheckCurrentBancWorkPath {
public:
    static QueryCheckCurrentBancWorkPath* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryCheckDamageAttrFromExternalDamageCalculator {
public:
    static QueryCheckDamageAttrFromExternalDamageCalculator* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryCheckPerceiveLevel {
public:
    static QueryCheckPerceiveLevel* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryChemicalGetContactWindVelocity {
public:
    static QueryChemicalGetContactWindVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryChemicalIsLightRadiated {
public:
    static QueryChemicalIsLightRadiated* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryCoupleReplaceVoiceType {
public:
    static QueryCoupleReplaceVoiceType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryCrazyFloorTileHitPlayer {
public:
    static QueryCrazyFloorTileHitPlayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDamageCalculatorGetKnockBackRate {
public:
    static QueryDamageCalculatorGetKnockBackRate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDarkLinkCalcStickMoveToTarget {
public:
    static QueryDarkLinkCalcStickMoveToTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryDarkLinkCalcStickMoveToTargetBasedSelfForward {
public:
    static QueryDarkLinkCalcStickMoveToTargetBasedSelfForward* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryDeadHandGetPushOutDistance {
public:
    static QueryDeadHandGetPushOutDistance* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryDeadHandGetPushOutDistanceAttack {
public:
    static QueryDeadHandGetPushOutDistanceAttack* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryDeathGetDeathStartParamFromDeathReason {
public:
    static QueryDeathGetDeathStartParamFromDeathReason* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryDeathIsAllowDeathDuringEvent {
public:
    static QueryDeathIsAllowDeathDuringEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDebugPatrolConfigMgrGetScriptPath {
public:
    static QueryDebugPatrolConfigMgrGetScriptPath* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDropHasComponent {
public:
    static QueryDropHasComponent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossDodongoFireCalcMoveDirection {
public:
    static QueryDungeonBossDodongoFireCalcMoveDirection* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossDodongoGetCornerPosFromNumber {
public:
    static QueryDungeonBossDodongoGetCornerPosFromNumber* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossGanonGetDesiredLockOnStateType {
public:
    static QueryDungeonBossGanonGetDesiredLockOnStateType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryDynamicEquipmentIsPlayerGuardFront {
public:
    static QueryDynamicEquipmentIsPlayerGuardFront* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEnemyCounterDstActorCount {
public:
    static QueryEnemyCounterDstActorCount* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEnemyIsCounterShockWave {
public:
    static QueryEnemyIsCounterShockWave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentGetEquipWeaponType {
public:
    static QueryEquipmentGetEquipWeaponType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentGetEquipmentUserASData {
public:
    static QueryEquipmentGetEquipmentUserASData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentHasBowEquipped {
public:
    static QueryEquipmentHasBowEquipped* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentIsBadConditionEquipmentUser {
public:
    static QueryEquipmentIsBadConditionEquipmentUser* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentIsPlayerGuardFailure {
public:
    static QueryEquipmentIsPlayerGuardFailure* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentParentIsLifted {
public:
    static QueryEquipmentParentIsLifted* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserGetNPCValidEquipmentState {
public:
    static QueryEquipmentUserGetNPCValidEquipmentState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserHasComponent {
public:
    static QueryEquipmentUserHasComponent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserIsChargingBow {
public:
    static QueryEquipmentUserIsChargingBow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserIsEquipStateDrawnAny {
public:
    static QueryEquipmentUserIsEquipStateDrawnAny* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserIsSetStaticEquipmentSlot {
public:
    static QueryEquipmentUserIsSetStaticEquipmentSlot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserIsVisibleStaticEquipment {
public:
    static QueryEquipmentUserIsVisibleStaticEquipment* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserIsWeaponBurnable {
public:
    static QueryEquipmentUserIsWeaponBurnable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserIsWeaponWetting {
public:
    static QueryEquipmentUserIsWeaponWetting* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryFindRailIndexByInstanceName {
public:
    static QueryFindRailIndexByInstanceName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryFireTempleRiseFloorCheckGroundPos {
public:
    static QueryFireTempleRiseFloorCheckGroundPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryFishDebugInfo {
public:
    static QueryFishDebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryFishGetBoolParam {
public:
    static QueryFishGetBoolParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryFishGetCurGear {
public:
    static QueryFishGetCurGear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryFishGetEscapePos {
public:
    static QueryFishGetEscapePos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryFishGetEscapeTargetPosFromContact {
public:
    static QueryFishGetEscapeTargetPosFromContact* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

