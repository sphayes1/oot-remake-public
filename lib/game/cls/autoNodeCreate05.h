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
class ExecuteQuadrupedRequestControllerRumbleByASEvent {
public:
    static ExecuteQuadrupedRequestControllerRumbleByASEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteQuadrupedRequestUpdateBrain {
public:
    static ExecuteQuadrupedRequestUpdateBrain* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRagdollReactionsetIsEnableAutoReaction {
public:
    static ExecuteRagdollReactionsetIsEnableAutoReaction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRegisterLocatorPosLostWoodBgm {
public:
    static ExecuteRegisterLocatorPosLostWoodBgm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRequestDeathInsideLava {
public:
    static ExecuteRequestDeathInsideLava* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRidableRequestWaitingForEventStartInterval {
public:
    static ExecuteRidableRequestWaitingForEventStartInterval* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRiderSetDesiredGear {
public:
    static ExecuteRiderSetDesiredGear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRiderSetTargetPos {
public:
    static ExecuteRiderSetTargetPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRollingRockGerudoTrainingGroundAddImpulse {
public:
    static ExecuteRollingRockGerudoTrainingGroundAddImpulse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRollingRockSpawnActorControl {
public:
    static ExecuteRollingRockSpawnActorControl* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRupeeCounterView {
public:
    static ExecuteRupeeCounterView* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSensorHitSetupAttackForTailpasaran {
public:
    static ExecuteSensorHitSetupAttackForTailpasaran* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSetAgonyStoneDungeonRoomID {
public:
    static ExecuteSetAgonyStoneDungeonRoomID* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSetOneTimeEnemyDamageColor {
public:
    static ExecuteSetOneTimeEnemyDamageColor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSkullKidSetDirectionAngle {
public:
    static ExecuteSkullKidSetDirectionAngle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSoundPortal {
public:
    static ExecuteSoundPortal* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSpringOutEnemyDelete {
public:
    static ExecuteSpringOutEnemyDelete* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSyncPlacementWithMaterialAnimation {
public:
    static ExecuteSyncPlacementWithMaterialAnimation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTargetRequestSpCameraAnmToSelf {
public:
    static ExecuteTargetRequestSpCameraAnmToSelf* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTektiteEdgeSlip {
public:
    static ExecuteTektiteEdgeSlip* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTektiteJumpWaitPosition {
public:
    static ExecuteTektiteJumpWaitPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTestSample {
public:
    static ExecuteTestSample* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTwinrovaAnimeDrivenStop {
public:
    static ExecuteTwinrovaAnimeDrivenStop* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteUpdateTorchSubtype {
public:
    static ExecuteUpdateTorchSubtype* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteVolvagiaCalcAnimeDrivenTurn {
public:
    static ExecuteVolvagiaCalcAnimeDrivenTurn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWorldMgrThunderMgrOverwriteLightningRot {
public:
    static ExecuteWorldMgrThunderMgrOverwriteLightningRot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos {
public:
    static ExecuteDynamicEquipmentDeleteEquipmentFromMemoryForStalfos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OnShotPhysicsCctEnableChainController {
public:
    static OnShotPhysicsCctEnableChainController* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OnShotStartWindFlowRadial {
public:
    static OnShotStartWindFlowRadial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleChangePhysicsSettingBase {
public:
    static OneShotAIScheduleChangePhysicsSettingBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleReflectSectionFlagChange {
public:
    static OneShotAIScheduleReflectSectionFlagChange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleResetLastInterestReceiveInfo {
public:
    static OneShotAIScheduleResetLastInterestReceiveInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleSetAfterTerrorTimer {
public:
    static OneShotAIScheduleSetAfterTerrorTimer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleSetFlyMoveFirstRailPointIndex {
public:
    static OneShotAIScheduleSetFlyMoveFirstRailPointIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleSetReactionDelayTimer {
public:
    static OneShotAIScheduleSetReactionDelayTimer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAIScheduleTryResetCurrentRailTrace {
public:
    static OneShotAIScheduleTryResetCurrentRailTrace* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotASChangeKakashiDancePartialSetting {
public:
    static OneShotASChangeKakashiDancePartialSetting* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorHolderTryConnectActorByKeyFromTargetInfo {
public:
    static OneShotActorHolderTryConnectActorByKeyFromTargetInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorPositionCalculatorResetOtherActorLookPos {
public:
    static OneShotActorPositionCalculatorResetOtherActorLookPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorRequestSleep {
public:
    static OneShotActorRequestSleep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorResetHomePosAndRot {
public:
    static OneShotActorResetHomePosAndRot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorSetLODDisableCounter {
public:
    static OneShotActorSetLODDisableCounter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorUpdatePreActorInstanceVisibilityAll {
public:
    static OneShotActorUpdatePreActorInstanceVisibilityAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddGameDataHashCalculatedBase {
public:
    static OneShotAddGameDataHashCalculatedBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAnimeDrivenMoveSetASPartialSlot {
public:
    static OneShotAnimeDrivenMoveSetASPartialSlot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAttentionReceiverChangeValid {
public:
    static OneShotAttentionReceiverChangeValid* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAutoPlacementMgrAddGuaySpawnAnchorPos {
public:
    static OneShotAutoPlacementMgrAddGuaySpawnAnchorPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos {
public:
    static OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class Class_84df11a8 {
public:
    static Class_84df11a8* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBarinadeJellyfishActivateAttackParam {
public:
    static OneShotBarinadeJellyfishActivateAttackParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBarinadeJellyfishEmitOmenLightning {
public:
    static OneShotBarinadeJellyfishEmitOmenLightning* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard {
public:
    static OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBarinadeJellyfishStopEmitElectricity {
public:
    static OneShotBarinadeJellyfishStopEmitElectricity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBombFlowerFluitSendPickMessage {
public:
    static OneShotBombFlowerFluitSendPickMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent {
public:
    static OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotCameraSetDefaultProjectionParamater {
public:
    static OneShotCameraSetDefaultProjectionParamater* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotCctSetBounceSuppressorType {
public:
    static OneShotCctSetBounceSuppressorType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotChemicalRequestDetonate {
public:
    static OneShotChemicalRequestDetonate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotChemicalRequestDry {
public:
    static OneShotChemicalRequestDry* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotChemicalRequestNotInteractWithWorld {
public:
    static OneShotChemicalRequestNotInteractWithWorld* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotChemicalRequestUnaffectedByElement {
public:
    static OneShotChemicalRequestUnaffectedByElement* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotChemicalSetTemporaryNoLightRadiate {
public:
    static OneShotChemicalSetTemporaryNoLightRadiate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotClearEnemyMessageData {
public:
    static OneShotClearEnemyMessageData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotClothResetGravity {
public:
    static OneShotClothResetGravity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotConvTargetToShooter {
public:
    static OneShotConvTargetToShooter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotCorrectPlacement {
public:
    static OneShotCorrectPlacement* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDamageCalculatorSetDisableCalcHeadShot {
public:
    static OneShotDamageCalculatorSetDisableCalcHeadShot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDarkLinkASPlayAllUpper {
public:
    static OneShotDarkLinkASPlayAllUpper* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDarkLinkCalcKnockBackDegree {
public:
    static OneShotDarkLinkCalcKnockBackDegree* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDarkLinkResetAttackCombo {
public:
    static OneShotDarkLinkResetAttackCombo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDeathGuayOnProcedures {
public:
    static OneShotDeathGuayOnProcedures* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDeathRequestDeathToTargetActor {
public:
    static OneShotDeathRequestDeathToTargetActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDestructionCreateShape {
public:
    static OneShotDestructionCreateShape* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDestructionOverwriteTransform {
public:
    static OneShotDestructionOverwriteTransform* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDisableActorReverbAndDelaySoundEffect {
public:
    static OneShotDisableActorReverbAndDelaySoundEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDropReserveDropItemCreate {
public:
    static OneShotDropReserveDropItemCreate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonBossCommonRequestSpStepRateAtDie {
public:
    static OneShotDungeonBossCommonRequestSpStepRateAtDie* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonBossGanondorfEmitEffectReflect {
public:
    static OneShotDungeonBossGanondorfEmitEffectReflect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonUnregisterEventProxyRequestActor {
public:
    static OneShotDungeonUnregisterEventProxyRequestActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDyingMessageShadowTemple {
public:
    static OneShotDyingMessageShadowTemple* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEffectCloudDisplayControl {
public:
    static OneShotEffectCloudDisplayControl* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEmitDeathMountaionVolcanoEruption {
public:
    static OneShotEmitDeathMountaionVolcanoEruption* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEnableActorReverbAndDelaySoundEffect {
public:
    static OneShotEnableActorReverbAndDelaySoundEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserRemoveDynamicEquipment {
public:
    static OneShotEquipmentUserRemoveDynamicEquipment* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserRemoveStaticEquipment {
public:
    static OneShotEquipmentUserRemoveStaticEquipment* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB {
public:
    static OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserRequestSetVisible {
public:
    static OneShotEquipmentUserRequestSetVisible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserRequestStaticEquipmentSetVisible {
public:
    static OneShotEquipmentUserRequestStaticEquipmentSetVisible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserShootArrow {
public:
    static OneShotEquipmentUserShootArrow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventMemberRequestEventBase {
public:
    static OneShotEventMemberRequestEventBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishBattleMovementEnterLeave {
public:
    static OneShotFishBattleMovementEnterLeave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishChangePhysicsType {
public:
    static OneShotFishChangePhysicsType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishDoOneShotProcess {
public:
    static OneShotFishDoOneShotProcess* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishInterestMovementEnterLeave {
public:
    static OneShotFishInterestMovementEnterLeave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishSetJumpOutSpeedFromWater {
public:
    static OneShotFishSetJumpOutSpeedFromWater* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishSetJumpSpeedOnGround {
public:
    static OneShotFishSetJumpSpeedOnGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishSetNextStamina {
public:
    static OneShotFishSetNextStamina* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFishSetTargetGearAndAccelerationPowerType {
public:
    static OneShotFishSetTargetGearAndAccelerationPowerType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFittingModelToSlopeChangeEnable {
public:
    static OneShotFittingModelToSlopeChangeEnable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime {
public:
    static OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameBalanceReleaseReserveInteraction {
public:
    static OneShotGameBalanceReleaseReserveInteraction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameBalanceReleaseReserveInteractionAll {
public:
    static OneShotGameBalanceReleaseReserveInteractionAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameBalanceRequestReserveInteraction {
public:
    static OneShotGameBalanceRequestReserveInteraction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelControllerEnableDepthShadowOnly {
public:
    static OneShotGameModelControllerEnableDepthShadowOnly* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelControllerInvalidateModelLod {
public:
    static OneShotGameModelControllerInvalidateModelLod* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelControllerResetPropageteParam {
public:
    static OneShotGameModelControllerResetPropageteParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelControllerSetDirtEffectRatio {
public:
    static OneShotGameModelControllerSetDirtEffectRatio* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelControllerSetIceEffect {
public:
    static OneShotGameModelControllerSetIceEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelControllerSetParent {
public:
    static OneShotGameModelControllerSetParent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelControllerValidateModelLod {
public:
    static OneShotGameModelControllerValidateModelLod* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGameModelcontrollerChangeModelAlphaPropagationFlag {
public:
    static OneShotGameModelcontrollerChangeModelAlphaPropagationFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGeneralCounterForceFinishCounter {
public:
    static OneShotGeneralCounterForceFinishCounter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericResetThisActor {
public:
    static OneShotGenericResetThisActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGoldTokenDeadAfter {
public:
    static OneShotGoldTokenDeadAfter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGoronLargePotDeleteAndResevePrizeHolderData {
public:
    static OneShotGoronLargePotDeleteAndResevePrizeHolderData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotHorseAddFamiliarity {
public:
    static OneShotHorseAddFamiliarity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotHorseEnableEatHighTargetUpdate {
public:
    static OneShotHorseEnableEatHighTargetUpdate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotHorseEnableEatTargetUpdate {
public:
    static OneShotHorseEnableEatTargetUpdate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotIceBlockFloorSetUpConstraint {
public:
    static OneShotIceBlockFloorSetUpConstraint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotInitNoMoveAnimalRot {
public:
    static OneShotInitNoMoveAnimalRot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotInstanceGameDataSetBool {
public:
    static OneShotInstanceGameDataSetBool* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotKeeseRegisteredEnemyDictionary {
public:
    static OneShotKeeseRegisteredEnemyDictionary* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLifeSetDisableWeakPoint {
public:
    static OneShotLifeSetDisableWeakPoint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLifeSetIsDamagedWhileInvincibile {
public:
    static OneShotLifeSetIsDamagedWhileInvincibile* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLifterExtinguishLiftable {
public:
    static OneShotLifterExtinguishLiftable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLifterTryRequestFall {
public:
    static OneShotLifterTryRequestFall* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLoopEffectDispModelLink {
public:
    static OneShotLoopEffectDispModelLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotManualSetBattlePresentation {
public:
    static OneShotManualSetBattlePresentation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMemoryDataToTarget {
public:
    static OneShotMemoryDataToTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMiniGameActorReset {
public:
    static OneShotMiniGameActorReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMiniGameDiggingHoleResetBalloonMessage {
public:
    static OneShotMiniGameDiggingHoleResetBalloonMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMiniGameDiggingHoleSoilMessageSend {
public:
    static OneShotMiniGameDiggingHoleSoilMessageSend* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMiniGameDivingRequestCreateActor {
public:
    static OneShotMiniGameDivingRequestCreateActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMiniGameDivingReset {
public:
    static OneShotMiniGameDivingReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotModelNoStunIntensityForBarinade {
public:
    static OneShotModelNoStunIntensityForBarinade* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMorphaSetRideIndex {
public:
    static OneShotMorphaSetRideIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMorphaSubTentacleEmitPosSet {
public:
    static OneShotMorphaSubTentacleEmitPosSet* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNaviBattleAttentionPosChange {
public:
    static OneShotNaviBattleAttentionPosChange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNaviResetNaviInfo {
public:
    static OneShotNaviResetNaviInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNaviSetExtensionMessageId {
public:
    static OneShotNaviSetExtensionMessageId* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNestResetCustomTerritoryKey {
public:
    static OneShotNestResetCustomTerritoryKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNestSetCustomTerritoryKey {
public:
    static OneShotNestSetCustomTerritoryKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNpcDampe002SetDampeRaceParamIndex {
public:
    static OneShotNpcDampe002SetDampeRaceParamIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNpcProcPhysicsSafetyWhenSleep {
public:
    static OneShotNpcProcPhysicsSafetyWhenSleep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNpcResetVisitInterestSpotFlagAll {
public:
    static OneShotNpcResetVisitInterestSpotFlagAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotOcarinaPointBeforehandLoadEventRequestRegister {
public:
    static OneShotOcarinaPointBeforehandLoadEventRequestRegister* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotOwnedHorseRequestDisplayUICannotComeHorse {
public:
    static OneShotOwnedHorseRequestDisplayUICannotComeHorse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPalmTreeSendMessage {
public:
    static OneShotPalmTreeSendMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPathFindingChangeAvoidanceParameterType {
public:
    static OneShotPathFindingChangeAvoidanceParameterType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPathFindingFinishStateInUserEdge {
public:
    static OneShotPathFindingFinishStateInUserEdge* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPathFindingSetVertexPullingDistance {
public:
    static OneShotPathFindingSetVertexPullingDistance* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPerceptionChangeDefaultFilterSense {
public:
    static OneShotPerceptionChangeDefaultFilterSense* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPerceptionKeepSenseParam {
public:
    static OneShotPerceptionKeepSenseParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPerceptionReceiverRegistIgnorePerceptionID {
public:
    static OneShotPerceptionReceiverRegistIgnorePerceptionID* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPerceptionReceiverSenseSetEnableOrDisable {
public:
    static OneShotPerceptionReceiverSenseSetEnableOrDisable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPerceptionResetDefaultFilterSense {
public:
    static OneShotPerceptionResetDefaultFilterSense* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPerceptionResetSenseScale {
public:
    static OneShotPerceptionResetSenseScale* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPerceptionResetTracked {
public:
    static OneShotPerceptionResetTracked* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPersonalitySetIsTempProhibitLipSync {
public:
    static OneShotPersonalitySetIsTempProhibitLipSync* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPersonalitySetOverwritePartialSlotFace {
public:
    static OneShotPersonalitySetOverwritePartialSlotFace* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhantomGanonRequestBattleStartDisappear {
public:
    static OneShotPhantomGanonRequestBattleStartDisappear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhantomGanonRequestReturnToAppearPos {
public:
    static OneShotPhantomGanonRequestReturnToAppearPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhantomGanonRequestSendDisappearNotification {
public:
    static OneShotPhantomGanonRequestSendDisappearNotification* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon {
public:
    static OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsAddConstraintToWorld {
public:
    static OneShotPhysicsAddConstraintToWorld* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsAddLinearVelocity {
public:
    static OneShotPhysicsAddLinearVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsCctChangeWaterEffectiveHeight {
public:
    static OneShotPhysicsCctChangeWaterEffectiveHeight* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsCctSetEasyToBePushed {
public:
    static OneShotPhysicsCctSetEasyToBePushed* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsCctSetFollowSurfaceExtMode {
public:
    static OneShotPhysicsCctSetFollowSurfaceExtMode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsChangeBlockableSubLayerHitMaskEntity {
public:
    static OneShotPhysicsChangeBlockableSubLayerHitMaskEntity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsChangeRidableAll {
public:
    static OneShotPhysicsChangeRidableAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsChangeRigidBodyLayerBitFlagSensor {
public:
    static OneShotPhysicsChangeRigidBodyLayerBitFlagSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsChangeShapeSphere {
public:
    static OneShotPhysicsChangeShapeSphere* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsConstraintSetEnableMotor {
public:
    static OneShotPhysicsConstraintSetEnableMotor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsConstraintSetMotorForce {
public:
    static OneShotPhysicsConstraintSetMotorForce* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsConstraintSetMotorVelocity {
public:
    static OneShotPhysicsConstraintSetMotorVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsMatterRigidBodySetContactMassScale {
public:
    static OneShotPhysicsMatterRigidBodySetContactMassScale* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsResetSystemGroupID {
public:
    static OneShotPhysicsResetSystemGroupID* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsRigidBodyChangeEnableSubLayerMask {
public:
    static OneShotPhysicsRigidBodyChangeEnableSubLayerMask* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsRigidBodyChangeMotionProperties {
public:
    static OneShotPhysicsRigidBodyChangeMotionProperties* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsRigidBodyChangePositionAndRotation {
public:
    static OneShotPhysicsRigidBodyChangePositionAndRotation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsRigidBodySetLinearVelocityToMoveTo {
public:
    static OneShotPhysicsRigidBodySetLinearVelocityToMoveTo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsSetActivateTailBoneController {
public:
    static OneShotPhysicsSetActivateTailBoneController* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsSetBoneModifierPause {
public:
    static OneShotPhysicsSetBoneModifierPause* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsSetEnableHandIK {
public:
    static OneShotPhysicsSetEnableHandIK* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsSetFrictionScale {
public:
    static OneShotPhysicsSetFrictionScale* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsSpecificRigidBodyChangeShape {
public:
    static OneShotPhysicsSpecificRigidBodyChangeShape* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsTailBoneChangeCurrentParamVariationByName {
public:
    static OneShotPhysicsTailBoneChangeCurrentParamVariationByName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayedNaviEvent {
public:
    static OneShotPlayedNaviEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerActionBase {
public:
    static OneShotPlayerActionBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerOffMainActionStatus {
public:
    static OneShotPlayerOffMainActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerOffSpActionStatus {
public:
    static OneShotPlayerOffSpActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerOverwriteRequestModelMorphBuffer {
public:
    static OneShotPlayerOverwriteRequestModelMorphBuffer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerRequestEquipmentSheathedOnly {
public:
    static OneShotPlayerRequestEquipmentSheathedOnly* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerResetRequestASInfo {
public:
    static OneShotPlayerResetRequestASInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerRideMovableObj {
public:
    static OneShotPlayerRideMovableObj* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerSetF32ASBB {
public:
    static OneShotPlayerSetF32ASBB* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerSetPostCalcResetFlag {
public:
    static OneShotPlayerSetPostCalcResetFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerSetPreCalcResetFlag {
public:
    static OneShotPlayerSetPreCalcResetFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerSetSpActionStatus {
public:
    static OneShotPlayerSetSpActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeBigInitGameDataProc {
public:
    static OneShotPoeBigInitGameDataProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeBigRequestSetIsRespawnFlag {
public:
    static OneShotPoeBigRequestSetIsRespawnFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeBigSelectCurveParamKey {
public:
    static OneShotPoeBigSelectCurveParamKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeBigSetCanAppear {
public:
    static OneShotPoeBigSetCanAppear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeHyruleRaffleCurveParamKey {
public:
    static OneShotPoeHyruleRaffleCurveParamKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId {
public:
    static OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeMusicianSendToTombStoneOwnActorLink {
public:
    static OneShotPoeMusicianSendToTombStoneOwnActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeWarpTo {
public:
    static OneShotPoeWarpTo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotQuadrupedChangeCanRodeo {
public:
    static OneShotQuadrupedChangeCanRodeo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotQuadrupedChangePartialSplitNeck {
public:
    static OneShotQuadrupedChangePartialSplitNeck* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotQuadrupedChangePartialToWholeBody {
public:
    static OneShotQuadrupedChangePartialToWholeBody* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRagdollReactionChangeStateToIdle {
public:
    static OneShotRagdollReactionChangeStateToIdle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRagdollReactionRequestDisableAutoReactionNext {
public:
    static OneShotRagdollReactionRequestDisableAutoReactionNext* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRegisterChangeBancPoint {
public:
    static OneShotRegisterChangeBancPoint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotReqeustCheckAndSetBestTimeForTimeTrial {
public:
    static OneShotReqeustCheckAndSetBestTimeForTimeTrial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestHealConfusion {
public:
    static OneShotRequestHealConfusion* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestLockOnForRider {
public:
    static OneShotRequestLockOnForRider* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestRotateActor {
public:
    static OneShotRequestRotateActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestSaveLoadIcon {
public:
    static OneShotRequestSaveLoadIcon* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameDodongo {
public:
    static OneShotRequestUpdateBrainNextFrameDodongo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameDodongoBombEat {
public:
    static OneShotRequestUpdateBrainNextFrameDodongoBombEat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp {
public:
    static OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameFish {
public:
    static OneShotRequestUpdateBrainNextFrameFish* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameFlareDancerRideOff {
public:
    static OneShotRequestUpdateBrainNextFrameFlareDancerRideOff* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameGerudoThief {
public:
    static OneShotRequestUpdateBrainNextFrameGerudoThief* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameIronKnuckle {
public:
    static OneShotRequestUpdateBrainNextFrameIronKnuckle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameKeeseWait {
public:
    static OneShotRequestUpdateBrainNextFrameKeeseWait* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameLizalfos {
public:
    static OneShotRequestUpdateBrainNextFrameLizalfos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFramePoeChangeInvincible {
public:
    static OneShotRequestUpdateBrainNextFramePoeChangeInvincible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory {
public:
    static OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory {
public:
    static OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

