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
class OneShotRemoveFromPouchWeaponKeepSheath {
public:
    static OneShotRemoveFromPouchWeaponKeepSheath* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRemoveFromSpecificBottle {
public:
    static OneShotRemoveFromSpecificBottle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRequestOpenPickUpWindow {
public:
    static OneShotRequestOpenPickUpWindow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRunningManRunEffectSoundMessageSend {
public:
    static OneShotRunningManRunEffectSoundMessageSend* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetCurrentMenuCategory {
public:
    static OneShotSetCurrentMenuCategory* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetDisplayBossKey {
public:
    static OneShotSetDisplayBossKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetDisplayMiniMap {
public:
    static OneShotSetDisplayMiniMap* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetDisplaySmallKey {
public:
    static OneShotSetDisplaySmallKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetHavePlayedGetEvent {
public:
    static OneShotSetHavePlayedGetEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetLastPlayedEventBgm {
public:
    static OneShotSetLastPlayedEventBgm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetTimerUnvisibleEvent {
public:
    static OneShotSetTimerUnvisibleEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty {
public:
    static OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetUngrayoutEvent {
public:
    static OneShotSetUngrayoutEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSetVisibleForMiniGameOnEvent {
public:
    static OneShotSetVisibleForMiniGameOnEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundBeginForbidDialogDucking {
public:
    static OneShotSoundBeginForbidDialogDucking* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundResetSuspendInfo {
public:
    static OneShotSoundResetSuspendInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneShotUnloadScreen {
public:
    static OneShotUnloadScreen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OneshotSetTargetToMemory {
public:
    static OneshotSetTargetToMemory* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryActorGetModelAABB {
public:
    static QueryActorGetModelAABB* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAActionVerbToString {
public:
    static QueryBSAActionVerbToString* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryBSAGetCurrentFormChangeKey {
public:
    static QueryBSAGetCurrentFormChangeKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDamageCalculatorIsOnDamageTypeAny {
public:
    static QueryDamageCalculatorIsOnDamageTypeAny* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossGohmaCalcWayPoint {
public:
    static QueryDungeonBossGohmaCalcWayPoint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e295d8 {
public:
    static Class_84e295d8* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetActionGuideTypeText {
public:
    static QueryGetActionGuideTypeText* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetCurrentForm {
public:
    static QueryGetCurrentForm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetCurrentLocation {
public:
    static QueryGetCurrentLocation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetHeartPieceNum {
public:
    static QueryGetHeartPieceNum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetInterestEmitTypeFromInterestReceiveParam {
public:
    static QueryGetInterestEmitTypeFromInterestReceiveParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetLifeIsDamagedFromSongOfTheStorm {
public:
    static QueryGetLifeIsDamagedFromSongOfTheStorm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetNowDungeonFloorNum {
public:
    static QueryGetNowDungeonFloorNum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetSelectedAssignableItem {
public:
    static QueryGetSelectedAssignableItem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetSpiritBogPoeNumInPouch {
public:
    static QueryGetSpiritBogPoeNumInPouch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetTimeLimitForDreamWorld {
public:
    static QueryGetTimeLimitForDreamWorld* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryHasAnyBottle {
public:
    static QueryHasAnyBottle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryHasValidRail {
public:
    static QueryHasValidRail* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryHaveOpenedActionGuide {
public:
    static QueryHaveOpenedActionGuide* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsAllBottleEmpty {
public:
    static QueryIsAllBottleEmpty* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game {
class ai_80ff6c50 {
public:
    static ai_80ff6c50* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game

namespace game::ai {
class QueryIsExistBottleItemInPouch {
public:
    static QueryIsExistBottleItemInPouch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsNeedControllerRumbleForRollingRock {
public:
    static QueryIsNeedControllerRumbleForRollingRock* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsRequestLoseRunningRaceAfterBancChanged {
public:
    static QueryIsRequestLoseRunningRaceAfterBancChanged* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsRequestVanishExchangeItemAfterBancChanged {
public:
    static QueryIsRequestVanishExchangeItemAfterBancChanged* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryMemoryHasComponent {
public:
    static QueryMemoryHasComponent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcKokiri006GetIsThreatEndAnim {
public:
    static QueryNpcKokiri006GetIsThreatEndAnim* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QuerySoundIsInGameBgmSuspend {
public:
    static QuerySoundIsInGameBgmSuspend* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QuerySoundIsPlayableEventBGMPlaying {
public:
    static QuerySoundIsPlayableEventBGMPlaying* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetGetTargetAffiliation {
public:
    static QueryTargetGetTargetAffiliation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsGuarding {
public:
    static QueryTargetIsGuarding* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class HoldDungeonRoomQueryIsInCurrentRoom {
public:
    static HoldDungeonRoomQueryIsInCurrentRoom* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmPrimeFishingTime {
public:
    static HoldWmPrimeFishingTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class TriggerRequestAutoSave {
public:
    static TriggerRequestAutoSave* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventFadeOutForTimeline {
public:
    static ExecuteEventFadeOutForTimeline* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteOpenFinishUI {
public:
    static ExecuteOpenFinishUI* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteWaitDisplayStaffRollEndNext {
public:
    static ExecuteWaitDisplayStaffRollEndNext* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotGenericStartBgmSimple {
public:
    static OneShotGenericStartBgmSimple* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotRecordBestTimeForDreamWorld {
public:
    static OneShotRecordBestTimeForDreamWorld* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotShowChallengeProgressUI {
public:
    static OneShotShowChallengeProgressUI* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundChangeListenerPreset {
public:
    static OneShotSoundChangeListenerPreset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundControlCurrentBgm {
public:
    static OneShotSoundControlCurrentBgm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundSetAllBgmLocalPropertyInt {
public:
    static OneShotSoundSetAllBgmLocalPropertyInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundSetBgmGlobalPropertyFloat {
public:
    static OneShotSoundSetBgmGlobalPropertyFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneShotSoundStartSound {
public:
    static OneShotSoundStartSound* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class OneshotSelectChallenge {
public:
    static OneshotSelectChallenge* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryAABBInScreen {
public:
    static QueryAABBInScreen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryApcGetLookAtPosFromActorLink {
public:
    static QueryApcGetLookAtPosFromActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossGohmaIsClimbWallCylinder {
public:
    static QueryDungeonBossGohmaIsClimbWallCylinder* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryFindStrayDogTakenAwayEnable {
public:
    static QueryFindStrayDogTakenAwayEnable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetHavePlayedGetEvent {
public:
    static QueryGetHavePlayedGetEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetPouchContentNumByActorName {
public:
    static QueryGetPouchContentNumByActorName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsFairy {
public:
    static QueryIsFairy* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsFeverMaskChallengeStep {
public:
    static QueryIsFeverMaskChallengeStep* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsRecoverHeartOrMpActor {
public:
    static QueryIsRecoverHeartOrMpActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsRupee {
public:
    static QueryIsRupee* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsSmallKey {
public:
    static QueryIsSmallKey* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionCheckTerrorEmitType {
public:
    static QueryPerceptionCheckTerrorEmitType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QuerySoundIsActiveBgm {
public:
    static QuerySoundIsActiveBgm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryUserPerceptionIsFacingToActor {
public:
    static QueryUserPerceptionIsFacingToActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class HoldPlayerCheckBoots {
public:
    static HoldPlayerCheckBoots* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class HoldRequestSetMuteCmaeraShakeGroup {
public:
    static HoldRequestSetMuteCmaeraShakeGroup* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game {
class ai_8100ab50 {
public:
    static ai_8100ab50* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game

namespace game::ai {
class HasDoActionClient {
public:
    static HasDoActionClient* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ChemicalMeltObjectControlNotInteractWithWorldModule {
public:
    static ChemicalMeltObjectControlNotInteractWithWorldModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class EnemyCommonCommonSendpressbreakobjectmessageModule {
public:
    static EnemyCommonCommonSendpressbreakobjectmessageModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorChaseAngleVFR {
public:
    static ExecuteActorChaseAngleVFR* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos {
public:
    static ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetAttackPosWorldOverride {
public:
    static ExecuteActorPositionCalculatorSetAttackPosWorldOverride* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetAttentionPos {
public:
    static ExecuteActorPositionCalculatorSetAttentionPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride {
public:
    static ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride {
public:
    static ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride {
public:
    static ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride {
public:
    static ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride {
public:
    static ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteActorSetLODDisableCounterFromActorLink {
public:
    static ExecuteActorSetLODDisableCounterFromActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSAActionInvokerBase {
public:
    static ExecuteBSAActionInvokerBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSADisableCrashedByObjectTemporary {
public:
    static ExecuteBSADisableCrashedByObjectTemporary* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetIsRequestedAvoidAimTerror {
public:
    static ExecuteBSASetIsRequestedAvoidAimTerror* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetIsRequestedGuard {
public:
    static ExecuteBSASetIsRequestedGuard* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBSASetTargetPosToActionVerbArg {
public:
    static ExecuteBSASetTargetPosToActionVerbArg* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionCircleMove {
public:
    static ExecuteBarinadeJellyfishActionCircleMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBarinadeJellyfishActionStick {
public:
    static ExecuteBarinadeJellyfishActionStick* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBattlePresentationUpdateGanonBattleState {
public:
    static ExecuteBattlePresentationUpdateGanonBattleState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoStunForwardDir {
public:
    static ExecuteBigOctoStunForwardDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoWeakPointAttention {
public:
    static ExecuteBigOctoWeakPointAttention* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBigOctoWeakPointMaterial {
public:
    static ExecuteBigOctoWeakPointMaterial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBombFlowerFruitSetLiftedState {
public:
    static ExecuteBombFlowerFruitSetLiftedState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoAnimeDrivenMove {
public:
    static ExecuteBongoBongoAnimeDrivenMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoBasicAttackAS {
public:
    static ExecuteBongoBongoBasicAttackAS* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteBongoBongoUtilityPostSensor {
public:
    static ExecuteBongoBongoUtilityPostSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCctWaitUntilLanding {
public:
    static ExecuteCctWaitUntilLanding* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChainControllerSetWorldBoxRange {
public:
    static ExecuteChainControllerSetWorldBoxRange* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChangeDisableCollisionAvoidance {
public:
    static ExecuteChangeDisableCollisionAvoidance* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChangeVoiceType {
public:
    static ExecuteChangeVoiceType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteChemicalSetLightSourceOn {
public:
    static ExecuteChemicalSetLightSourceOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteClothOverrideGravity {
public:
    static ExecuteClothOverrideGravity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlDestuctionModel {
public:
    static ExecuteControlDestuctionModel* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteControlNpcSavedVoiceOnOff {
public:
    static ExecuteControlNpcSavedVoiceOnOff* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteConvertTerrainTextureNameToIndex {
public:
    static ExecuteConvertTerrainTextureNameToIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteCreateAndSetEnemyNaviHintCameraDataId {
public:
    static ExecuteCreateAndSetEnemyNaviHintCameraDataId* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDamageKnockBackBase {
public:
    static ExecuteDamageKnockBackBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkASPlayAllBodyAndArm {
public:
    static ExecuteDarkLinkASPlayAllBodyAndArm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkCalcStick {
public:
    static ExecuteDarkLinkCalcStick* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkChargeActionChargeProc {
public:
    static ExecuteDarkLinkChargeActionChargeProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkChargeMove {
public:
    static ExecuteDarkLinkChargeMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkChargeWaitAction {
public:
    static ExecuteDarkLinkChargeWaitAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkDrawnMainAction {
public:
    static ExecuteDarkLinkDrawnMainAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkLockOnMoveAction {
public:
    static ExecuteDarkLinkLockOnMoveAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkLockOnWaitAction {
public:
    static ExecuteDarkLinkLockOnWaitAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkPreBerserkAction {
public:
    static ExecuteDarkLinkPreBerserkAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkRactionGuardBreak {
public:
    static ExecuteDarkLinkRactionGuardBreak* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkReactionBurning {
public:
    static ExecuteDarkLinkReactionBurning* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkReactionFrozen {
public:
    static ExecuteDarkLinkReactionFrozen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkReactionGuardJustRepelled {
public:
    static ExecuteDarkLinkReactionGuardJustRepelled* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkReactionSmallHit {
public:
    static ExecuteDarkLinkReactionSmallHit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkSetASDefaultBBParameter {
public:
    static ExecuteDarkLinkSetASDefaultBBParameter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkSwordProc {
public:
    static ExecuteDarkLinkSwordProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkUpdateAttackExtraSpeed {
public:
    static ExecuteDarkLinkUpdateAttackExtraSpeed* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkUpdateGroundInfo {
public:
    static ExecuteDarkLinkUpdateGroundInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDarkLinkWaitAction {
public:
    static ExecuteDarkLinkWaitAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDeadHandHandSetHandIKApplyRate {
public:
    static ExecuteDeadHandHandSetHandIKApplyRate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugCheckProcessingTime {
public:
    static ExecuteDebugCheckProcessingTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugDrawRangeKeepMoveState {
public:
    static ExecuteDebugDrawRangeKeepMoveState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntryDungeonBossDodongo {
public:
    static ExecuteDebugEntryDungeonBossDodongo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDebugEntryPhysicsEntityShape {
public:
    static ExecuteDebugEntryPhysicsEntityShape* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDictionarySyncPartial {
public:
    static ExecuteDictionarySyncPartial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDisableCharacterFollowSurfaceAutoReset {
public:
    static ExecuteDisableCharacterFollowSurfaceAutoReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDungeonBossGanonAttentionActorMove {
public:
    static ExecuteDungeonBossGanonAttentionActorMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter {
public:
    static ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteDynamicEquipmentEquipFromMemoryForStalfos {
public:
    static ExecuteDynamicEquipmentEquipFromMemoryForStalfos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEmitButterflyDisappearingEffect {
public:
    static ExecuteEmitButterflyDisappearingEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEnableTargetPosUpdateSkip {
public:
    static ExecuteEnableTargetPosUpdateSkip* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEquipmentSyncASCommandWithEquipmentUser {
public:
    static ExecuteEquipmentSyncASCommandWithEquipmentUser* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEquipmentUserUpdateHookshotAimInfo {
public:
    static ExecuteEquipmentUserUpdateHookshotAimInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteEventPlayerStandUpBase {
public:
    static ExecuteEventPlayerStandUpBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFireTrapAddRemovePhycial {
public:
    static ExecuteFireTrapAddRemovePhycial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFireWallOnPlayerAddVelocity {
public:
    static ExecuteFireWallOnPlayerAddVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFireWallRequestDeathContactBomb {
public:
    static ExecuteFireWallRequestDeathContactBomb* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFishAnchor {
public:
    static ExecuteFishAnchor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFishHoldStatus {
public:
    static ExecuteFishHoldStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFittingModelToSlopeRequestAnyLerp {
public:
    static ExecuteFittingModelToSlopeRequestAnyLerp* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFittingModelToSlopeSetEnableTemp {
public:
    static ExecuteFittingModelToSlopeSetEnableTemp* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFittingModelToSlopeSetLerpRatioTemp {
public:
    static ExecuteFittingModelToSlopeSetLerpRatioTemp* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteFloatFloorImpulseControl {
public:
    static ExecuteFloatFloorImpulseControl* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteForceUpdateGeneralCounterInLOD {
public:
    static ExecuteForceUpdateGeneralCounterInLOD* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteForestTemplePivotedFloorRequestDeathInPassage {
public:
    static ExecuteForestTemplePivotedFloorRequestDeathInPassage* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGanonOverwriteHitStopTypeProc {
public:
    static ExecuteGanonOverwriteHitStopTypeProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteGhostPicturePerfomerControl {
public:
    static ExecuteGhostPicturePerfomerControl* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHammerSlipPillarSetGroundAttackPosition {
public:
    static ExecuteHammerSlipPillarSetGroundAttackPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHandIKIsEnable {
public:
    static ExecuteHandIKIsEnable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHorseSwimToTargetActionBase {
public:
    static ExecuteHorseSwimToTargetActionBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHorseSwitchAttRide {
public:
    static ExecuteHorseSwitchAttRide* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHorseTackUpdate {
public:
    static ExecuteHorseTackUpdate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteHylianShieldOverwriteMirrorShieldState {
public:
    static ExecuteHylianShieldOverwriteMirrorShieldState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteIgnoreLookoutSystemGroupID {
public:
    static ExecuteIgnoreLookoutSystemGroupID* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteKeepStandingPosture {
public:
    static ExecuteKeepStandingPosture* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteKeeseDinFireChangeForm {
public:
    static ExecuteKeeseDinFireChangeForm* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteKotakeKoumeInjectionModelToSlope {
public:
    static ExecuteKotakeKoumeInjectionModelToSlope* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteKotakeKoumeSetBeamPowerRateToBlackboard {
public:
    static ExecuteKotakeKoumeSetBeamPowerRateToBlackboard* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteLODResetLODDisable {
public:
    static ExecuteLODResetLODDisable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteLikeLikeAttackWallCheck {
public:
    static ExecuteLikeLikeAttackWallCheck* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteLogicSetToBase {
public:
    static ExecuteLogicSetToBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMegTouchProc {
public:
    static ExecuteMegTouchProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMirrorShieldCalcAbsorb {
public:
    static ExecuteMirrorShieldCalcAbsorb* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMirrorShieldCalcReflect {
public:
    static ExecuteMirrorShieldCalcReflect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMirrorShieldControlReflectLight {
public:
    static ExecuteMirrorShieldControlReflectLight* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMirrorShieldUpdateReflectLightDir {
public:
    static ExecuteMirrorShieldUpdateReflectLightDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteModelDamageRatio {
public:
    static ExecuteModelDamageRatio* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteModelStunRatio {
public:
    static ExecuteModelStunRatio* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteModelUpdateHorizon {
public:
    static ExecuteModelUpdateHorizon* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMorphaAttentionMove {
public:
    static ExecuteMorphaAttentionMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMorphaSweepOutDir {
public:
    static ExecuteMorphaSweepOutDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteMorphaTentacleDictionaryMaterial {
public:
    static ExecuteMorphaTentacleDictionaryMaterial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNaviMoveLookAtObject {
public:
    static ExecuteNaviMoveLookAtObject* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNaviRequestInvalidEvent {
public:
    static ExecuteNaviRequestInvalidEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNpcFishmanHatEquipmentControl {
public:
    static ExecuteNpcFishmanHatEquipmentControl* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNpcImplementationProgress {
public:
    static ExecuteNpcImplementationProgress* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteNpcSecurityGuardControlLanthanumState {
public:
    static ExecuteNpcSecurityGuardControlLanthanumState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteObjHatUpdateEntityLayer {
public:
    static ExecuteObjHatUpdateEntityLayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePathfindingReduceCostOfRoad {
public:
    static ExecutePathfindingReduceCostOfRoad* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePathfindingRequestChangeSilhouetteModeToTargetActor {
public:
    static ExecutePathfindingRequestChangeSilhouetteModeToTargetActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhantomGanonPaintingProc {
public:
    static ExecutePhantomGanonPaintingProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhantomGanonReceivedAppearNorification {
public:
    static ExecutePhantomGanonReceivedAppearNorification* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhantomGanonRequestAppearPointShuffle {
public:
    static ExecutePhantomGanonRequestAppearPointShuffle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhantomGanonSetASBBKKeyInJumpAttackAction {
public:
    static ExecutePhantomGanonSetASBBKKeyInJumpAttackAction* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhantomGanonSetNaviExtensionMessageId {
public:
    static ExecutePhantomGanonSetNaviExtensionMessageId* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhantomGanonSyncASFrame {
public:
    static ExecutePhantomGanonSyncASFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsActivateHandIK {
public:
    static ExecutePhysicsActivateHandIK* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsBoneModifierEnableAll {
public:
    static ExecutePhysicsBoneModifierEnableAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctReduceJumpUpSpeed {
public:
    static ExecutePhysicsCctReduceJumpUpSpeed* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctReduceVelocityBase {
public:
    static ExecutePhysicsCctReduceVelocityBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctSetForwardSpeedAndDir {
public:
    static ExecutePhysicsCctSetForwardSpeedAndDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctSetForwardSpeedMpf {
public:
    static ExecutePhysicsCctSetForwardSpeedMpf* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctSetSpeedRateForLockOnMove {
public:
    static ExecutePhysicsCctSetSpeedRateForLockOnMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsCctSetVelocityToMoveTo {
public:
    static ExecutePhysicsCctSetVelocityToMoveTo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsDisableCalcImpactIntensityAutoReset {
public:
    static ExecutePhysicsDisableCalcImpactIntensityAutoReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsSetBoneModifierPause {
public:
    static ExecutePhysicsSetBoneModifierPause* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsSetNoRestitutionAutoReset {
public:
    static ExecutePhysicsSetNoRestitutionAutoReset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsShapePolytopeChangeScale {
public:
    static ExecutePhysicsShapePolytopeChangeScale* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePhysicsSliderConstraintSetMortorVelocity {
public:
    static ExecutePhysicsSliderConstraintSetMortorVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayWaitIfOnetimeAsEnd {
public:
    static ExecutePlayWaitIfOnetimeAsEnd* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerAbyssBase {
public:
    static ExecutePlayerAbyssBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerActionBase {
public:
    static ExecutePlayerActionBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerBadConditionActionBase {
public:
    static ExecutePlayerBadConditionActionBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerCalcPreInput {
public:
    static ExecutePlayerCalcPreInput* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerHoldSpActionStatus {
public:
    static ExecutePlayerHoldSpActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerSetASDefaultBBParameter {
public:
    static ExecutePlayerSetASDefaultBBParameter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePlayerUseItem {
public:
    static ExecutePlayerUseItem* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePoeAlphaParamProc {
public:
    static ExecutePoeAlphaParamProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePoeBaseModelAlphaApplyProc {
public:
    static ExecutePoeBaseModelAlphaApplyProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePoeCanteraAlphaProc {
public:
    static ExecutePoeCanteraAlphaProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePoeCanteraFallProc {
public:
    static ExecutePoeCanteraFallProc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecutePushPerceiveDataListToMemory {
public:
    static ExecutePushPerceiveDataListToMemory* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

