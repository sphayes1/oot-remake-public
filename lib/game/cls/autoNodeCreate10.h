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
class ExecuteChangeCurrentMatterRigidBody {
public:
    static ExecuteChangeCurrentMatterRigidBody* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothRequestExtraWind {
public:
    static ExecuteClothRequestExtraWind* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFoliageSetGrowthForTimeline {
public:
    static ExecuteFoliageSetGrowthForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFoliageSetWitherForTimeline {
public:
    static ExecuteFoliageSetWitherForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsRigidBodyRotateToYUp {
public:
    static ExecutePhysicsRigidBodyRotateToYUp* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerAnimalGlide {
public:
    static ExecutePlayerAnimalGlide* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game {
class ai_80e37f70 {
public:
    static ai_80e37f70* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game

namespace game::ai {
class ExecutePlayerRiderMovableBoxControl {
public:
    static ExecutePlayerRiderMovableBoxControl* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetDepthShadowTransitionForTimeline {
public:
    static ExecuteWmSetDepthShadowTransitionForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetWindForFlowchart {
public:
    static ExecuteWmSetWindForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetWindForTimeline {
public:
    static ExecuteWmSetWindForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddNPCTalkCountNeedOtherFlag {
public:
    static OneShotAddNPCTalkCountNeedOtherFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPrepareScoreForFrog {
public:
    static OneShotPrepareScoreForFrog* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestOwnedHorseForceChangeBanc {
public:
    static OneShotRequestOwnedHorseForceChangeBanc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestVisualOnlyTime {
public:
    static OneShotRequestVisualOnlyTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotShooterRequestSleep {
public:
    static OneShotShooterRequestSleep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWmSetWeatherForFlowchart {
public:
    static OneShotWmSetWeatherForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneshotEventPlayerLookAtObject {
public:
    static OneshotEventPlayerLookAtObject* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetAnchorByActionType {
public:
    static QueryAIScheduleGetAnchorByActionType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryAttentionSystemLockOnCursorInfo {
public:
    static QueryAttentionSystemLockOnCursorInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryCameraGetCameraWorldDirectionVector {
public:
    static QueryCameraGetCameraWorldDirectionVector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryCheckActorName {
public:
    static QueryCheckActorName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryCheckTime {
public:
    static QueryCheckTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetMoonDir {
public:
    static QueryGetMoonDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryRiderGetRidingTargetVelocity {
public:
    static QueryRiderGetRidingTargetVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryShooterIsShootableState {
public:
    static QueryShooterIsShootableState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerSchedulerReaction {
public:
    static SelectorPlayerSchedulerReaction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteDeleteActorByResetGimmick {
public:
    static SeqExecuteDeleteActorByResetGimmick* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetBoolFromWorldMgrParam {
public:
    static SeqQueryGetBoolFromWorldMgrParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryPlayerSearchSafetyPlace {
public:
    static SeqQueryPlayerSearchSafetyPlace* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteAutoSaveMgrTemporarySave {
public:
    static ExecuteAutoSaveMgrTemporarySave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerPlayASForTimeline {
public:
    static ExecuteEventPlayerPlayASForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerTurnAndLookNow {
public:
    static ExecuteEventPlayerTurnAndLookNow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetCloudAlphaTransitionForTimeline {
public:
    static ExecuteWmSetCloudAlphaTransitionForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetEnvPaletteForFlowchart {
public:
    static ExecuteWmSetEnvPaletteForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetEnvPaletteForTimeline {
public:
    static ExecuteWmSetEnvPaletteForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetWindTransitionForTimeline {
public:
    static ExecuteWmSetWindTransitionForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEventTriggerPlayerModelBindWithDependency {
public:
    static OneShotEventTriggerPlayerModelBindWithDependency* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestSendDailyReportScreenShot {
public:
    static OneShotRequestSendDailyReportScreenShot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetDreamWorldWarpPoint {
public:
    static OneShotSetDreamWorldWarpPoint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotStartVoice {
public:
    static OneShotStartVoice* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotWmSetDemoPaletteForFlowchart {
public:
    static OneShotWmSetDemoPaletteForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryCameraCheckRayCastForMoveToTarget {
public:
    static QueryCameraCheckRayCastForMoveToTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryEnemyCheckEnableAttackFromPerceptionData {
public:
    static QueryEnemyCheckEnableAttackFromPerceptionData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir {
public:
    static QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryGameDataCheckElapsedNaviTime {
public:
    static QueryGameDataCheckElapsedNaviTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryGenericGetCameraCollisionLookAtActor {
public:
    static QueryGenericGetCameraCollisionLookAtActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryGenericGetInputCameraEntityInfo {
public:
    static QueryGenericGetInputCameraEntityInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetPosMoveToEventStarterLinkAnchorFrontDir {
public:
    static QueryGetPosMoveToEventStarterLinkAnchorFrontDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsHitAbilityChangeAreaForSceneChange {
public:
    static QueryIsHitAbilityChangeAreaForSceneChange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryNaviGetAnchor {
public:
    static QueryNaviGetAnchor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryNaviGetCautionLifePos {
public:
    static QueryNaviGetCautionLifePos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerSchedulerLockOnWait {
public:
    static SelectorPlayerSchedulerLockOnWait* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddNonStructGameDataFloat {
public:
    static SeqExecuteAddNonStructGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddNonStructGameDataInt {
public:
    static SeqExecuteAddNonStructGameDataInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteUpdatePreActorFlag {
public:
    static SeqExecuteUpdatePreActorFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetNonStructGameDataBinary {
public:
    static SeqOneShotSetNonStructGameDataBinary* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetSupportControllerStyle {
public:
    static SeqOneShotSetSupportControllerStyle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetNonStructGameDataFloat {
public:
    static SeqQueryGetNonStructGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsPlayingAnim {
public:
    static SeqQueryIsPlayingAnim* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryStartPosByName {
public:
    static SeqQueryStartPosByName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetDemoPaletteTransitionForTimeline {
public:
    static ExecuteWmSetDemoPaletteTransitionForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWmSetEnvPaletteTransitionForTimeline {
public:
    static ExecuteWmSetEnvPaletteTransitionForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundStopInGameBgm {
public:
    static OneShotSoundStopInGameBgm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryBancStartPosByName {
public:
    static QueryBancStartPosByName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryCameraCalcFovyByTargetAABB {
public:
    static QueryCameraCalcFovyByTargetAABB* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryNaviGetHintCameraTargetInfo {
public:
    static QueryNaviGetHintCameraTargetInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryNearAnchorPos {
public:
    static QueryNearAnchorPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QuerySearchEventActorByNameAndGetActorPositionCalculatorPos {
public:
    static QuerySearchEventActorByNameAndGetActorPositionCalculatorPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundSetBgmGlobalPropertyString {
public:
    static OneShotSoundSetBgmGlobalPropertyString* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime {
public:
    static QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsSliderConstraintGetSliderLimit {
public:
    static QueryPhysicsSliderConstraintGetSliderLimit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryStepSwitchIsOnGrabPushPullPlayer {
public:
    static QueryStepSwitchIsOnGrabPushPullPlayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsPreDynamicEquipmentState {
public:
    static QueryTargetIsPreDynamicEquipmentState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond {
public:
    static QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetIndoorFixedEnvPalette {
public:
    static HoldWmSetIndoorFixedEnvPalette* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsSliderConstraintSetSliderLimit {
public:
    static OneShotPhysicsSliderConstraintSetSliderLimit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundSetBgmLocalPropertyString {
public:
    static OneShotSoundSetBgmLocalPropertyString* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryStepSwitchCanPlayerOnState {
public:
    static QueryStepSwitchCanPlayerOnState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSetPositionAndRotationConstraint {
public:
    static ExecuteSetPositionAndRotationConstraint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsRequestDeathContactActor {
public:
    static OneShotPhysicsRequestDeathContactActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundReleaseDucking {
public:
    static OneShotSoundReleaseDucking* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderGetBoolToBlackboard {
public:
    static QueryActorHolderGetBoolToBlackboard* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class OneShotChallengeProgressNextStep {
public:
    static OneShotChallengeProgressNextStep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericStopBgmSimple {
public:
    static OneShotGenericStopBgmSimple* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundReleaseDuckingDirectReset {
public:
    static OneShotSoundReleaseDuckingDirectReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundStartInGameBgm {
public:
    static OneShotSoundStartInGameBgm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetIsF32BetweenMinAndMax {
public:
    static QueryGetIsF32BetweenMinAndMax* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsExistInPouch {
public:
    static QueryIsExistInPouch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionIsSetCustomSenseParameter {
public:
    static QueryPerceptionIsSetCustomSenseParameter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryXLinkIsValid {
public:
    static QueryXLinkIsValid* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetGlobalWind {
public:
    static HoldWmSetGlobalWind* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetWeather {
public:
    static HoldWmSetWeather* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddNonStructGameDataFloat {
public:
    static OneShotAddNonStructGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotBanEmitSpecificSLinkUser {
public:
    static OneShotBanEmitSpecificSLinkUser* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotExchangeEnemyMuseumPouchAndState {
public:
    static OneShotExchangeEnemyMuseumPouchAndState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryBadConditionInfo {
public:
    static QueryBadConditionInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryGenericIsVisibleByOcclusionQuery {
public:
    static QueryGenericIsVisibleByOcclusionQuery* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetBgmAnimationSyncInfo {
public:
    static QueryGetBgmAnimationSyncInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class HoldHasStockItem {
public:
    static HoldHasStockItem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDeathXLinkEmitCounter {
public:
    static ExecuteDeathXLinkEmitCounter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryReDeadGetPreGachaInfo {
public:
    static QueryReDeadGetPreGachaInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventFadeIn {
public:
    static ExecuteEventFadeIn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteOpenOpeningTitle {
public:
    static ExecuteOpenOpeningTitle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTerrainCalcCenter {
public:
    static ExecuteTerrainCalcCenter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBossCommonGetEventStartParam {
public:
    static QueryBossCommonGetEventStartParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetPlayerInfoFromNpcMgr {
public:
    static QueryGetPlayerInfoFromNpcMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryS32InRange {
public:
    static QueryS32InRange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathMulS32 {
public:
    static QueryMathMulS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteOpenNumDisplay {
public:
    static ExecuteOpenNumDisplay* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteShowDemoNicknameUIForFlowchart {
public:
    static ExecuteShowDemoNicknameUIForFlowchart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotOpenNumDisplay {
public:
    static OneShotOpenNumDisplay* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotOpenNumDisplayForShop {
public:
    static OneShotOpenNumDisplayForShop* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsChangeLayerSensor {
public:
    static OneShotPhysicsChangeLayerSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundSetBgmLocalPropertyFloat {
public:
    static OneShotSoundSetBgmLocalPropertyFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundStopSound {
public:
    static OneShotSoundStopSound* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryCompareGameDataFloat {
public:
    static QueryCompareGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryCompareGameDataInt {
public:
    static QueryCompareGameDataInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryGameDataCheckElapsedTime {
public:
    static QueryGameDataCheckElapsedTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game {
class ai_81013260 {
public:
    static ai_81013260* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game

namespace game::ai {
class QueryPerceptionGetInterestForFeverMask {
public:
    static QueryPerceptionGetInterestForFeverMask* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryPouchContentGetType {
public:
    static QueryPouchContentGetType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class HoldGameDataIsVisitLocation {
public:
    static HoldGameDataIsVisitLocation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundRequestDucking {
public:
    static OneShotSoundRequestDucking* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetInfoFromMemoryData {
public:
    static QueryGetInfoFromMemoryData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetOverwriteBone {
public:
    static ExecuteActorPositionCalculatorSetOverwriteBone* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionFallDown {
public:
    static ExecuteBarinadeJellyfishActionFallDown* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoDamageShabomShoot {
public:
    static ExecuteBigOctoDamageShabomShoot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBlackboardSetToBase {
public:
    static ExecuteBlackboardSetToBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoAlphaFade {
public:
    static ExecuteBongoBongoAlphaFade* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling {
public:
    static ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothSetEnableCollidable {
public:
    static ExecuteClothSetEnableCollidable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlHammerSlipPillarLandSE {
public:
    static ExecuteControlHammerSlipPillarLandSE* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlSliderSpringObject {
public:
    static ExecuteControlSliderSpringObject* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkJumpOnSword {
public:
    static ExecuteDarkLinkJumpOnSword* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugDrawBox {
public:
    static ExecuteDebugDrawBox* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugDrawBreakArea {
public:
    static ExecuteDebugDrawBreakArea* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugDrawSphere {
public:
    static ExecuteDebugDrawSphere* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntryCapsule {
public:
    static ExecuteDebugEntryCapsule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntryCone {
public:
    static ExecuteDebugEntryCone* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntryCylinder {
public:
    static ExecuteDebugEntryCylinder* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntryRigidBodyShape {
public:
    static ExecuteDebugEntryRigidBodyShape* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntrySensorHit {
public:
    static ExecuteDebugEntrySensorHit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntrySphere {
public:
    static ExecuteDebugEntrySphere* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugExecuteEntryArrowVector {
public:
    static ExecuteDebugExecuteEntryArrowVector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugExecutePrintInputf32 {
public:
    static ExecuteDebugExecutePrintInputf32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugExecutePrintPropertyString {
public:
    static ExecuteDebugExecutePrintPropertyString* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEnemyCounterView {
public:
    static ExecuteEnemyCounterView* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEqsCalc {
public:
    static ExecuteEqsCalc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFlyngPotTargetPos {
public:
    static ExecuteFlyngPotTargetPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor {
public:
    static ExecuteGanonChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGenericCounterBase {
public:
    static ExecuteGenericCounterBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGuidePoeAlphaParamProc {
public:
    static ExecuteGuidePoeAlphaParamProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHoverEnemyCalcVerticalShakeSpeed {
public:
    static ExecuteHoverEnemyCalcVerticalShakeSpeed* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteInteractiveFloorDebug {
public:
    static ExecuteInteractiveFloorDebug* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteLifeTempraryOverwriteHitStopType {
public:
    static ExecuteLifeTempraryOverwriteHitStopType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteLookIKArbiterActivateBase {
public:
    static ExecuteLookIKArbiterActivateBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteModelExtensionSetModelMimicly {
public:
    static ExecuteModelExtensionSetModelMimicly* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePathfindingRequestPathWithLimitedAngle {
public:
    static ExecutePathfindingRequestPathWithLimitedAngle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctMoveBase {
public:
    static ExecutePhysicsCctMoveBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsRigidBodyChangePositionAndRotationByName {
public:
    static ExecutePhysicsRigidBodyChangePositionAndRotationByName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsRigidBodySetVelocityByAlias {
public:
    static ExecutePhysicsRigidBodySetVelocityByAlias* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsRigidBodySetVelocityInLocalSpace {
public:
    static ExecutePhysicsRigidBodySetVelocityInLocalSpace* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsSetBoneAxisRotationSpeedFactor {
public:
    static ExecutePhysicsSetBoneAxisRotationSpeedFactor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsSetBoneAxisTranslationSpeedFactor {
public:
    static ExecutePhysicsSetBoneAxisTranslationSpeedFactor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCameraAIBase {
public:
    static ExecutePlayerCameraAIBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePoeBaseModelAlphaFadeInOutProc {
public:
    static ExecutePoeBaseModelAlphaFadeInOutProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteRequestTurnToActor {
public:
    static ExecuteRequestTurnToActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSetAddDistanceSoundPortalByRange {
public:
    static ExecuteSetAddDistanceSoundPortalByRange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSetFilterThunderSLink {
public:
    static ExecuteSetFilterThunderSLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteShooterUpdateShootableActorDataOverrideStartPos {
public:
    static ExecuteShooterUpdateShootableActorDataOverrideStartPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteSliderBoxControl {
public:
    static ExecuteSliderBoxControl* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTargetRequestCameraBehaviorAtFix {
public:
    static ExecuteTargetRequestCameraBehaviorAtFix* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTargetRequestSituationLockOnToSelf {
public:
    static ExecuteTargetRequestSituationLockOnToSelf* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteTorchSlugKnockBack {
public:
    static ExecuteTorchSlugKnockBack* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteUpDownLiftDeathCheckAndRequest {
public:
    static ExecuteUpDownLiftDeathCheckAndRequest* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteUpdateFireTempleLavaSoundShape {
public:
    static ExecuteUpdateFireTempleLavaSoundShape* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class PathFindingRequestPathIfGoalChangesWithTargetSlotModule {
public:
    static PathFindingRequestPathIfGoalChangesWithTargetSlotModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule {
public:
    static PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class _LocalModule_3141d4b9dbd3Module {
public:
    static _LocalModule_3141d4b9dbd3Module* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class _LocalModule_9a4293976cceModule {
public:
    static _LocalModule_9a4293976cceModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class executeDebugEntryString {
public:
    static executeDebugEntryString* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsAliasSensorShapeCompoundChangeEnable {
public:
    static ExecutePhysicsAliasSensorShapeCompoundChangeEnable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotASControllerResetPartial {
public:
    static OneShotASControllerResetPartial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotASPlayWithSkipUpdate {
public:
    static OneShotASPlayWithSkipUpdate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotASSetFrame {
public:
    static OneShotASSetFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorHolderProcess {
public:
    static OneShotActorHolderProcess* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotActorHolderTryConnectActor {
public:
    static OneShotActorHolderTryConnectActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddGameDataBase {
public:
    static OneShotAddGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAddNonStructGameDataBase {
public:
    static OneShotAddNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotAppProgrammerErrorActorfilename {
public:
    static OneShotAppProgrammerErrorActorfilename* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDeleteSelectNameActor {
public:
    static OneShotDeleteSelectNameActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotDynamicShutterGroundConstraintSetting {
public:
    static OneShotDynamicShutterGroundConstraintSetting* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped {
public:
    static OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class OneShotEquipmentUserRequestDropAll {
public:
    static OneShotEquipmentUserRequestDropAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotFireTempleRiseFloorSliderConstraintSetting {
public:
    static OneShotFireTempleRiseFloorSliderConstraintSetting* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGoOffstageCouplerWithCombinedActor {
public:
    static OneShotGoOffstageCouplerWithCombinedActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGraphicsRequestSetAmplifierLightParam {
public:
    static OneShotGraphicsRequestSetAmplifierLightParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLayerViewport {
public:
    static OneShotLayerViewport* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLifeReserveInvincibility {
public:
    static OneShotLifeReserveInvincibility* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotLocalDepthShadowChangeLayCastLayerSetting {
public:
    static OneShotLocalDepthShadowChangeLayCastLayerSetting* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMessageFallingRockSendMessage {
public:
    static OneShotMessageFallingRockSendMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotModelBindSetBindActorHolder {
public:
    static OneShotModelBindSetBindActorHolder* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class OneShotMorphaCalcNextAction {
public:
    static OneShotMorphaCalcNextAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotNpcBlockerSetAirWall {
public:
    static OneShotNpcBlockerSetAirWall* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsRigidBodyChangeShapeSpecific {
public:
    static OneShotPhysicsRigidBodyChangeShapeSpecific* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPhysicsSetBoneRotationLimitModification {
public:
    static OneShotPhysicsSetBoneRotationLimitModification* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeMegSendSameMassgeToAllDummy {
public:
    static OneShotPoeMegSendSameMassgeToAllDummy* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeSistersEmitXLinkEquipTorch {
public:
    static OneShotPoeSistersEmitXLinkEquipTorch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotPoeSistersXLinkFadeByKeyEquipTorch {
public:
    static OneShotPoeSistersXLinkFadeByKeyEquipTorch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRemovePouchContentInEquip {
public:
    static OneShotRemovePouchContentInEquip* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRiderRide {
public:
    static OneShotRiderRide* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotScrubForestStageElderHoldItemDekuNutBag {
public:
    static OneShotScrubForestStageElderHoldItemDekuNutBag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotScrubForestStageElderHoldItemDekuStickBag {
public:
    static OneShotScrubForestStageElderHoldItemDekuStickBag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSendEnemyCoopWriteBlackboardBoolMessage {
public:
    static OneShotSendEnemyCoopWriteBlackboardBoolMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSendEnemyCoopWriteBlackboardVec3fMessage {
public:
    static OneShotSendEnemyCoopWriteBlackboardVec3fMessage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetGameDataBase {
public:
    static OneShotSetGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetGameDataEnum {
public:
    static OneShotSetGameDataEnum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetGameDataInt {
public:
    static OneShotSetGameDataInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetGameDataUInt {
public:
    static OneShotSetGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetNonStructGameDataBase {
public:
    static OneShotSetNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetNonStructGameDataUInt {
public:
    static OneShotSetNonStructGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotShooterRequestChangeStateReflected {
public:
    static OneShotShooterRequestChangeStateReflected* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSliderConstraintSetting {
public:
    static OneShotSliderConstraintSetting* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundControlScenery {
public:
    static OneShotSoundControlScenery* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundOverrideFootstepParam {
public:
    static OneShotSoundOverrideFootstepParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundRequestBgmEntryNode {
public:
    static OneShotSoundRequestBgmEntryNode* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundSetAllBgmLocalPropertyString {
public:
    static OneShotSoundSetAllBgmLocalPropertyString* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSweepOutSetRigidBodyForIgnoreCluster {
public:
    static OneShotSweepOutSetRigidBodyForIgnoreCluster* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast {
public:
    static OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneShotTargetSetInfoFromTargetInfo {
public:
    static OneShotTargetSetInfoFromTargetInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OneshotCctFollowSurfaceSetLinearKeepType {
public:
    static OneshotCctFollowSurfaceSetLinearKeepType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleGetRailDirectionAngle {
public:
    static QueryAIScheduleGetRailDirectionAngle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleIsOverCurrentPointWaitFrame {
public:
    static QueryAIScheduleIsOverCurrentPointWaitFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryAIScheduleTryGetGatherActorLink {
public:
    static QueryAIScheduleTryGetGatherActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryASGetStartFrameAndLengthOfActiveHoldEvent {
public:
    static QueryASGetStartFrameAndLengthOfActiveHoldEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorCalcAlignHeightToBaseHeightLinearVelocity {
public:
    static QueryActorCalcAlignHeightToBaseHeightLinearVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetDotRightAndDirToTarget {
public:
    static QueryActorGetDotRightAndDirToTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetPreActorPlacementWorldPosition {
public:
    static QueryActorGetPreActorPlacementWorldPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetRailSumLength {
public:
    static QueryActorGetRailSumLength* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderGetEnableCancelSleepIndex {
public:
    static QueryActorHolderGetEnableCancelSleepIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderIsEnableConnectActorHolderData {
public:
    static QueryActorHolderIsEnableConnectActorHolderData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderIsExistEnableCancelSleepWithIndex {
public:
    static QueryActorHolderIsExistEnableCancelSleepWithIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorHolderIsSleepState {
public:
    static QueryActorHolderIsSleepState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorIsInVerticalRangeToTarget {
public:
    static QueryActorIsInVerticalRangeToTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorMovableBoxCalcMoveTargetPos {
public:
    static QueryActorMovableBoxCalcMoveTargetPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorMovingSpikeIsRefrect {
public:
    static QueryActorMovingSpikeIsRefrect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorRailCalcLengthPosition {
public:
    static QueryActorRailCalcLengthPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryAddVerticalVelocityToMaintainMinHeight {
public:
    static QueryAddVerticalVelocityToMaintainMinHeight* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn {
public:
    static QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

