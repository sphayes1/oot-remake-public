#include "game/cls/autoNodeCreate06.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__OneShotRequestUpdateBrainNextFrameStalfos[];
extern void* gVtable_game_ai__OneShotReserveNoActorVoiceType[];
extern void* gVtable_game_ai__OneShotResetAttentionSenderClientPriorityDistanceOffset[];
extern void* gVtable_game_ai__OneShotResetContactAreaCanCallPierre[];
extern void* gVtable_game_ai__OneShotResetIsGreetToNpcFriends[];
extern void* gVtable_game_ai__OneShotResumeSendRoomMessageVoice[];
extern void* gVtable_game_ai__OneShotReturnSplitPoeMessageSend[];
extern void* gVtable_game_ai__OneShotRidableResetSaddleOffsetTranslation[];
extern void* gVtable_game_ai__OneShotRidableSetSaddleOffsetRotation[];
extern void* gVtable_game_ai__OneShotRidableSetSaddleOffsetTranslation[];
extern void* gVtable_game_ai__OneShotRiderOrderToMoveToPosPrecisely[];
extern void* gVtable_game_ai__OneShotRiderSetSeatingOffset[];
extern void* gVtable_game_ai__OneShotRigidBodyDestructionTest[];
extern void* gVtable_game_ai__OneShotScrubForestStageElderChoiceItemDekuNutBag[];
extern void* gVtable_game_ai__OneShotScrubForestStageElderChoiceItemDekuStickBag[];
extern void* gVtable_game_ai__Class_84e14ff8[];
extern void* gVtable_game_ai__OneShotSendEnemyCoopAttackRequestMessage[];
extern void* gVtable_game_ai__OneShotSendMessageThatFoundFoodToMogurudoBaby[];
extern void* gVtable_game_ai__OneShotSendPressDynamicFireWoodMessage[];
extern void* gVtable_game_ai__OneShotSenseDelayChangeValid[];
extern void* gVtable_game_ai__OneShotSensorHitAtSensorOff[];
extern void* gVtable_game_ai__OneShotSensorHitRequestChangeAtLayer[];
extern void* gVtable_game_ai__OneShotSensorHitResetRequestChangeAtLayer[];
extern void* gVtable_game_ai__OneShotSensorHitSetIgnoreAttackIdFromBlackboard[];
extern void* gVtable_game_ai__OneShotSetAgonyStoneDungeonRoomID[];
extern void* gVtable_game_ai__OneShotSetAttentionSenderClientPriorityDistanceOffset[];
extern void* gVtable_game_ai__OneShotSetBgmWindmillRotateSpeed[];
extern void* gVtable_game_ai__OneShotSetContactAreaCanCallPierre[];
extern void* gVtable_game_ai__OneShotSetDisableImpactIntensityToOtherAutoReset[];
extern void* gVtable_game_ai__OneShotSetDreamBossStageWarpPoint[];
extern void* gVtable_game_ai__OneShotSetGameModelAlpha[];
extern void* gVtable_game_ai__OneShotSetIsEnableActionTriggerVoice[];
extern void* gVtable_game_ai__OneShotSetIsPlayingMainEvent[];
extern void* gVtable_game_ai__OneShotSetIsSheikahStoneOpen[];
extern void* gVtable_game_ai__OneShotSetLayerVisible[];
extern void* gVtable_game_ai__OneShotSetNaviExtensionMessageId[];
extern void* gVtable_game_ai__OneShotSetPondSoundShapeToFish[];
extern void* gVtable_game_ai__OneShotSetRepresentativeBoneLocalPos[];
extern void* gVtable_game_ai__OneShotSetScreenVisible[];
extern void* gVtable_game_ai__OneShotSetTargetSensorControllerIdxForAltoShape[];
extern void* gVtable_game_ai__OneShotSetXLinkButterflyNoteProperty[];
extern void* gVtable_game_ai__OneShotSetupCctGroundEdgeUnstuckerParam[];
extern void* gVtable_game_ai__OneShotShooterRequestSleepForPrepareStateShootable[];
extern void* gVtable_game_ai__OneShotSoundBgmIgnoreDucking[];
extern void* gVtable_game_ai__OneShotSoundChangeBgmDetachOnFade[];
extern void* gVtable_game_ai__OneShotSoundIgnoreSceneChangeError[];
extern void* gVtable_game_ai__OneShotSoundRequestWaitSetupNextEvent[];
extern void* gVtable_game_ai__OneShotSoundResetBattleBgmInfo[];
extern void* gVtable_game_ai__OneShotSoundSetEnableEquipmentNoise[];
extern void* gVtable_game_ai__OneShotSoundStartDungeonBGM[];
extern void* gVtable_game_ai__OneShotStepSwitchSendMovableBoxToForceDynamicMessage[];
extern void* gVtable_game_ai__OneShotStopSoundOnMuteGroup[];
extern void* gVtable_game_ai__OneShotSuspendSendRoomMessageVoice[];
extern void* gVtable_game_ai__OneShotSweepOutRequestStartNoHitWithSweepOut[];
extern void* gVtable_game_ai__OneShotSweepOutTryRequestSweepOutAndEndIfNoHit[];
extern void* gVtable_game_ai__OneShotTargetChangeAutoUpdateSenseType[];
extern void* gVtable_game_ai__OneShotTargetCopyTargetSlot[];
extern void* gVtable_game_ai__OneShotTargetEquipTarget[];
extern void* gVtable_game_ai__OneShotTargetSetFromRiderTarget[];
extern void* gVtable_game_ai__OneShotTargetSetRiderAsTarget[];
extern void* gVtable_game_ai__OneShotTestSample[];
extern void* gVtable_game_ai__OneShotTwinrovaMessageSendDamageField[];
extern void* gVtable_game_ai__OneShotUseSmallKey[];
extern void* gVtable_game_ai__OneShotVolvagiaShootableSleepAll[];
extern void* gVtable_game_ai__OneShotWallmasterModelAlphaFade[];
extern void* gVtable_game_ai__OneShotWarpMgrRequestCancelForbidSet[];
extern void* gVtable_game_ai__OneShotWarpMgrRequestForbidSet[];
extern void* gVtable_game_ai__OneShotWmThunderMgrSetIsUpdate[];
extern void* gVtable_game_ai__OneShotWmThunderOneShot[];
extern void* gVtable_game_ai__Class_84e1e918[];
extern void* gVtable_game_ai__OneShotXLinkSetRootMatrix[];
extern void* gVtable_game_ai__OneShotXLinkSetTargetPos[];
extern void* gVtable_game_ai__OneshotAutoPlacementMgrSetTakeOverLife[];
extern void* gVtable_game_ai__OneshotBSASetRideAttention[];
extern void* gVtable_game_ai__OneshotBarinadeCutArm[];
extern void* gVtable_game_ai__OneshotChainControllerSetEnable[];
extern void* gVtable_game_ai__OneshotDeleteTargetFromMemory[];
extern void* gVtable_game_ai__OneshotGameBalanceReleaseMeleeBattlePermission[];
extern void* gVtable_game_ai__OneshotHorseCancelJump[];
extern void* gVtable_game_ai__OneshotPhysicsChangeNoClamber[];
extern void* gVtable_game_ai__OneshotQuadRupedSetGearPause[];
extern void* gVtable_game_ai__OneshotRagdollReactionControllerChangeCollisionMode[];
extern void* gVtable_game_ai__OneshotRequestUpdateBrainShiledWaste[];
extern void* gVtable_game_ai__OneshotResetMassScale[];
extern void* gVtable_game_ai__OneshotResetOneShotActionSeqContainerKey[];
extern void* gVtable_game_ai__OneshotSetEnableHandIKExternalTarget[];
extern void* gVtable_game_ai__OneshotSetMassScale[];
extern void* gVtable_game_ai__OneshotStopGeneralCounter[];
extern void* gVtable_game_ai__PathFindingRequestPathWithTargetSlotModule[];
extern void* gVtable_game_ai__SetIsAttackMotion[];
extern void* gVtable_game_ai__CheckActorForwardObjectModule[];
extern void* gVtable_game_ai__ExecuteGetMessageDataForReturnFromDamage[];
extern void* gVtable_game_ai__QieryAIScheduleIsIgnoreAnimDrivenTurn[];
extern void* gVtable_game_ai__QueryAIScheduleCalcFlyMoveReachHeight[];
extern void* gVtable_game_ai__QueryAIScheduleGetDesiredGear[];
extern void* gVtable_game_ai__QueryAIScheduleGetEquipmentStateNoOverWrite[];
extern void* gVtable_game_ai__QueryAIScheduleGetFlyWaitDistance[];
extern void* gVtable_game_ai__QueryAIScheduleGetGuestGatherAndMoveInfo[];
extern void* gVtable_game_ai__QueryAIScheduleGetIsThreatEndAnim[];
extern void* gVtable_game_ai__QueryAIScheduleGetLastArrivedPosition[];
extern void* gVtable_game_ai__QueryAIScheduleGetRailIndex[];
extern void* gVtable_game_ai__QueryAIScheduleIsThroughGround[];
extern void* gVtable_game_ai__QueryAIScheduleIsTurnToTargetFromVeryClose[];
extern void* gVtable_game_ai__QueryAIScheduleTryGetRailTraceRatePos[];
extern void* gVtable_game_ai__QueryASGetCurrentCommandFromActorLink[];
extern void* gVtable_game_ai__QueryASGetCurrentModelMorphType[];
extern void* gVtable_game_ai__QueryASGetHoldEventGanonGanonSweepOut_829a44a0[];
extern void* gVtable_game_ai__QueryASGetSklAnmCurrentFrame[];
extern void* gVtable_game_ai__QueryASHasComponent[];
extern void* gVtable_game_ai__QueryASIsChangeCommand[];
extern void* gVtable_game_ai__QueryActorCalcNearestScaffoldForMiddleBossLizalfos[];
extern void* gVtable_game_ai__QueryActorGetActorRadianXZ[];
extern void* gVtable_game_ai__QueryActorGetFindFirstRailPointToTarget[];
extern void* gVtable_game_ai__QueryActorGetLookLinkTargetPosition[];
extern void* gVtable_game_ai__QueryActorGetReferenceLinkDstActorCount[];
extern void* gVtable_game_ai__QueryActorHolderGetCalcStateNums[];
extern void* gVtable_game_ai__QueryActorHolderGetHoldActorValidNum[];
extern void* gVtable_game_ai__QueryActorHolderIsExistEnableCancelSleepAllActorHolderData[];
extern void* gVtable_game_ai__QueryActorHolderSensorHitGetAtHitInfoForBarinade[];
extern void* gVtable_game_ai__QueryActorInputLinkIsAlive[];
extern void* gVtable_game_ai__QueryActorInputLinkIsSecurityMode[];
extern void* gVtable_game_ai__QueryActorInputLinkIsSleep[];
extern void* gVtable_game_ai__QueryActorIsInScreen[];
extern void* gVtable_game_ai__QueryActorIsInactive[];
extern void* gVtable_game_ai__QueryActorIsPouchActor[];
extern void* gVtable_game_ai__QueryActorIsSuspiciousFlagOn[];
extern void* gVtable_game_ai__QueryActorLinkAffordance[];
extern void* gVtable_game_ai__QueryActorMovableBoxGetMoveDir[];
extern void* gVtable_game_ai__QueryActorPositionCalculatorPosByActor[];
extern void* gVtable_game_ai__QueryActorSinkFloorIsSink[];
extern void* gVtable_game_ai__QueryAffiliationGetAffiliation[];
extern void* gVtable_game_ai__QueryAffiliationIsTargetAffiliation[];
extern void* gVtable_game_ai__QueryAnimalButterflyToFairyDebugInfo[];
extern void* gVtable_game_ai__QueryArmorParentIsGetDemo[];
extern void* gVtable_game_ai__QueryAttentionIsDoActionStealthAttackTarget[];
extern void* gVtable_game_ai__QueryAttentionSenderClientIsRegistered[];
extern void* gVtable_game_ai__QueryAttentionSenderGetMessageSenderPos[];
extern void* gVtable_game_ai__QueryAutoPlacementMgrIsExistsGuayStrongActor[];
extern void* gVtable_game_ai__QueryAutoPlacementMgrIsExistsStrongActor[];
extern void* gVtable_game_ai__QueryBSAIsLastActionVerbAttributeOnFromGameActorLink[];
extern void* gVtable_game_ai__QueryBSAIsLastFrameActionVerbAttributeOn[];
extern void* gVtable_game_ai__QueryBSAIsLastFrameActionVerbAttributeOnSelf[];
extern void* gVtable_game_ai__QueryBSAIsLastFrameBrainVerbAttributeOn[];
extern void* gVtable_game_ai__QueryBSAIsRequestedAvoidAimTerror[];
extern void* gVtable_game_ai__QueryBSAIsValidForcedActionVerb[];
extern void* gVtable_game_ai__QueryBancParamEnableModelDirtEffect[];
extern void* gVtable_game_ai__QueryBarinadeGetAliveJellyfishCount[];
extern void* gVtable_game_ai__QueryBarinadeJellyFishIsCounterShockWave[];
extern void* gVtable_game_ai__QueryBeamosGetMirrorShieldInfo[];
extern void* gVtable_game_ai__QueryBigOctoShabomSummonParam[];
extern void* gVtable_game_ai__QueryBlackboardGetBoolFromParentShared[];
extern void* gVtable_game_ai__QueryBlackboardGetPhantomGanonCustomType[];
extern void* gVtable_game_ai__QueryBlackboardGetVec3fFromParentShared[];
extern void* gVtable_game_ai__QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo[];
extern void* gVtable_game_ai__QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame[];
extern void* gVtable_game_ai__QueryBombFlowerGrassIsFruitPlayASBlink[];
extern void* gVtable_game_ai__QueryBombFlowerRespawnSensorCheck[];
extern void* gVtable_game_ai__QueryBombFruitCanPlayerPickNoGetGoronGauntlet[];
extern void* gVtable_game_ai__QueryBongoBongoCatchPosition[];
extern void* gVtable_game_ai__QueryBongoBongoClapAtChoice[];
extern void* gVtable_game_ai__QueryBongoBongoClapMessageCheck[];
extern void* gVtable_game_ai__QueryBongoBongoGetPrentBB[];
extern void* gVtable_game_ai__QueryBongoBongoParentLife[];
extern void* gVtable_game_ai__QueryBongoBongoParentPosition[];
extern void* gVtable_game_ai__QueryBsaIsBrainSkip[];
extern void* gVtable_game_ai__QueryBubbleCalcRailMoveAvoidVelocity[];
extern void* gVtable_game_ai__QueryCalcJumpTargetPosForMiddleBossGerudoThief[];
extern void* gVtable_game_ai__QueryCalcSafeDropPos[];
extern void* gVtable_game_ai__QueryCalcVecVerticalAngle[];
extern void* gVtable_game_ai__QueryCameraGetCameraWorldMatrix[];
extern void* gVtable_game_ai__QueryCameraGetCameraWorldPosition[];
extern void* gVtable_game_ai__QueryCctCalcLinearVelocityToMoveTo[];
extern void* gVtable_game_ai__QueryCheckCurrentBancWorkPath[];
extern void* gVtable_game_ai__QueryCheckDamageAttrFromExternalDamageCalculator[];
extern void* gVtable_game_ai__QueryCheckPerceiveLevel[];
extern void* gVtable_game_ai__QueryChemicalGetContactWindVelocity[];
extern void* gVtable_game_ai__QueryChemicalIsLightRadiated[];
extern void* gVtable_game_ai__QueryCoupleReplaceVoiceType[];
extern void* gVtable_game_ai__QueryCrazyFloorTileHitPlayer[];
extern void* gVtable_game_ai__QueryDamageCalculatorGetKnockBackRate[];
extern void* gVtable_game_ai__QueryDarkLinkCalcStickMoveToTarget[];
extern void* gVtable_game_ai__QueryDarkLinkCalcStickMoveToTargetBasedSelfForward[];
extern void* gVtable_game_ai__QueryDeadHandGetPushOutDistance[];
extern void* gVtable_game_ai__QueryDeadHandGetPushOutDistanceAttack[];
extern void* gVtable_game_ai__QueryDeathGetDeathStartParamFromDeathReason[];
extern void* gVtable_game_ai__QueryDeathIsAllowDeathDuringEvent[];
extern void* gVtable_game_ai__QueryDebugPatrolConfigMgrGetScriptPath[];
extern void* gVtable_game_ai__QueryDropHasComponent[];
extern void* gVtable_game_ai__QueryDungeonBossDodongoFireCalcMoveDirection[];
extern void* gVtable_game_ai__QueryDungeonBossDodongoGetCornerPosFromNumber[];
extern void* gVtable_game_ai__QueryDungeonBossGanonGetDesiredLockOnStateType[];
extern void* gVtable_game_ai__QueryDynamicEquipmentIsPlayerGuardFront[];
extern void* gVtable_game_ai__QueryEnemyCounterDstActorCount[];
extern void* gVtable_game_ai__QueryEnemyIsCounterShockWave[];
extern void* gVtable_game_ai__QueryEquipmentGetEquipWeaponType[];
extern void* gVtable_game_ai__QueryEquipmentGetEquipmentUserASData[];
extern void* gVtable_game_ai__QueryEquipmentHasBowEquipped[];
extern void* gVtable_game_ai__QueryEquipmentIsBadConditionEquipmentUser[];
extern void* gVtable_game_ai__QueryEquipmentIsPlayerGuardFailure[];
extern void* gVtable_game_ai__QueryEquipmentParentIsLifted[];
extern void* gVtable_game_ai__QueryEquipmentUserGetNPCValidEquipmentState[];
extern void* gVtable_game_ai__QueryEquipmentUserHasComponent[];
extern void* gVtable_game_ai__QueryEquipmentUserIsChargingBow[];
extern void* gVtable_game_ai__QueryEquipmentUserIsEquipStateDrawnAny[];
extern void* gVtable_game_ai__QueryEquipmentUserIsSetStaticEquipmentSlot[];
extern void* gVtable_game_ai__QueryEquipmentUserIsVisibleStaticEquipment[];
extern void* gVtable_game_ai__QueryEquipmentUserIsWeaponBurnable[];
extern void* gVtable_game_ai__QueryEquipmentUserIsWeaponWetting[];
extern void* gVtable_game_ai__QueryFindRailIndexByInstanceName[];
extern void* gVtable_game_ai__QueryFireTempleRiseFloorCheckGroundPos[];
extern void* gVtable_game_ai__QueryFishDebugInfo[];
extern void* gVtable_game_ai__QueryFishGetBoolParam[];
extern void* gVtable_game_ai__QueryFishGetCurGear[];
extern void* gVtable_game_ai__QueryFishGetEscapePos[];
extern void* gVtable_game_ai__QueryFishGetEscapeTargetPosFromContact[];
}

