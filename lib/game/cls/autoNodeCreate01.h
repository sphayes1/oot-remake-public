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
class ExecuteBoomerangCalcHitInfoEntity {
public:
    static ExecuteBoomerangCalcHitInfoEntity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBoomrangUpdateModelParent {
public:
    static ExecuteBoomrangUpdateModelParent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCameraUpdateGameCameraAlpha {
public:
    static ExecuteCameraUpdateGameCameraAlpha* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCloseMessageDialog {
public:
    static ExecuteCloseMessageDialog* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDekuStickUpdateAS {
public:
    static ExecuteDekuStickUpdateAS* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEquipmentUserUpdateHookshotShootableActorData {
public:
    static ExecuteEquipmentUserUpdateHookshotShootableActorData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventApplyWeaponLScaleToShowItem {
public:
    static ExecuteEventApplyWeaponLScaleToShowItem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerFishingCatch {
public:
    static ExecuteEventPlayerFishingCatch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerOffStopMode {
public:
    static ExecuteEventPlayerOffStopMode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerSetItemBeforeMiniGame {
public:
    static ExecuteEventPlayerSetItemBeforeMiniGame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFoliageResetShadowParamForFlowchart {
public:
    static ExecuteFoliageResetShadowParamForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFoliageResetTurfParamForFlowchart {
public:
    static ExecuteFoliageResetTurfParamForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFoliageSetDisableDrawForestForTimeline {
public:
    static ExecuteFoliageSetDisableDrawForestForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFoliageSetShadowParamForFlowchart {
public:
    static ExecuteFoliageSetShadowParamForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFoliageSetShadowParamForTimeline {
public:
    static ExecuteFoliageSetShadowParamForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGenericSetEventCameraChasePlayerCameraInGame {
public:
    static ExecuteGenericSetEventCameraChasePlayerCameraInGame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGenericSetForbidTraverse {
public:
    static ExecuteGenericSetForbidTraverse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGrassResetDisableGrass {
public:
    static ExecuteGrassResetDisableGrass* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNaviOpenUICannotCallNavi {
public:
    static ExecuteNaviOpenUICannotCallNavi* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNaviSetBBHeadToCursorBone {
public:
    static ExecuteNaviSetBBHeadToCursorBone* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNaviSetBBLockOnPosition {
public:
    static ExecuteNaviSetBBLockOnPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNaviUpdateTimer {
public:
    static ExecuteNaviUpdateTimer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteOcarinaDialogTurnOver {
public:
    static ExecuteOcarinaDialogTurnOver* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsSetEnableSlopeLimit {
public:
    static ExecutePhysicsSetEnableSlopeLimit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerBreakFrozen {
public:
    static ExecutePlayerBreakFrozen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraPostUpdate {
public:
    static ExecutePlayerCameraPostUpdate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerChargeMove {
public:
    static ExecutePlayerChargeMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerChargeWait {
public:
    static ExecutePlayerChargeWait* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCrouchGuard {
public:
    static ExecutePlayerCrouchGuard* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerGetOff {
public:
    static ExecutePlayerGetOff* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerGrabPushPullCommon {
public:
    static ExecutePlayerGrabPushPullCommon* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerMaskChange {
public:
    static ExecutePlayerMaskChange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerNoneSub {
public:
    static ExecutePlayerNoneSub* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerRangedAttack {
public:
    static ExecutePlayerRangedAttack* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerRangedAttackDekuNut {
public:
    static ExecutePlayerRangedAttackDekuNut* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReactionAttackCollide {
public:
    static ExecutePlayerReactionAttackCollide* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReactionBurning {
public:
    static ExecutePlayerReactionBurning* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReactionFrozen {
public:
    static ExecutePlayerReactionFrozen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReactionGuardJustRepelled {
public:
    static ExecutePlayerReactionGuardJustRepelled* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReactionLandDamage {
public:
    static ExecutePlayerReactionLandDamage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReactionNayruLoveGuardBreak {
public:
    static ExecutePlayerReactionNayruLoveGuardBreak* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerReleaseRestraint {
public:
    static ExecutePlayerReleaseRestraint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerSetAngularVelocityMoveToAimDir {
public:
    static ExecutePlayerSetAngularVelocityMoveToAimDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerSubDebugMove {
public:
    static ExecutePlayerSubDebugMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerSwimWait {
public:
    static ExecutePlayerSwimWait* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerTransferToOwnedHorse {
public:
    static ExecutePlayerTransferToOwnedHorse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerWallHit {
public:
    static ExecutePlayerWallHit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRemoveProjectiles {
public:
    static ExecuteRemoveProjectiles* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSensorHitAttackIdIncrementEachFrame {
public:
    static ExecuteSensorHitAttackIdIncrementEachFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSetDisableSunCamPosForTimeline {
public:
    static ExecuteSetDisableSunCamPosForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTraverseAround {
public:
    static ExecuteTraverseAround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWaitCompleteMessageDialog {
public:
    static ExecuteWaitCompleteMessageDialog* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWaitForLoadPreComputedCulling {
public:
    static ExecuteWaitForLoadPreComputedCulling* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmRequestImmTrans {
public:
    static ExecuteWmRequestImmTrans* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmResetEnvPaletteForFlowchart {
public:
    static ExecuteWmResetEnvPaletteForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetCloudShadowOffForTimeline {
public:
    static ExecuteWmSetCloudShadowOffForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetSunMoonModelInvisibleForTimeline {
public:
    static ExecuteWmSetSunMoonModelInvisibleForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExexutePlayerStepOn {
public:
    static ExexutePlayerStepOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExexutePlayerSwimStepOn {
public:
    static ExexutePlayerSwimStepOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddPreComputedCullingBasePosAtCamera {
public:
    static OneShotAddPreComputedCullingBasePosAtCamera* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAutoPlacementMgrRequestDisappearAll {
public:
    static OneShotAutoPlacementMgrRequestDisappearAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong {
public:
    static OneShotAutoPlacementMgrSetIsTimeElapsedToNightByOcarinaSunSong* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAutoSaveRequestCapture {
public:
    static OneShotAutoSaveRequestCapture* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBattlePresentationStopPostBattlePresentation {
public:
    static OneShotBattlePresentationStopPostBattlePresentation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBoomerangEmitEffectHitGround {
public:
    static OneShotBoomerangEmitEffectHitGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotCameraSetDefaultNearFar {
public:
    static OneShotCameraSetDefaultNearFar* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotClearFaroreWindPoint {
public:
    static OneShotClearFaroreWindPoint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotClearMemoryShortageFlags {
public:
    static OneShotClearMemoryShortageFlags* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDisableAreaCullingDuringEvent {
public:
    static OneShotDisableAreaCullingDuringEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonAddBossRetryNum {
public:
    static OneShotDungeonAddBossRetryNum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonGetBossKey {
public:
    static OneShotDungeonGetBossKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonGetCompass {
public:
    static OneShotDungeonGetCompass* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonGetMap {
public:
    static OneShotDungeonGetMap* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDungeonGetSmallKey {
public:
    static OneShotDungeonGetSmallKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEmitDoorFailureSE {
public:
    static OneShotEmitDoorFailureSE* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserShootHookShot {
public:
    static OneShotEquipmentUserShootHookShot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventPlayerReleaseMovableBox {
public:
    static OneShotEventPlayerReleaseMovableBox* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventPlayerRequestBeginSnapshot {
public:
    static OneShotEventPlayerRequestBeginSnapshot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventPlayerRequestEndSnapshot {
public:
    static OneShotEventPlayerRequestEndSnapshot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventPlayerRequestGravityPushForce {
public:
    static OneShotEventPlayerRequestGravityPushForce* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventPlayerSetInvincibleAfterReturnAbyss {
public:
    static OneShotEventPlayerSetInvincibleAfterReturnAbyss* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventPlayerSetInvincibleAfterRevivalFairy {
public:
    static OneShotEventPlayerSetInvincibleAfterRevivalFairy* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventTriggerPlayerLockTemperatureNormal {
public:
    static OneShotEventTriggerPlayerLockTemperatureNormal* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventTriggerPlayerRequestFallLiftActor {
public:
    static OneShotEventTriggerPlayerRequestFallLiftActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventTriggerPlayerRequestNoAnmDie {
public:
    static OneShotEventTriggerPlayerRequestNoAnmDie* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventTriggerPlayerRequestUseInGameAS {
public:
    static OneShotEventTriggerPlayerRequestUseInGameAS* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventTriggerPlayerUnlockTemperatureNormal {
public:
    static OneShotEventTriggerPlayerUnlockTemperatureNormal* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFaroreWindRefrectExFlag {
public:
    static OneShotFaroreWindRefrectExFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFaroreWindSetActorPos {
public:
    static OneShotFaroreWindSetActorPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericResetForbidTraverse {
public:
    static OneShotGenericResetForbidTraverse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericSavePlayerCamera {
public:
    static OneShotGenericSavePlayerCamera* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericSaveSpeaker {
public:
    static OneShotGenericSaveSpeaker* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericSendReserveNotRebootPlayerCamera {
public:
    static OneShotGenericSendReserveNotRebootPlayerCamera* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotIncrementCurrentRandomScoreSoundMaxNum {
public:
    static OneShotIncrementCurrentRandomScoreSoundMaxNum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNaviOverrideWaitState {
public:
    static OneShotNaviOverrideWaitState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotOwnedHorseRequestRegisterNearestRail {
public:
    static OneShotOwnedHorseRequestRegisterNearestRail* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotOwnedHorseRequestUnregisterRail {
public:
    static OneShotOwnedHorseRequestUnregisterRail* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayExample {
public:
    static OneShotPlayExample* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayScarecrowSongForEnding {
public:
    static OneShotPlayScarecrowSongForEnding* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerCameraDelayEventAfterConnect {
public:
    static OneShotPlayerCameraDelayEventAfterConnect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerClearNeyruLove {
public:
    static OneShotPlayerClearNeyruLove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerFadeVoice {
public:
    static OneShotPlayerFadeVoice* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerForceLookIKVariationDefault {
public:
    static OneShotPlayerForceLookIKVariationDefault* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerHealMPMax {
public:
    static OneShotPlayerHealMPMax* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerOffMotionTypeStatic {
public:
    static OneShotPlayerOffMotionTypeStatic* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerOnMotionTypeStatic {
public:
    static OneShotPlayerOnMotionTypeStatic* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerRagdollPause {
public:
    static OneShotPlayerRagdollPause* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerRagdollUnpause {
public:
    static OneShotPlayerRagdollUnpause* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerResetGrabTargetActor {
public:
    static OneShotPlayerResetGrabTargetActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerResetMainActionStatus {
public:
    static OneShotPlayerResetMainActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit {
public:
    static OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerResetSpActionStatus {
public:
    static OneShotPlayerResetSpActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerResetSubActionStatus {
public:
    static OneShotPlayerResetSubActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerRestoreBootsChange {
public:
    static OneShotPlayerRestoreBootsChange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerRideOnLastRiddenAnimal {
public:
    static OneShotPlayerRideOnLastRiddenAnimal* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerSetGrabTargetActor {
public:
    static OneShotPlayerSetGrabTargetActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerSetInvincibleAfterFaroreWind {
public:
    static OneShotPlayerSetInvincibleAfterFaroreWind* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerUnequipGlassTruth {
public:
    static OneShotPlayerUnequipGlassTruth* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPlayerUseFairy {
public:
    static OneShotPlayerUseFairy* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRebuildConditionEnvTimePalette {
public:
    static OneShotRebuildConditionEnvTimePalette* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRemoveAllDroppedItemActors {
public:
    static OneShotRemoveAllDroppedItemActors* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestDeleteConditionSensor {
public:
    static OneShotRequestDeleteConditionSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestHorsesWarpToAnchorAction {
public:
    static OneShotRequestHorsesWarpToAnchorAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestInvokeTraverse {
public:
    static OneShotRequestInvokeTraverse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestLastRiddenAnimalWarpToHomePosition {
public:
    static OneShotRequestLastRiddenAnimalWarpToHomePosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestUpdateBrainNextFrameReDeadWait {
public:
    static OneShotRequestUpdateBrainNextFrameReDeadWait* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotResetPlayedNoteAppliedPitch {
public:
    static OneShotResetPlayedNoteAppliedPitch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetCurrentMelodyBtnIndexForCursor {
public:
    static OneShotSetCurrentMelodyBtnIndexForCursor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetPerformerSystem {
public:
    static OneShotSetPerformerSystem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetPierrePerformanceGameData {
public:
    static OneShotSetPierrePerformanceGameData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetScarecrowMelodyGameData {
public:
    static OneShotSetScarecrowMelodyGameData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotShootableRequestSleep {
public:
    static OneShotShootableRequestSleep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotShowItemInvalidateShadow {
public:
    static OneShotShowItemInvalidateShadow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotStopPlay {
public:
    static OneShotStopPlay* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWmResetDemoPaletteForFlowchart {
public:
    static OneShotWmResetDemoPaletteForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWmSetUsePlayerPosForEvent {
public:
    static OneShotWmSetUsePlayerPosForEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotEventPlayerGetOff {
public:
    static OneshotEventPlayerGetOff* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotGenericClearSpeaker {
public:
    static OneshotGenericClearSpeaker* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotOwnedHorseRequestParticipateInPlayingMainEvent {
public:
    static OneshotOwnedHorseRequestParticipateInPlayingMainEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotPlayerResetVirtualKeyTrigAttackWithPreInput {
public:
    static OneshotPlayerResetVirtualKeyTrigAttackWithPreInput* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class OneshotRefindRangeGameSafetySection {
public:
    static OneshotRefindRangeGameSafetySection* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class WmClearHountedWastelandOutAreaTimeRatio {
public:
    static WmClearHountedWastelandOutAreaTimeRatio* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e3f6b8 {
public:
    static Class_84e3f6b8* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag {
public:
    static SeqExecuteAIScheduleNPCForceResetAmiiboMaskTalkFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAIScheduleNPCForceResetMaskTalkFlag {
public:
    static SeqExecuteAIScheduleNPCForceResetMaskTalkFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAIScheduleNPCForceSecurityLifted {
public:
    static SeqExecuteAIScheduleNPCForceSecurityLifted* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor {
public:
    static SeqExecuteAIScheduleNPCForceWarpToCurrentAnchor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAutoSaveMgrGameClearSave {
public:
    static SeqExecuteAutoSaveMgrGameClearSave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene {
public:
    static SeqExecuteBancBasedResourceMgrRequestLoadCurrentScene* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteFinalizeNavMeshMgr {
public:
    static SeqExecuteFinalizeNavMeshMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteLoadTemporarySave {
public:
    static SeqExecuteLoadTemporarySave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteNaviResetInvalidEvent {
public:
    static SeqExecuteNaviResetInvalidEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteOwnedHorseWaitCreateHorses {
public:
    static SeqExecuteOwnedHorseWaitCreateHorses* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteSceneRequestSleepResidentActors {
public:
    static SeqExecuteSceneRequestSleepResidentActors* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteSuspend3DLayer {
public:
    static SeqExecuteSuspend3DLayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteTraverseAround {
public:
    static SeqExecuteTraverseAround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteWaitCreateTerrainSystem {
public:
    static SeqExecuteWaitCreateTerrainSystem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteWaitGraphicsSetup {
public:
    static SeqExecuteWaitGraphicsSetup* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAfterDeleteAllActor {
public:
    static SeqOneShotAfterDeleteAllActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter {
public:
    static SeqOneShotAutoSaveMgrResetInvalidOldAreaCounter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene {
public:
    static SeqOneShotBancBasedResourceMgrRequestUnloadCurrentScene* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotCancelSleepByResetGimmick {
public:
    static SeqOneShotCancelSleepByResetGimmick* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotChallengeRegisterStepStartEvent {
public:
    static SeqOneShotChallengeRegisterStepStartEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotChemicalElapseWorld {
public:
    static SeqOneShotChemicalElapseWorld* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game {
class ai_80e107f0 {
public:
    static ai_80e107f0* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game

namespace game::ai {
class SeqOneShotClearMessageLog {
public:
    static SeqOneShotClearMessageLog* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotClearPickUp {
public:
    static SeqOneShotClearPickUp* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotClearTextureCacheAll {
public:
    static SeqOneShotClearTextureCacheAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotCreateTerrainSystem {
public:
    static SeqOneShotCreateTerrainSystem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotDestroyBootupBackgroundWorkMgr {
public:
    static SeqOneShotDestroyBootupBackgroundWorkMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotDisableRequestOptimizeChangeBanc {
public:
    static SeqOneShotDisableRequestOptimizeChangeBanc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotDoOnEventStartBalloonMessage {
public:
    static SeqOneShotDoOnEventStartBalloonMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEffectCloseSceneEnd {
public:
    static SeqOneShotEffectCloseSceneEnd* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEffectCloseSceneStart {
public:
    static SeqOneShotEffectCloseSceneStart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEndTraversedActorIgniteSimultaneouslySection {
public:
    static SeqOneShotEndTraversedActorIgniteSimultaneouslySection* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEventEnterSequence {
public:
    static SeqOneShotEventEnterSequence* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEventExistScene {
public:
    static SeqOneShotEventExistScene* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEventExitSequence {
public:
    static SeqOneShotEventExitSequence* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFadeInLoadingIcon {
public:
    static SeqOneShotFadeInLoadingIcon* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFaroreWindReflectExFlag {
public:
    static SeqOneShotFaroreWindReflectExFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFinalizeChemical {
public:
    static SeqOneShotFinalizeChemical* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFinalizeFoliageScene {
public:
    static SeqOneShotFinalizeFoliageScene* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFinalizeVolumeStats {
public:
    static SeqOneShotFinalizeVolumeStats* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFinalizeWorldMgr {
public:
    static SeqOneShotFinalizeWorldMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFinishSetupBancLoadMgr {
public:
    static SeqOneShotFinishSetupBancLoadMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotGameSafetyMgrStartTempSaveRequest {
public:
    static SeqOneShotGameSafetyMgrStartTempSaveRequest* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotInitializeAutoPlacementMgr {
public:
    static SeqOneShotInitializeAutoPlacementMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotInitializeChemical {
public:
    static SeqOneShotInitializeChemical* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotInitializeNavMeshMgrAsSingleMode {
public:
    static SeqOneShotInitializeNavMeshMgrAsSingleMode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotInitializeNavMeshMgrAsTerrainMode {
public:
    static SeqOneShotInitializeNavMeshMgrAsTerrainMode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotInitializeWorldMgrSaveData {
public:
    static SeqOneShotInitializeWorldMgrSaveData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotOnChangeBancOptimizeChangeBanc {
public:
    static SeqOneShotOnChangeBancOptimizeChangeBanc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game {
class ai_80e118d0 {
public:
    static ai_80e118d0* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game

namespace game::ai {
class SeqOneShotOnloadGameSaveDataNaviMgr {
public:
    static SeqOneShotOnloadGameSaveDataNaviMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotOnloadGameSaveDataWorldMgr {
public:
    static SeqOneShotOnloadGameSaveDataWorldMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotPhysicsGarbageCollect {
public:
    static SeqOneShotPhysicsGarbageCollect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotPouchTargetRequestDeleteEquipment {
public:
    static SeqOneShotPouchTargetRequestDeleteEquipment* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotPrepareUnloadAllScreens {
public:
    static SeqOneShotPrepareUnloadAllScreens* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotReleaseWorld {
public:
    static SeqOneShotReleaseWorld* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRemoveSwordBigGoronChallengeActor {
public:
    static SeqOneShotRemoveSwordBigGoronChallengeActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRepairOptionSaveData {
public:
    static SeqOneShotRepairOptionSaveData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRepairSaveData {
public:
    static SeqOneShotRepairSaveData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestLoadMapTexture {
public:
    static SeqOneShotRequestLoadMapTexture* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestLoseRunningRaceAfterBancChanged {
public:
    static SeqOneShotRequestLoseRunningRaceAfterBancChanged* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestOpenLoseRunningRaceSimpleInfo {
public:
    static SeqOneShotRequestOpenLoseRunningRaceSimpleInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestOpenVanishExchangeItemSimpleInfo {
public:
    static SeqOneShotRequestOpenVanishExchangeItemSimpleInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestResetLocation {
public:
    static SeqOneShotRequestResetLocation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestVanishExchangeItemAfterBancChanged {
public:
    static SeqOneShotRequestVanishExchangeItemAfterBancChanged* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetActionGuideTips {
public:
    static SeqOneShotResetActionGuideTips* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetAmiiboMgr {
public:
    static SeqOneShotResetAmiiboMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetAreaCullingMgr {
public:
    static SeqOneShotResetAreaCullingMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetBancWorkTime {
public:
    static SeqOneShotResetBancWorkTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetBattleInfo {
public:
    static SeqOneShotResetBattleInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetForceTraverseInterval {
public:
    static SeqOneShotResetForceTraverseInterval* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetGameDataGossipStoneDisappear {
public:
    static SeqOneShotResetGameDataGossipStoneDisappear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetNaviMgr {
public:
    static SeqOneShotResetNaviMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetSimpleInfo {
public:
    static SeqOneShotResetSimpleInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResume3DLayer {
public:
    static SeqOneShotResume3DLayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSendOptionDataPlayReport {
public:
    static SeqOneShotSendOptionDataPlayReport* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetDebugBancParam {
public:
    static SeqOneShotSetDebugBancParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetDefaultVoiceLanguage {
public:
    static SeqOneShotSetDefaultVoiceLanguage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetDisplayModeForXLink {
public:
    static SeqOneShotSetDisplayModeForXLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetMapDataForCaption {
public:
    static SeqOneShotSetMapDataForCaption* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetPlayDataUniqueID {
public:
    static SeqOneShotSetPlayDataUniqueID* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetSavedSelectedChallenge {
public:
    static SeqOneShotSetSavedSelectedChallenge* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetUnvisibleTimerScreenOnEvent {
public:
    static SeqOneShotSetUnvisibleTimerScreenOnEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotShooterResetShootableAll {
public:
    static SeqOneShotShooterResetShootableAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSortShortCut {
public:
    static SeqOneShotSortShortCut* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSyncOptionData {
public:
    static SeqOneShotSyncOptionData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotTearDownAutoPlacementMgr {
public:
    static SeqOneShotTearDownAutoPlacementMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotTearDownOwnedHorseMgr {
public:
    static SeqOneShotTearDownOwnedHorseMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotTearDownPhiveVolumeStatsMgr {
public:
    static SeqOneShotTearDownPhiveVolumeStatsMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotTearDownStaticCompoundBodyMgr {
public:
    static SeqOneShotTearDownStaticCompoundBodyMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotUnloadAllScreens {
public:
    static SeqOneShotUnloadAllScreens* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotUnloadBancParam {
public:
    static SeqOneShotUnloadBancParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotUpdateEffectNoCalcGroup {
public:
    static SeqOneShotUpdateEffectNoCalcGroup* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotUpdateStaticDepthShadow {
public:
    static SeqOneShotUpdateStaticDepthShadow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotUpdateTextureResourceInfo {
public:
    static SeqOneShotUpdateTextureResourceInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotWarpMgrReset {
public:
    static SeqOneShotWarpMgrReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneshotRequestLoadAndSerializeCaption {
public:
    static SeqOneshotRequestLoadAndSerializeCaption* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqSetTimerTextAndAnim {
public:
    static SeqSetTimerTextAndAnim* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorForceSetMtx_ForPostCalc {
public:
    static ExecuteActorForceSetMtx_ForPostCalc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCameraCalcGameCameraShake {
public:
    static ExecuteCameraCalcGameCameraShake* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothEnableTimeFactorEffect {
public:
    static ExecuteClothEnableTimeFactorEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventApplyScaleToShowItem {
public:
    static ExecuteEventApplyScaleToShowItem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerDrown {
public:
    static ExecuteEventPlayerDrown* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerFishingKeep {
public:
    static ExecuteEventPlayerFishingKeep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerFishingRelease {
public:
    static ExecuteEventPlayerFishingRelease* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerImmediateRagdollDown {
public:
    static ExecuteEventPlayerImmediateRagdollDown* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerOnStopMode {
public:
    static ExecuteEventPlayerOnStopMode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