namespace game::ai {
OneShotRequestUpdateBrainNextFrameStalfos* OneShotRequestUpdateBrainNextFrameStalfos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRequestUpdateBrainNextFrameStalfos), heap, alignof(OneShotRequestUpdateBrainNextFrameStalfos));
    auto* node = new (storage) OneShotRequestUpdateBrainNextFrameStalfos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRequestUpdateBrainNextFrameStalfos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotReserveNoActorVoiceType* OneShotReserveNoActorVoiceType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotReserveNoActorVoiceType), heap, alignof(OneShotReserveNoActorVoiceType));
    auto* node = new (storage) OneShotReserveNoActorVoiceType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotReserveNoActorVoiceType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotResetAttentionSenderClientPriorityDistanceOffset* OneShotResetAttentionSenderClientPriorityDistanceOffset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotResetAttentionSenderClientPriorityDistanceOffset), heap, alignof(OneShotResetAttentionSenderClientPriorityDistanceOffset));
    auto* node = new (storage) OneShotResetAttentionSenderClientPriorityDistanceOffset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotResetAttentionSenderClientPriorityDistanceOffset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotResetContactAreaCanCallPierre* OneShotResetContactAreaCanCallPierre::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotResetContactAreaCanCallPierre), heap, alignof(OneShotResetContactAreaCanCallPierre));
    auto* node = new (storage) OneShotResetContactAreaCanCallPierre;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotResetContactAreaCanCallPierre;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotResetIsGreetToNpcFriends* OneShotResetIsGreetToNpcFriends::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotResetIsGreetToNpcFriends), heap, alignof(OneShotResetIsGreetToNpcFriends));
    auto* node = new (storage) OneShotResetIsGreetToNpcFriends;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotResetIsGreetToNpcFriends;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotResumeSendRoomMessageVoice* OneShotResumeSendRoomMessageVoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotResumeSendRoomMessageVoice), heap, alignof(OneShotResumeSendRoomMessageVoice));
    auto* node = new (storage) OneShotResumeSendRoomMessageVoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotResumeSendRoomMessageVoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotReturnSplitPoeMessageSend* OneShotReturnSplitPoeMessageSend::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotReturnSplitPoeMessageSend), heap, alignof(OneShotReturnSplitPoeMessageSend));
    auto* node = new (storage) OneShotReturnSplitPoeMessageSend;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotReturnSplitPoeMessageSend;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRidableResetSaddleOffsetTranslation* OneShotRidableResetSaddleOffsetTranslation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRidableResetSaddleOffsetTranslation), heap, alignof(OneShotRidableResetSaddleOffsetTranslation));
    auto* node = new (storage) OneShotRidableResetSaddleOffsetTranslation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRidableResetSaddleOffsetTranslation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRidableSetSaddleOffsetRotation* OneShotRidableSetSaddleOffsetRotation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRidableSetSaddleOffsetRotation), heap, alignof(OneShotRidableSetSaddleOffsetRotation));
    auto* node = new (storage) OneShotRidableSetSaddleOffsetRotation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRidableSetSaddleOffsetRotation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRidableSetSaddleOffsetTranslation* OneShotRidableSetSaddleOffsetTranslation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRidableSetSaddleOffsetTranslation), heap, alignof(OneShotRidableSetSaddleOffsetTranslation));
    auto* node = new (storage) OneShotRidableSetSaddleOffsetTranslation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRidableSetSaddleOffsetTranslation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRiderOrderToMoveToPosPrecisely* OneShotRiderOrderToMoveToPosPrecisely::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRiderOrderToMoveToPosPrecisely), heap, alignof(OneShotRiderOrderToMoveToPosPrecisely));
    auto* node = new (storage) OneShotRiderOrderToMoveToPosPrecisely;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRiderOrderToMoveToPosPrecisely;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRiderSetSeatingOffset* OneShotRiderSetSeatingOffset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRiderSetSeatingOffset), heap, alignof(OneShotRiderSetSeatingOffset));
    auto* node = new (storage) OneShotRiderSetSeatingOffset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotRiderSetSeatingOffset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotRigidBodyDestructionTest* OneShotRigidBodyDestructionTest::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotRigidBodyDestructionTest), heap, alignof(OneShotRigidBodyDestructionTest));
    auto* node = new (storage) OneShotRigidBodyDestructionTest;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotRigidBodyDestructionTest;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotScrubForestStageElderChoiceItemDekuNutBag* OneShotScrubForestStageElderChoiceItemDekuNutBag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotScrubForestStageElderChoiceItemDekuNutBag), heap, alignof(OneShotScrubForestStageElderChoiceItemDekuNutBag));
    auto* node = new (storage) OneShotScrubForestStageElderChoiceItemDekuNutBag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotScrubForestStageElderChoiceItemDekuNutBag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotScrubForestStageElderChoiceItemDekuStickBag* OneShotScrubForestStageElderChoiceItemDekuStickBag::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotScrubForestStageElderChoiceItemDekuStickBag), heap, alignof(OneShotScrubForestStageElderChoiceItemDekuStickBag));
    auto* node = new (storage) OneShotScrubForestStageElderChoiceItemDekuStickBag;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotScrubForestStageElderChoiceItemDekuStickBag;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e14ff8* Class_84e14ff8::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e14ff8), heap, alignof(Class_84e14ff8));
    auto* node = new (storage) Class_84e14ff8;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84e14ff8;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSendEnemyCoopAttackRequestMessage* OneShotSendEnemyCoopAttackRequestMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSendEnemyCoopAttackRequestMessage), heap, alignof(OneShotSendEnemyCoopAttackRequestMessage));
    auto* node = new (storage) OneShotSendEnemyCoopAttackRequestMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSendEnemyCoopAttackRequestMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSendMessageThatFoundFoodToMogurudoBaby* OneShotSendMessageThatFoundFoodToMogurudoBaby::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSendMessageThatFoundFoodToMogurudoBaby), heap, alignof(OneShotSendMessageThatFoundFoodToMogurudoBaby));
    auto* node = new (storage) OneShotSendMessageThatFoundFoodToMogurudoBaby;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSendMessageThatFoundFoodToMogurudoBaby;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSendPressDynamicFireWoodMessage* OneShotSendPressDynamicFireWoodMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSendPressDynamicFireWoodMessage), heap, alignof(OneShotSendPressDynamicFireWoodMessage));
    auto* node = new (storage) OneShotSendPressDynamicFireWoodMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSendPressDynamicFireWoodMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSenseDelayChangeValid* OneShotSenseDelayChangeValid::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSenseDelayChangeValid), heap, alignof(OneShotSenseDelayChangeValid));
    auto* node = new (storage) OneShotSenseDelayChangeValid;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSenseDelayChangeValid;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSensorHitAtSensorOff* OneShotSensorHitAtSensorOff::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSensorHitAtSensorOff), heap, alignof(OneShotSensorHitAtSensorOff));
    auto* node = new (storage) OneShotSensorHitAtSensorOff;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSensorHitAtSensorOff;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSensorHitRequestChangeAtLayer* OneShotSensorHitRequestChangeAtLayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSensorHitRequestChangeAtLayer), heap, alignof(OneShotSensorHitRequestChangeAtLayer));
    auto* node = new (storage) OneShotSensorHitRequestChangeAtLayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSensorHitRequestChangeAtLayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSensorHitResetRequestChangeAtLayer* OneShotSensorHitResetRequestChangeAtLayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSensorHitResetRequestChangeAtLayer), heap, alignof(OneShotSensorHitResetRequestChangeAtLayer));
    auto* node = new (storage) OneShotSensorHitResetRequestChangeAtLayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSensorHitResetRequestChangeAtLayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSensorHitSetIgnoreAttackIdFromBlackboard* OneShotSensorHitSetIgnoreAttackIdFromBlackboard::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSensorHitSetIgnoreAttackIdFromBlackboard), heap, alignof(OneShotSensorHitSetIgnoreAttackIdFromBlackboard));
    auto* node = new (storage) OneShotSensorHitSetIgnoreAttackIdFromBlackboard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSensorHitSetIgnoreAttackIdFromBlackboard;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetAgonyStoneDungeonRoomID* OneShotSetAgonyStoneDungeonRoomID::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetAgonyStoneDungeonRoomID), heap, alignof(OneShotSetAgonyStoneDungeonRoomID));
    auto* node = new (storage) OneShotSetAgonyStoneDungeonRoomID;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetAgonyStoneDungeonRoomID;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetAttentionSenderClientPriorityDistanceOffset* OneShotSetAttentionSenderClientPriorityDistanceOffset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetAttentionSenderClientPriorityDistanceOffset), heap, alignof(OneShotSetAttentionSenderClientPriorityDistanceOffset));
    auto* node = new (storage) OneShotSetAttentionSenderClientPriorityDistanceOffset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetAttentionSenderClientPriorityDistanceOffset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetBgmWindmillRotateSpeed* OneShotSetBgmWindmillRotateSpeed::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetBgmWindmillRotateSpeed), heap, alignof(OneShotSetBgmWindmillRotateSpeed));
    auto* node = new (storage) OneShotSetBgmWindmillRotateSpeed;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetBgmWindmillRotateSpeed;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetContactAreaCanCallPierre* OneShotSetContactAreaCanCallPierre::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetContactAreaCanCallPierre), heap, alignof(OneShotSetContactAreaCanCallPierre));
    auto* node = new (storage) OneShotSetContactAreaCanCallPierre;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetContactAreaCanCallPierre;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDisableImpactIntensityToOtherAutoReset* OneShotSetDisableImpactIntensityToOtherAutoReset::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDisableImpactIntensityToOtherAutoReset), heap, alignof(OneShotSetDisableImpactIntensityToOtherAutoReset));
    auto* node = new (storage) OneShotSetDisableImpactIntensityToOtherAutoReset;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetDisableImpactIntensityToOtherAutoReset;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetDreamBossStageWarpPoint* OneShotSetDreamBossStageWarpPoint::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetDreamBossStageWarpPoint), heap, alignof(OneShotSetDreamBossStageWarpPoint));
    auto* node = new (storage) OneShotSetDreamBossStageWarpPoint;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetDreamBossStageWarpPoint;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetGameModelAlpha* OneShotSetGameModelAlpha::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetGameModelAlpha), heap, alignof(OneShotSetGameModelAlpha));
    auto* node = new (storage) OneShotSetGameModelAlpha;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetGameModelAlpha;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetIsEnableActionTriggerVoice* OneShotSetIsEnableActionTriggerVoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetIsEnableActionTriggerVoice), heap, alignof(OneShotSetIsEnableActionTriggerVoice));
    auto* node = new (storage) OneShotSetIsEnableActionTriggerVoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetIsEnableActionTriggerVoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetIsPlayingMainEvent* OneShotSetIsPlayingMainEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetIsPlayingMainEvent), heap, alignof(OneShotSetIsPlayingMainEvent));
    auto* node = new (storage) OneShotSetIsPlayingMainEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetIsPlayingMainEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetIsSheikahStoneOpen* OneShotSetIsSheikahStoneOpen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetIsSheikahStoneOpen), heap, alignof(OneShotSetIsSheikahStoneOpen));
    auto* node = new (storage) OneShotSetIsSheikahStoneOpen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetIsSheikahStoneOpen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetLayerVisible* OneShotSetLayerVisible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetLayerVisible), heap, alignof(OneShotSetLayerVisible));
    auto* node = new (storage) OneShotSetLayerVisible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetLayerVisible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetNaviExtensionMessageId* OneShotSetNaviExtensionMessageId::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetNaviExtensionMessageId), heap, alignof(OneShotSetNaviExtensionMessageId));
    auto* node = new (storage) OneShotSetNaviExtensionMessageId;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetNaviExtensionMessageId;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetPondSoundShapeToFish* OneShotSetPondSoundShapeToFish::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetPondSoundShapeToFish), heap, alignof(OneShotSetPondSoundShapeToFish));
    auto* node = new (storage) OneShotSetPondSoundShapeToFish;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSetPondSoundShapeToFish;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetRepresentativeBoneLocalPos* OneShotSetRepresentativeBoneLocalPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetRepresentativeBoneLocalPos), heap, alignof(OneShotSetRepresentativeBoneLocalPos));
    auto* node = new (storage) OneShotSetRepresentativeBoneLocalPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetRepresentativeBoneLocalPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetScreenVisible* OneShotSetScreenVisible::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetScreenVisible), heap, alignof(OneShotSetScreenVisible));
    auto* node = new (storage) OneShotSetScreenVisible;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetScreenVisible;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetTargetSensorControllerIdxForAltoShape* OneShotSetTargetSensorControllerIdxForAltoShape::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetTargetSensorControllerIdxForAltoShape), heap, alignof(OneShotSetTargetSensorControllerIdxForAltoShape));
    auto* node = new (storage) OneShotSetTargetSensorControllerIdxForAltoShape;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetTargetSensorControllerIdxForAltoShape;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetXLinkButterflyNoteProperty* OneShotSetXLinkButterflyNoteProperty::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetXLinkButterflyNoteProperty), heap, alignof(OneShotSetXLinkButterflyNoteProperty));
    auto* node = new (storage) OneShotSetXLinkButterflyNoteProperty;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetXLinkButterflyNoteProperty;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSetupCctGroundEdgeUnstuckerParam* OneShotSetupCctGroundEdgeUnstuckerParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSetupCctGroundEdgeUnstuckerParam), heap, alignof(OneShotSetupCctGroundEdgeUnstuckerParam));
    auto* node = new (storage) OneShotSetupCctGroundEdgeUnstuckerParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSetupCctGroundEdgeUnstuckerParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotShooterRequestSleepForPrepareStateShootable* OneShotShooterRequestSleepForPrepareStateShootable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotShooterRequestSleepForPrepareStateShootable), heap, alignof(OneShotShooterRequestSleepForPrepareStateShootable));
    auto* node = new (storage) OneShotShooterRequestSleepForPrepareStateShootable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotShooterRequestSleepForPrepareStateShootable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundBgmIgnoreDucking* OneShotSoundBgmIgnoreDucking::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundBgmIgnoreDucking), heap, alignof(OneShotSoundBgmIgnoreDucking));
    auto* node = new (storage) OneShotSoundBgmIgnoreDucking;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundBgmIgnoreDucking;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundChangeBgmDetachOnFade* OneShotSoundChangeBgmDetachOnFade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundChangeBgmDetachOnFade), heap, alignof(OneShotSoundChangeBgmDetachOnFade));
    auto* node = new (storage) OneShotSoundChangeBgmDetachOnFade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundChangeBgmDetachOnFade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundIgnoreSceneChangeError* OneShotSoundIgnoreSceneChangeError::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundIgnoreSceneChangeError), heap, alignof(OneShotSoundIgnoreSceneChangeError));
    auto* node = new (storage) OneShotSoundIgnoreSceneChangeError;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSoundIgnoreSceneChangeError;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundRequestWaitSetupNextEvent* OneShotSoundRequestWaitSetupNextEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundRequestWaitSetupNextEvent), heap, alignof(OneShotSoundRequestWaitSetupNextEvent));
    auto* node = new (storage) OneShotSoundRequestWaitSetupNextEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSoundRequestWaitSetupNextEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundResetBattleBgmInfo* OneShotSoundResetBattleBgmInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundResetBattleBgmInfo), heap, alignof(OneShotSoundResetBattleBgmInfo));
    auto* node = new (storage) OneShotSoundResetBattleBgmInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSoundResetBattleBgmInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundSetEnableEquipmentNoise* OneShotSoundSetEnableEquipmentNoise::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundSetEnableEquipmentNoise), heap, alignof(OneShotSoundSetEnableEquipmentNoise));
    auto* node = new (storage) OneShotSoundSetEnableEquipmentNoise;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundSetEnableEquipmentNoise;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSoundStartDungeonBGM* OneShotSoundStartDungeonBGM::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSoundStartDungeonBGM), heap, alignof(OneShotSoundStartDungeonBGM));
    auto* node = new (storage) OneShotSoundStartDungeonBGM;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSoundStartDungeonBGM;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotStepSwitchSendMovableBoxToForceDynamicMessage* OneShotStepSwitchSendMovableBoxToForceDynamicMessage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotStepSwitchSendMovableBoxToForceDynamicMessage), heap, alignof(OneShotStepSwitchSendMovableBoxToForceDynamicMessage));
    auto* node = new (storage) OneShotStepSwitchSendMovableBoxToForceDynamicMessage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotStepSwitchSendMovableBoxToForceDynamicMessage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotStopSoundOnMuteGroup* OneShotStopSoundOnMuteGroup::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotStopSoundOnMuteGroup), heap, alignof(OneShotStopSoundOnMuteGroup));
    auto* node = new (storage) OneShotStopSoundOnMuteGroup;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotStopSoundOnMuteGroup;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSuspendSendRoomMessageVoice* OneShotSuspendSendRoomMessageVoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSuspendSendRoomMessageVoice), heap, alignof(OneShotSuspendSendRoomMessageVoice));
    auto* node = new (storage) OneShotSuspendSendRoomMessageVoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotSuspendSendRoomMessageVoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSweepOutRequestStartNoHitWithSweepOut* OneShotSweepOutRequestStartNoHitWithSweepOut::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSweepOutRequestStartNoHitWithSweepOut), heap, alignof(OneShotSweepOutRequestStartNoHitWithSweepOut));
    auto* node = new (storage) OneShotSweepOutRequestStartNoHitWithSweepOut;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSweepOutRequestStartNoHitWithSweepOut;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotSweepOutTryRequestSweepOutAndEndIfNoHit* OneShotSweepOutTryRequestSweepOutAndEndIfNoHit::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotSweepOutTryRequestSweepOutAndEndIfNoHit), heap, alignof(OneShotSweepOutTryRequestSweepOutAndEndIfNoHit));
    auto* node = new (storage) OneShotSweepOutTryRequestSweepOutAndEndIfNoHit;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotSweepOutTryRequestSweepOutAndEndIfNoHit;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTargetChangeAutoUpdateSenseType* OneShotTargetChangeAutoUpdateSenseType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTargetChangeAutoUpdateSenseType), heap, alignof(OneShotTargetChangeAutoUpdateSenseType));
    auto* node = new (storage) OneShotTargetChangeAutoUpdateSenseType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotTargetChangeAutoUpdateSenseType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTargetCopyTargetSlot* OneShotTargetCopyTargetSlot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTargetCopyTargetSlot), heap, alignof(OneShotTargetCopyTargetSlot));
    auto* node = new (storage) OneShotTargetCopyTargetSlot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotTargetCopyTargetSlot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTargetEquipTarget* OneShotTargetEquipTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTargetEquipTarget), heap, alignof(OneShotTargetEquipTarget));
    auto* node = new (storage) OneShotTargetEquipTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotTargetEquipTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTargetSetFromRiderTarget* OneShotTargetSetFromRiderTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTargetSetFromRiderTarget), heap, alignof(OneShotTargetSetFromRiderTarget));
    auto* node = new (storage) OneShotTargetSetFromRiderTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotTargetSetFromRiderTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTargetSetRiderAsTarget* OneShotTargetSetRiderAsTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTargetSetRiderAsTarget), heap, alignof(OneShotTargetSetRiderAsTarget));
    auto* node = new (storage) OneShotTargetSetRiderAsTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotTargetSetRiderAsTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTestSample* OneShotTestSample::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTestSample), heap, alignof(OneShotTestSample));
    auto* node = new (storage) OneShotTestSample;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotTestSample;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotTwinrovaMessageSendDamageField* OneShotTwinrovaMessageSendDamageField::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotTwinrovaMessageSendDamageField), heap, alignof(OneShotTwinrovaMessageSendDamageField));
    auto* node = new (storage) OneShotTwinrovaMessageSendDamageField;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotTwinrovaMessageSendDamageField;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotUseSmallKey* OneShotUseSmallKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotUseSmallKey), heap, alignof(OneShotUseSmallKey));
    auto* node = new (storage) OneShotUseSmallKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotUseSmallKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotVolvagiaShootableSleepAll* OneShotVolvagiaShootableSleepAll::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotVolvagiaShootableSleepAll), heap, alignof(OneShotVolvagiaShootableSleepAll));
    auto* node = new (storage) OneShotVolvagiaShootableSleepAll;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotVolvagiaShootableSleepAll;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWallmasterModelAlphaFade* OneShotWallmasterModelAlphaFade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWallmasterModelAlphaFade), heap, alignof(OneShotWallmasterModelAlphaFade));
    auto* node = new (storage) OneShotWallmasterModelAlphaFade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotWallmasterModelAlphaFade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWarpMgrRequestCancelForbidSet* OneShotWarpMgrRequestCancelForbidSet::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWarpMgrRequestCancelForbidSet), heap, alignof(OneShotWarpMgrRequestCancelForbidSet));
    auto* node = new (storage) OneShotWarpMgrRequestCancelForbidSet;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotWarpMgrRequestCancelForbidSet;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWarpMgrRequestForbidSet* OneShotWarpMgrRequestForbidSet::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWarpMgrRequestForbidSet), heap, alignof(OneShotWarpMgrRequestForbidSet));
    auto* node = new (storage) OneShotWarpMgrRequestForbidSet;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneShotWarpMgrRequestForbidSet;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWmThunderMgrSetIsUpdate* OneShotWmThunderMgrSetIsUpdate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWmThunderMgrSetIsUpdate), heap, alignof(OneShotWmThunderMgrSetIsUpdate));
    auto* node = new (storage) OneShotWmThunderMgrSetIsUpdate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotWmThunderMgrSetIsUpdate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotWmThunderOneShot* OneShotWmThunderOneShot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotWmThunderOneShot), heap, alignof(OneShotWmThunderOneShot));
    auto* node = new (storage) OneShotWmThunderOneShot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotWmThunderOneShot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Class_84e1e918* Class_84e1e918::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Class_84e1e918), heap, alignof(Class_84e1e918));
    auto* node = new (storage) Class_84e1e918;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__Class_84e1e918;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotXLinkSetRootMatrix* OneShotXLinkSetRootMatrix::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotXLinkSetRootMatrix), heap, alignof(OneShotXLinkSetRootMatrix));
    auto* node = new (storage) OneShotXLinkSetRootMatrix;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotXLinkSetRootMatrix;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneShotXLinkSetTargetPos* OneShotXLinkSetTargetPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneShotXLinkSetTargetPos), heap, alignof(OneShotXLinkSetTargetPos));
    auto* node = new (storage) OneShotXLinkSetTargetPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneShotXLinkSetTargetPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotAutoPlacementMgrSetTakeOverLife* OneshotAutoPlacementMgrSetTakeOverLife::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotAutoPlacementMgrSetTakeOverLife), heap, alignof(OneshotAutoPlacementMgrSetTakeOverLife));
    auto* node = new (storage) OneshotAutoPlacementMgrSetTakeOverLife;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotAutoPlacementMgrSetTakeOverLife;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotBSASetRideAttention* OneshotBSASetRideAttention::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotBSASetRideAttention), heap, alignof(OneshotBSASetRideAttention));
    auto* node = new (storage) OneshotBSASetRideAttention;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotBSASetRideAttention;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotBarinadeCutArm* OneshotBarinadeCutArm::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotBarinadeCutArm), heap, alignof(OneshotBarinadeCutArm));
    auto* node = new (storage) OneshotBarinadeCutArm;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotBarinadeCutArm;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotChainControllerSetEnable* OneshotChainControllerSetEnable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotChainControllerSetEnable), heap, alignof(OneshotChainControllerSetEnable));
    auto* node = new (storage) OneshotChainControllerSetEnable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotChainControllerSetEnable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotDeleteTargetFromMemory* OneshotDeleteTargetFromMemory::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotDeleteTargetFromMemory), heap, alignof(OneshotDeleteTargetFromMemory));
    auto* node = new (storage) OneshotDeleteTargetFromMemory;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotDeleteTargetFromMemory;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotGameBalanceReleaseMeleeBattlePermission* OneshotGameBalanceReleaseMeleeBattlePermission::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotGameBalanceReleaseMeleeBattlePermission), heap, alignof(OneshotGameBalanceReleaseMeleeBattlePermission));
    auto* node = new (storage) OneshotGameBalanceReleaseMeleeBattlePermission;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotGameBalanceReleaseMeleeBattlePermission;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotHorseCancelJump* OneshotHorseCancelJump::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotHorseCancelJump), heap, alignof(OneshotHorseCancelJump));
    auto* node = new (storage) OneshotHorseCancelJump;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotHorseCancelJump;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotPhysicsChangeNoClamber* OneshotPhysicsChangeNoClamber::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotPhysicsChangeNoClamber), heap, alignof(OneshotPhysicsChangeNoClamber));
    auto* node = new (storage) OneshotPhysicsChangeNoClamber;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotPhysicsChangeNoClamber;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotQuadRupedSetGearPause* OneshotQuadRupedSetGearPause::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotQuadRupedSetGearPause), heap, alignof(OneshotQuadRupedSetGearPause));
    auto* node = new (storage) OneshotQuadRupedSetGearPause;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotQuadRupedSetGearPause;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotRagdollReactionControllerChangeCollisionMode* OneshotRagdollReactionControllerChangeCollisionMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotRagdollReactionControllerChangeCollisionMode), heap, alignof(OneshotRagdollReactionControllerChangeCollisionMode));
    auto* node = new (storage) OneshotRagdollReactionControllerChangeCollisionMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotRagdollReactionControllerChangeCollisionMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotRequestUpdateBrainShiledWaste* OneshotRequestUpdateBrainShiledWaste::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotRequestUpdateBrainShiledWaste), heap, alignof(OneshotRequestUpdateBrainShiledWaste));
    auto* node = new (storage) OneshotRequestUpdateBrainShiledWaste;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotRequestUpdateBrainShiledWaste;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotResetMassScale* OneshotResetMassScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotResetMassScale), heap, alignof(OneshotResetMassScale));
    auto* node = new (storage) OneshotResetMassScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotResetMassScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotResetOneShotActionSeqContainerKey* OneshotResetOneShotActionSeqContainerKey::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotResetOneShotActionSeqContainerKey), heap, alignof(OneshotResetOneShotActionSeqContainerKey));
    auto* node = new (storage) OneshotResetOneShotActionSeqContainerKey;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__OneshotResetOneShotActionSeqContainerKey;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotSetEnableHandIKExternalTarget* OneshotSetEnableHandIKExternalTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotSetEnableHandIKExternalTarget), heap, alignof(OneshotSetEnableHandIKExternalTarget));
    auto* node = new (storage) OneshotSetEnableHandIKExternalTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotSetEnableHandIKExternalTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotSetMassScale* OneshotSetMassScale::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotSetMassScale), heap, alignof(OneshotSetMassScale));
    auto* node = new (storage) OneshotSetMassScale;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotSetMassScale;
    return node;
}
}  // namespace game::ai

namespace game::ai {
OneshotStopGeneralCounter* OneshotStopGeneralCounter::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(OneshotStopGeneralCounter), heap, alignof(OneshotStopGeneralCounter));
    auto* node = new (storage) OneshotStopGeneralCounter;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__OneshotStopGeneralCounter;
    return node;
}
}  // namespace game::ai

namespace game::ai {
PathFindingRequestPathWithTargetSlotModule* PathFindingRequestPathWithTargetSlotModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(PathFindingRequestPathWithTargetSlotModule), heap, alignof(PathFindingRequestPathWithTargetSlotModule));
    auto* node = new (storage) PathFindingRequestPathWithTargetSlotModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__PathFindingRequestPathWithTargetSlotModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SetIsAttackMotion* SetIsAttackMotion::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SetIsAttackMotion), heap, alignof(SetIsAttackMotion));
    auto* node = new (storage) SetIsAttackMotion;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SetIsAttackMotion;
    return node;
}
}  // namespace game::ai

namespace game::ai {
CheckActorForwardObjectModule* CheckActorForwardObjectModule::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(CheckActorForwardObjectModule), heap, alignof(CheckActorForwardObjectModule));
    auto* node = new (storage) CheckActorForwardObjectModule;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__CheckActorForwardObjectModule;
    return node;
}
}  // namespace game::ai

namespace game::ai {
ExecuteGetMessageDataForReturnFromDamage* ExecuteGetMessageDataForReturnFromDamage::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ExecuteGetMessageDataForReturnFromDamage), heap, alignof(ExecuteGetMessageDataForReturnFromDamage));
    auto* node = new (storage) ExecuteGetMessageDataForReturnFromDamage;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__ExecuteGetMessageDataForReturnFromDamage;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QieryAIScheduleIsIgnoreAnimDrivenTurn* QieryAIScheduleIsIgnoreAnimDrivenTurn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QieryAIScheduleIsIgnoreAnimDrivenTurn), heap, alignof(QieryAIScheduleIsIgnoreAnimDrivenTurn));
    auto* node = new (storage) QieryAIScheduleIsIgnoreAnimDrivenTurn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QieryAIScheduleIsIgnoreAnimDrivenTurn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleCalcFlyMoveReachHeight* QueryAIScheduleCalcFlyMoveReachHeight::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleCalcFlyMoveReachHeight), heap, alignof(QueryAIScheduleCalcFlyMoveReachHeight));
    auto* node = new (storage) QueryAIScheduleCalcFlyMoveReachHeight;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleCalcFlyMoveReachHeight;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetDesiredGear* QueryAIScheduleGetDesiredGear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetDesiredGear), heap, alignof(QueryAIScheduleGetDesiredGear));
    auto* node = new (storage) QueryAIScheduleGetDesiredGear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetDesiredGear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetEquipmentStateNoOverWrite* QueryAIScheduleGetEquipmentStateNoOverWrite::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetEquipmentStateNoOverWrite), heap, alignof(QueryAIScheduleGetEquipmentStateNoOverWrite));
    auto* node = new (storage) QueryAIScheduleGetEquipmentStateNoOverWrite;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetEquipmentStateNoOverWrite;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetFlyWaitDistance* QueryAIScheduleGetFlyWaitDistance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetFlyWaitDistance), heap, alignof(QueryAIScheduleGetFlyWaitDistance));
    auto* node = new (storage) QueryAIScheduleGetFlyWaitDistance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetFlyWaitDistance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetGuestGatherAndMoveInfo* QueryAIScheduleGetGuestGatherAndMoveInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetGuestGatherAndMoveInfo), heap, alignof(QueryAIScheduleGetGuestGatherAndMoveInfo));
    auto* node = new (storage) QueryAIScheduleGetGuestGatherAndMoveInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetGuestGatherAndMoveInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetIsThreatEndAnim* QueryAIScheduleGetIsThreatEndAnim::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetIsThreatEndAnim), heap, alignof(QueryAIScheduleGetIsThreatEndAnim));
    auto* node = new (storage) QueryAIScheduleGetIsThreatEndAnim;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetIsThreatEndAnim;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetLastArrivedPosition* QueryAIScheduleGetLastArrivedPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetLastArrivedPosition), heap, alignof(QueryAIScheduleGetLastArrivedPosition));
    auto* node = new (storage) QueryAIScheduleGetLastArrivedPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetLastArrivedPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleGetRailIndex* QueryAIScheduleGetRailIndex::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleGetRailIndex), heap, alignof(QueryAIScheduleGetRailIndex));
    auto* node = new (storage) QueryAIScheduleGetRailIndex;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleGetRailIndex;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleIsThroughGround* QueryAIScheduleIsThroughGround::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleIsThroughGround), heap, alignof(QueryAIScheduleIsThroughGround));
    auto* node = new (storage) QueryAIScheduleIsThroughGround;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleIsThroughGround;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleIsTurnToTargetFromVeryClose* QueryAIScheduleIsTurnToTargetFromVeryClose::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleIsTurnToTargetFromVeryClose), heap, alignof(QueryAIScheduleIsTurnToTargetFromVeryClose));
    auto* node = new (storage) QueryAIScheduleIsTurnToTargetFromVeryClose;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleIsTurnToTargetFromVeryClose;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAIScheduleTryGetRailTraceRatePos* QueryAIScheduleTryGetRailTraceRatePos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAIScheduleTryGetRailTraceRatePos), heap, alignof(QueryAIScheduleTryGetRailTraceRatePos));
    auto* node = new (storage) QueryAIScheduleTryGetRailTraceRatePos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAIScheduleTryGetRailTraceRatePos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASGetCurrentCommandFromActorLink* QueryASGetCurrentCommandFromActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASGetCurrentCommandFromActorLink), heap, alignof(QueryASGetCurrentCommandFromActorLink));
    auto* node = new (storage) QueryASGetCurrentCommandFromActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASGetCurrentCommandFromActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASGetCurrentModelMorphType* QueryASGetCurrentModelMorphType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASGetCurrentModelMorphType), heap, alignof(QueryASGetCurrentModelMorphType));
    auto* node = new (storage) QueryASGetCurrentModelMorphType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASGetCurrentModelMorphType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASGetHoldEventGanonGanonSweepOut_829a44a0* QueryASGetHoldEventGanonGanonSweepOut_829a44a0::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASGetHoldEventGanonGanonSweepOut_829a44a0), heap, alignof(QueryASGetHoldEventGanonGanonSweepOut_829a44a0));
    auto* node = new (storage) QueryASGetHoldEventGanonGanonSweepOut_829a44a0;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASGetHoldEventGanonGanonSweepOut_829a44a0;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASGetSklAnmCurrentFrame* QueryASGetSklAnmCurrentFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASGetSklAnmCurrentFrame), heap, alignof(QueryASGetSklAnmCurrentFrame));
    auto* node = new (storage) QueryASGetSklAnmCurrentFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASGetSklAnmCurrentFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASHasComponent* QueryASHasComponent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASHasComponent), heap, alignof(QueryASHasComponent));
    auto* node = new (storage) QueryASHasComponent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASHasComponent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryASIsChangeCommand* QueryASIsChangeCommand::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryASIsChangeCommand), heap, alignof(QueryASIsChangeCommand));
    auto* node = new (storage) QueryASIsChangeCommand;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryASIsChangeCommand;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorCalcNearestScaffoldForMiddleBossLizalfos* QueryActorCalcNearestScaffoldForMiddleBossLizalfos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorCalcNearestScaffoldForMiddleBossLizalfos), heap, alignof(QueryActorCalcNearestScaffoldForMiddleBossLizalfos));
    auto* node = new (storage) QueryActorCalcNearestScaffoldForMiddleBossLizalfos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorCalcNearestScaffoldForMiddleBossLizalfos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetActorRadianXZ* QueryActorGetActorRadianXZ::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetActorRadianXZ), heap, alignof(QueryActorGetActorRadianXZ));
    auto* node = new (storage) QueryActorGetActorRadianXZ;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetActorRadianXZ;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetFindFirstRailPointToTarget* QueryActorGetFindFirstRailPointToTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetFindFirstRailPointToTarget), heap, alignof(QueryActorGetFindFirstRailPointToTarget));
    auto* node = new (storage) QueryActorGetFindFirstRailPointToTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetFindFirstRailPointToTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetLookLinkTargetPosition* QueryActorGetLookLinkTargetPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetLookLinkTargetPosition), heap, alignof(QueryActorGetLookLinkTargetPosition));
    auto* node = new (storage) QueryActorGetLookLinkTargetPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetLookLinkTargetPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorGetReferenceLinkDstActorCount* QueryActorGetReferenceLinkDstActorCount::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorGetReferenceLinkDstActorCount), heap, alignof(QueryActorGetReferenceLinkDstActorCount));
    auto* node = new (storage) QueryActorGetReferenceLinkDstActorCount;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorGetReferenceLinkDstActorCount;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderGetCalcStateNums* QueryActorHolderGetCalcStateNums::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderGetCalcStateNums), heap, alignof(QueryActorHolderGetCalcStateNums));
    auto* node = new (storage) QueryActorHolderGetCalcStateNums;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderGetCalcStateNums;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderGetHoldActorValidNum* QueryActorHolderGetHoldActorValidNum::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderGetHoldActorValidNum), heap, alignof(QueryActorHolderGetHoldActorValidNum));
    auto* node = new (storage) QueryActorHolderGetHoldActorValidNum;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderGetHoldActorValidNum;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderIsExistEnableCancelSleepAllActorHolderData* QueryActorHolderIsExistEnableCancelSleepAllActorHolderData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderIsExistEnableCancelSleepAllActorHolderData), heap, alignof(QueryActorHolderIsExistEnableCancelSleepAllActorHolderData));
    auto* node = new (storage) QueryActorHolderIsExistEnableCancelSleepAllActorHolderData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderIsExistEnableCancelSleepAllActorHolderData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorHolderSensorHitGetAtHitInfoForBarinade* QueryActorHolderSensorHitGetAtHitInfoForBarinade::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorHolderSensorHitGetAtHitInfoForBarinade), heap, alignof(QueryActorHolderSensorHitGetAtHitInfoForBarinade));
    auto* node = new (storage) QueryActorHolderSensorHitGetAtHitInfoForBarinade;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorHolderSensorHitGetAtHitInfoForBarinade;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorInputLinkIsAlive* QueryActorInputLinkIsAlive::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorInputLinkIsAlive), heap, alignof(QueryActorInputLinkIsAlive));
    auto* node = new (storage) QueryActorInputLinkIsAlive;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorInputLinkIsAlive;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorInputLinkIsSecurityMode* QueryActorInputLinkIsSecurityMode::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorInputLinkIsSecurityMode), heap, alignof(QueryActorInputLinkIsSecurityMode));
    auto* node = new (storage) QueryActorInputLinkIsSecurityMode;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorInputLinkIsSecurityMode;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorInputLinkIsSleep* QueryActorInputLinkIsSleep::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorInputLinkIsSleep), heap, alignof(QueryActorInputLinkIsSleep));
    auto* node = new (storage) QueryActorInputLinkIsSleep;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorInputLinkIsSleep;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorIsInScreen* QueryActorIsInScreen::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorIsInScreen), heap, alignof(QueryActorIsInScreen));
    auto* node = new (storage) QueryActorIsInScreen;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorIsInScreen;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorIsInactive* QueryActorIsInactive::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorIsInactive), heap, alignof(QueryActorIsInactive));
    auto* node = new (storage) QueryActorIsInactive;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorIsInactive;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorIsPouchActor* QueryActorIsPouchActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorIsPouchActor), heap, alignof(QueryActorIsPouchActor));
    auto* node = new (storage) QueryActorIsPouchActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorIsPouchActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorIsSuspiciousFlagOn* QueryActorIsSuspiciousFlagOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorIsSuspiciousFlagOn), heap, alignof(QueryActorIsSuspiciousFlagOn));
    auto* node = new (storage) QueryActorIsSuspiciousFlagOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorIsSuspiciousFlagOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorLinkAffordance* QueryActorLinkAffordance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorLinkAffordance), heap, alignof(QueryActorLinkAffordance));
    auto* node = new (storage) QueryActorLinkAffordance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorLinkAffordance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorMovableBoxGetMoveDir* QueryActorMovableBoxGetMoveDir::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorMovableBoxGetMoveDir), heap, alignof(QueryActorMovableBoxGetMoveDir));
    auto* node = new (storage) QueryActorMovableBoxGetMoveDir;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorMovableBoxGetMoveDir;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorPositionCalculatorPosByActor* QueryActorPositionCalculatorPosByActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorPositionCalculatorPosByActor), heap, alignof(QueryActorPositionCalculatorPosByActor));
    auto* node = new (storage) QueryActorPositionCalculatorPosByActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorPositionCalculatorPosByActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryActorSinkFloorIsSink* QueryActorSinkFloorIsSink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryActorSinkFloorIsSink), heap, alignof(QueryActorSinkFloorIsSink));
    auto* node = new (storage) QueryActorSinkFloorIsSink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryActorSinkFloorIsSink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAffiliationGetAffiliation* QueryAffiliationGetAffiliation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAffiliationGetAffiliation), heap, alignof(QueryAffiliationGetAffiliation));
    auto* node = new (storage) QueryAffiliationGetAffiliation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAffiliationGetAffiliation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAffiliationIsTargetAffiliation* QueryAffiliationIsTargetAffiliation::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAffiliationIsTargetAffiliation), heap, alignof(QueryAffiliationIsTargetAffiliation));
    auto* node = new (storage) QueryAffiliationIsTargetAffiliation;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAffiliationIsTargetAffiliation;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAnimalButterflyToFairyDebugInfo* QueryAnimalButterflyToFairyDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAnimalButterflyToFairyDebugInfo), heap, alignof(QueryAnimalButterflyToFairyDebugInfo));
    auto* node = new (storage) QueryAnimalButterflyToFairyDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAnimalButterflyToFairyDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryArmorParentIsGetDemo* QueryArmorParentIsGetDemo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryArmorParentIsGetDemo), heap, alignof(QueryArmorParentIsGetDemo));
    auto* node = new (storage) QueryArmorParentIsGetDemo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryArmorParentIsGetDemo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAttentionIsDoActionStealthAttackTarget* QueryAttentionIsDoActionStealthAttackTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAttentionIsDoActionStealthAttackTarget), heap, alignof(QueryAttentionIsDoActionStealthAttackTarget));
    auto* node = new (storage) QueryAttentionIsDoActionStealthAttackTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAttentionIsDoActionStealthAttackTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAttentionSenderClientIsRegistered* QueryAttentionSenderClientIsRegistered::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAttentionSenderClientIsRegistered), heap, alignof(QueryAttentionSenderClientIsRegistered));
    auto* node = new (storage) QueryAttentionSenderClientIsRegistered;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAttentionSenderClientIsRegistered;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAttentionSenderGetMessageSenderPos* QueryAttentionSenderGetMessageSenderPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAttentionSenderGetMessageSenderPos), heap, alignof(QueryAttentionSenderGetMessageSenderPos));
    auto* node = new (storage) QueryAttentionSenderGetMessageSenderPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAttentionSenderGetMessageSenderPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAutoPlacementMgrIsExistsGuayStrongActor* QueryAutoPlacementMgrIsExistsGuayStrongActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAutoPlacementMgrIsExistsGuayStrongActor), heap, alignof(QueryAutoPlacementMgrIsExistsGuayStrongActor));
    auto* node = new (storage) QueryAutoPlacementMgrIsExistsGuayStrongActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAutoPlacementMgrIsExistsGuayStrongActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryAutoPlacementMgrIsExistsStrongActor* QueryAutoPlacementMgrIsExistsStrongActor::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryAutoPlacementMgrIsExistsStrongActor), heap, alignof(QueryAutoPlacementMgrIsExistsStrongActor));
    auto* node = new (storage) QueryAutoPlacementMgrIsExistsStrongActor;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryAutoPlacementMgrIsExistsStrongActor;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAIsLastActionVerbAttributeOnFromGameActorLink* QueryBSAIsLastActionVerbAttributeOnFromGameActorLink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAIsLastActionVerbAttributeOnFromGameActorLink), heap, alignof(QueryBSAIsLastActionVerbAttributeOnFromGameActorLink));
    auto* node = new (storage) QueryBSAIsLastActionVerbAttributeOnFromGameActorLink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAIsLastActionVerbAttributeOnFromGameActorLink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAIsLastFrameActionVerbAttributeOn* QueryBSAIsLastFrameActionVerbAttributeOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAIsLastFrameActionVerbAttributeOn), heap, alignof(QueryBSAIsLastFrameActionVerbAttributeOn));
    auto* node = new (storage) QueryBSAIsLastFrameActionVerbAttributeOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAIsLastFrameActionVerbAttributeOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAIsLastFrameActionVerbAttributeOnSelf* QueryBSAIsLastFrameActionVerbAttributeOnSelf::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAIsLastFrameActionVerbAttributeOnSelf), heap, alignof(QueryBSAIsLastFrameActionVerbAttributeOnSelf));
    auto* node = new (storage) QueryBSAIsLastFrameActionVerbAttributeOnSelf;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAIsLastFrameActionVerbAttributeOnSelf;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAIsLastFrameBrainVerbAttributeOn* QueryBSAIsLastFrameBrainVerbAttributeOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAIsLastFrameBrainVerbAttributeOn), heap, alignof(QueryBSAIsLastFrameBrainVerbAttributeOn));
    auto* node = new (storage) QueryBSAIsLastFrameBrainVerbAttributeOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAIsLastFrameBrainVerbAttributeOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAIsRequestedAvoidAimTerror* QueryBSAIsRequestedAvoidAimTerror::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAIsRequestedAvoidAimTerror), heap, alignof(QueryBSAIsRequestedAvoidAimTerror));
    auto* node = new (storage) QueryBSAIsRequestedAvoidAimTerror;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAIsRequestedAvoidAimTerror;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBSAIsValidForcedActionVerb* QueryBSAIsValidForcedActionVerb::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBSAIsValidForcedActionVerb), heap, alignof(QueryBSAIsValidForcedActionVerb));
    auto* node = new (storage) QueryBSAIsValidForcedActionVerb;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBSAIsValidForcedActionVerb;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBancParamEnableModelDirtEffect* QueryBancParamEnableModelDirtEffect::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBancParamEnableModelDirtEffect), heap, alignof(QueryBancParamEnableModelDirtEffect));
    auto* node = new (storage) QueryBancParamEnableModelDirtEffect;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBancParamEnableModelDirtEffect;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBarinadeGetAliveJellyfishCount* QueryBarinadeGetAliveJellyfishCount::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBarinadeGetAliveJellyfishCount), heap, alignof(QueryBarinadeGetAliveJellyfishCount));
    auto* node = new (storage) QueryBarinadeGetAliveJellyfishCount;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBarinadeGetAliveJellyfishCount;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBarinadeJellyFishIsCounterShockWave* QueryBarinadeJellyFishIsCounterShockWave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBarinadeJellyFishIsCounterShockWave), heap, alignof(QueryBarinadeJellyFishIsCounterShockWave));
    auto* node = new (storage) QueryBarinadeJellyFishIsCounterShockWave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBarinadeJellyFishIsCounterShockWave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBeamosGetMirrorShieldInfo* QueryBeamosGetMirrorShieldInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBeamosGetMirrorShieldInfo), heap, alignof(QueryBeamosGetMirrorShieldInfo));
    auto* node = new (storage) QueryBeamosGetMirrorShieldInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBeamosGetMirrorShieldInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBigOctoShabomSummonParam* QueryBigOctoShabomSummonParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBigOctoShabomSummonParam), heap, alignof(QueryBigOctoShabomSummonParam));
    auto* node = new (storage) QueryBigOctoShabomSummonParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBigOctoShabomSummonParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBlackboardGetBoolFromParentShared* QueryBlackboardGetBoolFromParentShared::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBlackboardGetBoolFromParentShared), heap, alignof(QueryBlackboardGetBoolFromParentShared));
    auto* node = new (storage) QueryBlackboardGetBoolFromParentShared;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBlackboardGetBoolFromParentShared;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBlackboardGetPhantomGanonCustomType* QueryBlackboardGetPhantomGanonCustomType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBlackboardGetPhantomGanonCustomType), heap, alignof(QueryBlackboardGetPhantomGanonCustomType));
    auto* node = new (storage) QueryBlackboardGetPhantomGanonCustomType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBlackboardGetPhantomGanonCustomType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBlackboardGetVec3fFromParentShared* QueryBlackboardGetVec3fFromParentShared::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBlackboardGetVec3fFromParentShared), heap, alignof(QueryBlackboardGetVec3fFromParentShared));
    auto* node = new (storage) QueryBlackboardGetVec3fFromParentShared;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBlackboardGetVec3fFromParentShared;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo* QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo), heap, alignof(QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo));
    auto* node = new (storage) QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame* QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame), heap, alignof(QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame));
    auto* node = new (storage) QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBombFlowerGrassIsFruitPlayASBlink* QueryBombFlowerGrassIsFruitPlayASBlink::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBombFlowerGrassIsFruitPlayASBlink), heap, alignof(QueryBombFlowerGrassIsFruitPlayASBlink));
    auto* node = new (storage) QueryBombFlowerGrassIsFruitPlayASBlink;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBombFlowerGrassIsFruitPlayASBlink;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBombFlowerRespawnSensorCheck* QueryBombFlowerRespawnSensorCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBombFlowerRespawnSensorCheck), heap, alignof(QueryBombFlowerRespawnSensorCheck));
    auto* node = new (storage) QueryBombFlowerRespawnSensorCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBombFlowerRespawnSensorCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBombFruitCanPlayerPickNoGetGoronGauntlet* QueryBombFruitCanPlayerPickNoGetGoronGauntlet::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBombFruitCanPlayerPickNoGetGoronGauntlet), heap, alignof(QueryBombFruitCanPlayerPickNoGetGoronGauntlet));
    auto* node = new (storage) QueryBombFruitCanPlayerPickNoGetGoronGauntlet;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBombFruitCanPlayerPickNoGetGoronGauntlet;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoCatchPosition* QueryBongoBongoCatchPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoCatchPosition), heap, alignof(QueryBongoBongoCatchPosition));
    auto* node = new (storage) QueryBongoBongoCatchPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoCatchPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoClapAtChoice* QueryBongoBongoClapAtChoice::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoClapAtChoice), heap, alignof(QueryBongoBongoClapAtChoice));
    auto* node = new (storage) QueryBongoBongoClapAtChoice;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoClapAtChoice;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoClapMessageCheck* QueryBongoBongoClapMessageCheck::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoClapMessageCheck), heap, alignof(QueryBongoBongoClapMessageCheck));
    auto* node = new (storage) QueryBongoBongoClapMessageCheck;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoClapMessageCheck;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoGetPrentBB* QueryBongoBongoGetPrentBB::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoGetPrentBB), heap, alignof(QueryBongoBongoGetPrentBB));
    auto* node = new (storage) QueryBongoBongoGetPrentBB;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoGetPrentBB;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoParentLife* QueryBongoBongoParentLife::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoParentLife), heap, alignof(QueryBongoBongoParentLife));
    auto* node = new (storage) QueryBongoBongoParentLife;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoParentLife;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBongoBongoParentPosition* QueryBongoBongoParentPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBongoBongoParentPosition), heap, alignof(QueryBongoBongoParentPosition));
    auto* node = new (storage) QueryBongoBongoParentPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBongoBongoParentPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBsaIsBrainSkip* QueryBsaIsBrainSkip::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBsaIsBrainSkip), heap, alignof(QueryBsaIsBrainSkip));
    auto* node = new (storage) QueryBsaIsBrainSkip;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBsaIsBrainSkip;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryBubbleCalcRailMoveAvoidVelocity* QueryBubbleCalcRailMoveAvoidVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryBubbleCalcRailMoveAvoidVelocity), heap, alignof(QueryBubbleCalcRailMoveAvoidVelocity));
    auto* node = new (storage) QueryBubbleCalcRailMoveAvoidVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryBubbleCalcRailMoveAvoidVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcJumpTargetPosForMiddleBossGerudoThief* QueryCalcJumpTargetPosForMiddleBossGerudoThief::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcJumpTargetPosForMiddleBossGerudoThief), heap, alignof(QueryCalcJumpTargetPosForMiddleBossGerudoThief));
    auto* node = new (storage) QueryCalcJumpTargetPosForMiddleBossGerudoThief;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcJumpTargetPosForMiddleBossGerudoThief;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcSafeDropPos* QueryCalcSafeDropPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcSafeDropPos), heap, alignof(QueryCalcSafeDropPos));
    auto* node = new (storage) QueryCalcSafeDropPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcSafeDropPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCalcVecVerticalAngle* QueryCalcVecVerticalAngle::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCalcVecVerticalAngle), heap, alignof(QueryCalcVecVerticalAngle));
    auto* node = new (storage) QueryCalcVecVerticalAngle;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCalcVecVerticalAngle;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCameraGetCameraWorldMatrix* QueryCameraGetCameraWorldMatrix::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCameraGetCameraWorldMatrix), heap, alignof(QueryCameraGetCameraWorldMatrix));
    auto* node = new (storage) QueryCameraGetCameraWorldMatrix;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCameraGetCameraWorldMatrix;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCameraGetCameraWorldPosition* QueryCameraGetCameraWorldPosition::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCameraGetCameraWorldPosition), heap, alignof(QueryCameraGetCameraWorldPosition));
    auto* node = new (storage) QueryCameraGetCameraWorldPosition;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCameraGetCameraWorldPosition;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCctCalcLinearVelocityToMoveTo* QueryCctCalcLinearVelocityToMoveTo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCctCalcLinearVelocityToMoveTo), heap, alignof(QueryCctCalcLinearVelocityToMoveTo));
    auto* node = new (storage) QueryCctCalcLinearVelocityToMoveTo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCctCalcLinearVelocityToMoveTo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckCurrentBancWorkPath* QueryCheckCurrentBancWorkPath::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckCurrentBancWorkPath), heap, alignof(QueryCheckCurrentBancWorkPath));
    auto* node = new (storage) QueryCheckCurrentBancWorkPath;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckCurrentBancWorkPath;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckDamageAttrFromExternalDamageCalculator* QueryCheckDamageAttrFromExternalDamageCalculator::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckDamageAttrFromExternalDamageCalculator), heap, alignof(QueryCheckDamageAttrFromExternalDamageCalculator));
    auto* node = new (storage) QueryCheckDamageAttrFromExternalDamageCalculator;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckDamageAttrFromExternalDamageCalculator;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCheckPerceiveLevel* QueryCheckPerceiveLevel::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCheckPerceiveLevel), heap, alignof(QueryCheckPerceiveLevel));
    auto* node = new (storage) QueryCheckPerceiveLevel;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCheckPerceiveLevel;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryChemicalGetContactWindVelocity* QueryChemicalGetContactWindVelocity::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryChemicalGetContactWindVelocity), heap, alignof(QueryChemicalGetContactWindVelocity));
    auto* node = new (storage) QueryChemicalGetContactWindVelocity;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryChemicalGetContactWindVelocity;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryChemicalIsLightRadiated* QueryChemicalIsLightRadiated::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryChemicalIsLightRadiated), heap, alignof(QueryChemicalIsLightRadiated));
    auto* node = new (storage) QueryChemicalIsLightRadiated;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryChemicalIsLightRadiated;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCoupleReplaceVoiceType* QueryCoupleReplaceVoiceType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCoupleReplaceVoiceType), heap, alignof(QueryCoupleReplaceVoiceType));
    auto* node = new (storage) QueryCoupleReplaceVoiceType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCoupleReplaceVoiceType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryCrazyFloorTileHitPlayer* QueryCrazyFloorTileHitPlayer::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryCrazyFloorTileHitPlayer), heap, alignof(QueryCrazyFloorTileHitPlayer));
    auto* node = new (storage) QueryCrazyFloorTileHitPlayer;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryCrazyFloorTileHitPlayer;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDamageCalculatorGetKnockBackRate* QueryDamageCalculatorGetKnockBackRate::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDamageCalculatorGetKnockBackRate), heap, alignof(QueryDamageCalculatorGetKnockBackRate));
    auto* node = new (storage) QueryDamageCalculatorGetKnockBackRate;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDamageCalculatorGetKnockBackRate;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDarkLinkCalcStickMoveToTarget* QueryDarkLinkCalcStickMoveToTarget::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDarkLinkCalcStickMoveToTarget), heap, alignof(QueryDarkLinkCalcStickMoveToTarget));
    auto* node = new (storage) QueryDarkLinkCalcStickMoveToTarget;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDarkLinkCalcStickMoveToTarget;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDarkLinkCalcStickMoveToTargetBasedSelfForward* QueryDarkLinkCalcStickMoveToTargetBasedSelfForward::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDarkLinkCalcStickMoveToTargetBasedSelfForward), heap, alignof(QueryDarkLinkCalcStickMoveToTargetBasedSelfForward));
    auto* node = new (storage) QueryDarkLinkCalcStickMoveToTargetBasedSelfForward;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDarkLinkCalcStickMoveToTargetBasedSelfForward;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDeadHandGetPushOutDistance* QueryDeadHandGetPushOutDistance::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDeadHandGetPushOutDistance), heap, alignof(QueryDeadHandGetPushOutDistance));
    auto* node = new (storage) QueryDeadHandGetPushOutDistance;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDeadHandGetPushOutDistance;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDeadHandGetPushOutDistanceAttack* QueryDeadHandGetPushOutDistanceAttack::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDeadHandGetPushOutDistanceAttack), heap, alignof(QueryDeadHandGetPushOutDistanceAttack));
    auto* node = new (storage) QueryDeadHandGetPushOutDistanceAttack;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDeadHandGetPushOutDistanceAttack;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDeathGetDeathStartParamFromDeathReason* QueryDeathGetDeathStartParamFromDeathReason::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDeathGetDeathStartParamFromDeathReason), heap, alignof(QueryDeathGetDeathStartParamFromDeathReason));
    auto* node = new (storage) QueryDeathGetDeathStartParamFromDeathReason;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDeathGetDeathStartParamFromDeathReason;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDeathIsAllowDeathDuringEvent* QueryDeathIsAllowDeathDuringEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDeathIsAllowDeathDuringEvent), heap, alignof(QueryDeathIsAllowDeathDuringEvent));
    auto* node = new (storage) QueryDeathIsAllowDeathDuringEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDeathIsAllowDeathDuringEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDebugPatrolConfigMgrGetScriptPath* QueryDebugPatrolConfigMgrGetScriptPath::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDebugPatrolConfigMgrGetScriptPath), heap, alignof(QueryDebugPatrolConfigMgrGetScriptPath));
    auto* node = new (storage) QueryDebugPatrolConfigMgrGetScriptPath;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDebugPatrolConfigMgrGetScriptPath;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDropHasComponent* QueryDropHasComponent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDropHasComponent), heap, alignof(QueryDropHasComponent));
    auto* node = new (storage) QueryDropHasComponent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDropHasComponent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossDodongoFireCalcMoveDirection* QueryDungeonBossDodongoFireCalcMoveDirection::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossDodongoFireCalcMoveDirection), heap, alignof(QueryDungeonBossDodongoFireCalcMoveDirection));
    auto* node = new (storage) QueryDungeonBossDodongoFireCalcMoveDirection;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossDodongoFireCalcMoveDirection;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossDodongoGetCornerPosFromNumber* QueryDungeonBossDodongoGetCornerPosFromNumber::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossDodongoGetCornerPosFromNumber), heap, alignof(QueryDungeonBossDodongoGetCornerPosFromNumber));
    auto* node = new (storage) QueryDungeonBossDodongoGetCornerPosFromNumber;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossDodongoGetCornerPosFromNumber;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDungeonBossGanonGetDesiredLockOnStateType* QueryDungeonBossGanonGetDesiredLockOnStateType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDungeonBossGanonGetDesiredLockOnStateType), heap, alignof(QueryDungeonBossGanonGetDesiredLockOnStateType));
    auto* node = new (storage) QueryDungeonBossGanonGetDesiredLockOnStateType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDungeonBossGanonGetDesiredLockOnStateType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryDynamicEquipmentIsPlayerGuardFront* QueryDynamicEquipmentIsPlayerGuardFront::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryDynamicEquipmentIsPlayerGuardFront), heap, alignof(QueryDynamicEquipmentIsPlayerGuardFront));
    auto* node = new (storage) QueryDynamicEquipmentIsPlayerGuardFront;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryDynamicEquipmentIsPlayerGuardFront;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEnemyCounterDstActorCount* QueryEnemyCounterDstActorCount::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEnemyCounterDstActorCount), heap, alignof(QueryEnemyCounterDstActorCount));
    auto* node = new (storage) QueryEnemyCounterDstActorCount;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEnemyCounterDstActorCount;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEnemyIsCounterShockWave* QueryEnemyIsCounterShockWave::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEnemyIsCounterShockWave), heap, alignof(QueryEnemyIsCounterShockWave));
    auto* node = new (storage) QueryEnemyIsCounterShockWave;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEnemyIsCounterShockWave;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentGetEquipWeaponType* QueryEquipmentGetEquipWeaponType::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentGetEquipWeaponType), heap, alignof(QueryEquipmentGetEquipWeaponType));
    auto* node = new (storage) QueryEquipmentGetEquipWeaponType;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentGetEquipWeaponType;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentGetEquipmentUserASData* QueryEquipmentGetEquipmentUserASData::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentGetEquipmentUserASData), heap, alignof(QueryEquipmentGetEquipmentUserASData));
    auto* node = new (storage) QueryEquipmentGetEquipmentUserASData;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentGetEquipmentUserASData;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentHasBowEquipped* QueryEquipmentHasBowEquipped::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentHasBowEquipped), heap, alignof(QueryEquipmentHasBowEquipped));
    auto* node = new (storage) QueryEquipmentHasBowEquipped;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentHasBowEquipped;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentIsBadConditionEquipmentUser* QueryEquipmentIsBadConditionEquipmentUser::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentIsBadConditionEquipmentUser), heap, alignof(QueryEquipmentIsBadConditionEquipmentUser));
    auto* node = new (storage) QueryEquipmentIsBadConditionEquipmentUser;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentIsBadConditionEquipmentUser;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentIsPlayerGuardFailure* QueryEquipmentIsPlayerGuardFailure::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentIsPlayerGuardFailure), heap, alignof(QueryEquipmentIsPlayerGuardFailure));
    auto* node = new (storage) QueryEquipmentIsPlayerGuardFailure;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentIsPlayerGuardFailure;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentParentIsLifted* QueryEquipmentParentIsLifted::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentParentIsLifted), heap, alignof(QueryEquipmentParentIsLifted));
    auto* node = new (storage) QueryEquipmentParentIsLifted;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentParentIsLifted;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserGetNPCValidEquipmentState* QueryEquipmentUserGetNPCValidEquipmentState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserGetNPCValidEquipmentState), heap, alignof(QueryEquipmentUserGetNPCValidEquipmentState));
    auto* node = new (storage) QueryEquipmentUserGetNPCValidEquipmentState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserGetNPCValidEquipmentState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserHasComponent* QueryEquipmentUserHasComponent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserHasComponent), heap, alignof(QueryEquipmentUserHasComponent));
    auto* node = new (storage) QueryEquipmentUserHasComponent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserHasComponent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsChargingBow* QueryEquipmentUserIsChargingBow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsChargingBow), heap, alignof(QueryEquipmentUserIsChargingBow));
    auto* node = new (storage) QueryEquipmentUserIsChargingBow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsChargingBow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsEquipStateDrawnAny* QueryEquipmentUserIsEquipStateDrawnAny::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsEquipStateDrawnAny), heap, alignof(QueryEquipmentUserIsEquipStateDrawnAny));
    auto* node = new (storage) QueryEquipmentUserIsEquipStateDrawnAny;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsEquipStateDrawnAny;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsSetStaticEquipmentSlot* QueryEquipmentUserIsSetStaticEquipmentSlot::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsSetStaticEquipmentSlot), heap, alignof(QueryEquipmentUserIsSetStaticEquipmentSlot));
    auto* node = new (storage) QueryEquipmentUserIsSetStaticEquipmentSlot;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsSetStaticEquipmentSlot;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsVisibleStaticEquipment* QueryEquipmentUserIsVisibleStaticEquipment::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsVisibleStaticEquipment), heap, alignof(QueryEquipmentUserIsVisibleStaticEquipment));
    auto* node = new (storage) QueryEquipmentUserIsVisibleStaticEquipment;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsVisibleStaticEquipment;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsWeaponBurnable* QueryEquipmentUserIsWeaponBurnable::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsWeaponBurnable), heap, alignof(QueryEquipmentUserIsWeaponBurnable));
    auto* node = new (storage) QueryEquipmentUserIsWeaponBurnable;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsWeaponBurnable;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryEquipmentUserIsWeaponWetting* QueryEquipmentUserIsWeaponWetting::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryEquipmentUserIsWeaponWetting), heap, alignof(QueryEquipmentUserIsWeaponWetting));
    auto* node = new (storage) QueryEquipmentUserIsWeaponWetting;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryEquipmentUserIsWeaponWetting;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFindRailIndexByInstanceName* QueryFindRailIndexByInstanceName::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFindRailIndexByInstanceName), heap, alignof(QueryFindRailIndexByInstanceName));
    auto* node = new (storage) QueryFindRailIndexByInstanceName;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFindRailIndexByInstanceName;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFireTempleRiseFloorCheckGroundPos* QueryFireTempleRiseFloorCheckGroundPos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFireTempleRiseFloorCheckGroundPos), heap, alignof(QueryFireTempleRiseFloorCheckGroundPos));
    auto* node = new (storage) QueryFireTempleRiseFloorCheckGroundPos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFireTempleRiseFloorCheckGroundPos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishDebugInfo* QueryFishDebugInfo::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishDebugInfo), heap, alignof(QueryFishDebugInfo));
    auto* node = new (storage) QueryFishDebugInfo;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishDebugInfo;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishGetBoolParam* QueryFishGetBoolParam::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetBoolParam), heap, alignof(QueryFishGetBoolParam));
    auto* node = new (storage) QueryFishGetBoolParam;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetBoolParam;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishGetCurGear* QueryFishGetCurGear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetCurGear), heap, alignof(QueryFishGetCurGear));
    auto* node = new (storage) QueryFishGetCurGear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetCurGear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishGetEscapePos* QueryFishGetEscapePos::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetEscapePos), heap, alignof(QueryFishGetEscapePos));
    auto* node = new (storage) QueryFishGetEscapePos;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetEscapePos;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryFishGetEscapeTargetPosFromContact* QueryFishGetEscapeTargetPosFromContact::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryFishGetEscapeTargetPosFromContact), heap, alignof(QueryFishGetEscapeTargetPosFromContact));
    auto* node = new (storage) QueryFishGetEscapeTargetPosFromContact;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__QueryFishGetEscapeTargetPosFromContact;
    return node;
}
}  // namespace game::ai

