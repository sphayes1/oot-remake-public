#include "game/cls/autoNodeDestroy04.h"

extern "C" {
void finalizeOneShotPlayerEquipDynamicEquipmentFromGameData_80e06ec0(void* node);
void finalizeOneShotPlayerEquipmentMasterSwordShine_80e06ef0(void* node);
void finalizeOneShotPlayerFadeVoice_80e06f60(void* node);
void finalizeOneShotPlayerForceLookIKVariationDefault_80e06fd0(void* node);
void finalizeOneShotPlayerHealMPMax_80e07040(void* node);
void finalizeOneShotPlayerOffMotionTypeStatic_80e070b0(void* node);
void finalizeOneShotPlayerOnMotionTypeStatic_80e07120(void* node);
void finalizeOneShotPlayerRagdollPause_80e07190(void* node);
void finalizeOneShotPlayerRagdollUnpause_80e07200(void* node);
void finalizeOneShotPlayerRequestEquipmentDrawn_80e07230(void* node);
void finalizeOneShotPlayerResetGrabTargetActor_80e072a0(void* node);
void finalizeOneShotPlayerResetMainActionStatus_80e07310(void* node);
void finalizeOneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit_80e07380(void* node);
void finalizeOneShotPlayerResetSpActionStatus_80e073f0(void* node);
void finalizeOneShotPlayerResetSubActionStatus_80e07460(void* node);
void finalizeOneShotPlayerRestoreBootsChange_80e074d0(void* node);
void finalizeOneShotPlayerRideOnLastRiddenAnimal_80e07540(void* node);
void finalizeOneShotPlayerSetBattleMode_80e07570(void* node);
void finalizeOneShotPlayerSetGrabTargetActor_80e075e0(void* node);
void finalizeOneShotPlayerSetInvincibleAfterFaroreWind_80e07650(void* node);
void finalizeOneShotPlayerSetPostSensorResetFlag_80e07680(void* node);
void finalizeOneShotPlayerSetSelectedItem_80e076b0(void* node);
void finalizeOneShotPlayerSetSubActionStatus_80e076e0(void* node);
void finalizeOneShotPlayerSetTimerInvalidDoAction_80e07710(void* node);
void finalizeOneShotPlayerTemporaryBootsChange_80e07740(void* node);
void finalizeOneShotPlayerUnequipGlassTruth_80e077b0(void* node);
void finalizeOneShotPlayerUseFairy_80e07820(void* node);
void finalizeOneShotPlayerUseFairyRecover_80e07850(void* node);
void finalizeOneShotPreActorSetIsForbitDeleteForObjectSafeCheck_80e07880(void* node);
void finalizeOneShotPushbackToLimiterActorCountMgr_80e078b0(void* node);
void finalizeOneShotRequestOpenLocationUI_80e07af0(void* node);
void finalizeOneShotRequestUnregisterLocation_80e07b20(void* node);
void finalizeOneShotSetNonStructGameDataBoolArrayAllOnce_80e07c10(void* node);
void finalizeOneShotSetTimerInvalidAttentionLockOn_80e07d00(void* node);
void finalizeOneShotShootableRequestSleep_80e07d70(void* node);
void finalizeOneShotShooterRequestSleep_80e07da0(void* node);
void finalizeOneShotShowItemInvalidateShadow_80e07e10(void* node);
void finalizeOneShotSmallFarmPlantedBeans_80e07e40(void* node);
void finalizeOneShotSoundStartCameraAnimKey_80e07e70(void* node);
void finalizeOneShotStepSwitchGenericRequestCameraShake_80e07f70(void* node);
void finalizeOneshotEventPlayerGetOff_80e080a0(void* node);
void finalizeOneshotEventPlayerLookAtObject_80e080d0(void* node);
void finalizeOneshotEventPlayerResetBoneControl_80e08100(void* node);
void finalizeOneshotGenericClearSpeaker_80e08170(void* node);
void finalizeOneshotPlayerResetVirtualKeyTrigAttackWithPreInput_80e08220(void* node);
void finalizeQueryASGetEndFrame_80e082d0(void* node);
void finalizeQueryASGetHoldEventSwordCancel_80e083a0(void* node);
void finalizeQueryActorGetIsRespawn_80e08470(void* node);
void finalizeQueryActorGetLinkInstanceID_80e084a0(void* node);
void finalizeQueryActorHolderGetBoolToBlackboard_80e08750(void* node);
void finalizeQueryActorHolderGetMaxSizeOfActorHolderData_80e087e0(void* node);
void finalizeQueryActorHolderIsAllHoldActorSleepState_80e08870(void* node);
void finalizeQueryAttentionSystemLockOnCursorInfo_80e088a0(void* node);
void finalizeQueryAutoPlacementMgrSearchElementIndex_80e08930(void* node);
void finalizeQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn_80e08960(void* node);
void finalizeQueryBancStartPosByName_80e08b70(void* node);
void finalizeQueryBlackboardGetActor(void* node);
void finalizeQueryBlueFishOnMovingElevator_80e08c70(void* node);
void finalizeQueryBoomerangIsContactEntityEnemy_80e08d40(void* node);
void finalizeQueryBoomerangIsSameRoomPlayer_80e08d70(void* node);
void finalizeQueryCameraCalcFovyByTargetAABB_80e08e40(void* node);
void finalizeQueryCameraCheckIsCameraAnimeConflictCameraCollision_80e08f10(void* node);
void finalizeQueryCameraCheckOcclusionToTarget_80e08fe0(void* node);
void finalizeQueryCameraCheckRayCastForMoveToTarget_80e090b0(void* node);
void finalizeQueryCameraGetCameraWorldDirectionVector_80e090e0(void* node);
void finalizeQueryCameraOutputCameraCollisionMode_80e091b0(void* node);
void finalizeQueryCheckActorName_80e09320(void* node);
void finalizeQueryCheckRayCastForBasedOnLookAt_80e09530(void* node);
void finalizeQueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime_80e09600(void* node);
void finalizeQueryEquipmentIsEquiped_80e09a90(void* node);
void finalizeQueryEquipmentPlayerIsOnSubActionStatus_80e09ac0(void* node);
void finalizeQueryEquipmentUserIsStateDrawnDynamicEquipmentSlot_80e09b90(void* node);
void finalizeQueryEquipmentUserTryGetHookshotHookState_80e09bc0(void* node);
void finalizeQueryEventGreetTypeToHelloType_80e09c90(void* node);
void finalizeQueryEventPlayerCheckStandUpType_80e09cc0(void* node);
void finalizeQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir_80e09d90(void* node);
void finalizeQueryFishBlueFindTarget_80e09e60(void* node);
void finalizeQueryGameDataCheckElapsedNaviTime_80e09f30(void* node);
void finalizeQueryGameDataGetHavePlayedNaviBalloonMessage_80e09f60(void* node);
void finalizeQueryGenericCheckStateAbyss_80e09f90(void* node);
void finalizeQueryGenericGetCameraCollisionLookAtActor_80e0a060(void* node);
void finalizeQueryGenericGetCameraEntityByID_80e0a130(void* node);
void finalizeQueryGenericGetInputCameraEntityInfo_80e0a160(void* node);
void finalizeQueryGenericIsPlayerCameraEventAfterConnecting_80e0a2d0(void* node);
void finalizeQueryGetCameraForwardDir_80e0a440(void* node);
void finalizeQueryGetCurrentMenu_80e0a650(void* node);
void finalizeQueryGetF32FromWorldMgrParam_80e0a7c0(void* node);
void finalizeQueryGetGameDataFloat_80e0a890(void* node);
void finalizeQueryGetGameDataVector3_80e0a8c0(void* node);
void finalizeQueryGetInterestEmitType_80e0a8f0(void* node);
void finalizeQueryGetMenuActorDisplayType_80e0ab00(void* node);
void finalizeQueryGetNaviBalloonEventName_80e0ac70(void* node);
void finalizeQueryGetPlayerSubDeathReason_80e0ad40(void* node);
void finalizeQueryGetPosMoveToEventStarterLinkAnchorFrontDir_80e0ae10(void* node);
void finalizeQueryGetPositionAndRotationConstraint_80e0ae40(void* node);
void finalizeQueryGetSpeakerPos_80e0afb0(void* node);
void finalizeQueryHookshotIsHitEntity_80e0b080(void* node);
void finalizeQueryIsActiveNaviHintSign_80e0b150(void* node);
void finalizeQueryIsActorWarped_80e0b180(void* node);
void finalizeQueryIsAnyDependency_80e0b1b0(void* node);
void finalizeQueryIsAttentionLockOnNavi_80e0b1e0(void* node);
void finalizeQueryIsHitAbilityChangeAreaForSceneChange_80e0b350(void* node);
void finalizeQueryIsHorseEponaNear_80e0b420(void* node);
void finalizeQueryIsNaviAreaHint_80e0b450(void* node);
void finalizeQueryIsNaviAttentionEqualEventStarter_80e0b520(void* node);
void finalizeQueryIsRupeeMax_80e0b910(void* node);
void finalizeQueryIsShowLocationUIFirstTimeInDemo_80e0b940(void* node);
void finalizeQueryIsSomeSafetyProcessing_80e0b970(void* node);
void finalizeQueryLODGetAreaDistance_80e0b9a0(void* node);
void finalizeQueryLifeIsDamagedFromReflectedShootable_80e0ba70(void* node);
void finalizeQueryLifterGetLiftGrade_80e0baa0(void* node);
void finalizeQueryLifterIsEnableRequestPuttingAway_80e0bb70(void* node);
void finalizeQueryMathF32Min2_80e0bba0(void* node);
void finalizeQueryMathRoundAngle_80e0bbd0(void* node);
void finalizeQueryMathSlerpMatrix33f_80e0bc00(void* node);
void finalizeQueryMelodyTypeForNormal_80e0bc30(void* node);
void finalizeQueryNaviCalcSpeedForEnemy(void* node);
void finalizeQueryNaviDecideTargetPos_80e0bd30(void* node);
void finalizeQueryNaviGetAnchor_80e0bd60(void* node);
void finalizeQueryNaviGetArrivedPositionDiff_80e0bd90(void* node);
void finalizeQueryNaviGetCautionLifePos_80e0bdc0(void* node);
void finalizeQueryNaviGetExtensionMessageId_80e0be90(void* node);
void finalizeQueryNaviGetGrabASCommand_80e0bec0(void* node);
void finalizeQueryNaviGetHintCameraTargetInfo_80e0bef0(void* node);
void finalizeQueryNaviGetLookDirYLimit_80e0bf20(void* node);
void finalizeQueryNaviGetPosGameOver_80e0c0a0(void* node);
void finalizeQueryNaviGetPosOcarinaPlaying_80e0c0d0(void* node);
void finalizeQueryNaviGetPosTreasureboxSmall_80e0c100(void* node);
void finalizeQueryNaviGetWaitPositionCenterLeftRight_80e0c1d0(void* node);
void finalizeQueryNaviIsLockOnCursorFromBottom_80e0c200(void* node);
void finalizeQueryNaviIsPlayerActionVerbAttr_80e0c230(void* node);
void finalizeQueryNaviIsWaitPlayerStateDrawnFishingRod_80e0c260(void* node);
void finalizeQueryNearAnchorPos_80e0c330(void* node);
void finalizeQueryNpcFeverMaskBalloonMessageParamGetMstxtLabel_80e0c360(void* node);
void finalizeQueryNpcKokiri006TurnToBalloonMessageParamGetInfo_80e0c390(void* node);
void finalizeQueryOcarinaMgrPlayingAutoNow_80e0c3c0(void* node);
void finalizeQueryPhysicsCheckContactPlayer_80e0c710(void* node);
void finalizeQueryPhysicsCheckPlayerContactSongOfTimeBlock_80e0c740(void* node);
void finalizeQueryPhysicsSliderConstraintGetSliderLimit_80e0c810(void* node);
void finalizeQueryPlayerASIsActiveHoldEvent_80e0c840(void* node);
void finalizeQueryPlayerCalcActorRelativeDigitalInput_80e0c870(void* node);
void finalizeQueryPlayerCameraControllerInput_80e0c940(void* node);
void finalizeQueryPlayerCheckLeftStickLength_80e0c970(void* node);
void finalizeQueryPlayerGetCurrentGrabObjTypeForAS_80e0c9a0(void* node);
void finalizeQueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80e0ca70(void* node);
void finalizeQueryPlayerGetRideTargetPos_80e0caa0(void* node);
void finalizeQueryPlayerGetSelectedBoots_80e0cb70(void* node);
void finalizeQueryPlayerGetSelectedItem_80e0cc40(void* node);
void finalizeQueryPlayerHavePlayedPushPullFailEvent_80e0cc70(void* node);
void finalizeQueryPlayerIsAbleWarp_80e0cd40(void* node);
void finalizeQueryPlayerIsCameraResetInterpolating_80e0cd70(void* node);
void finalizeQueryPlayerIsEnoughMPFaroreWindWarp_80e0ce40(void* node);
void finalizeQueryPlayerIsEquipMiniGameItem_80e0cf10(void* node);
void finalizeQueryPlayerIsEquipSinkLure_80e0cfe0(void* node);
void finalizeQueryPlayerIsKeepLiftableDoorMove_80e0d0b0(void* node);
void finalizeQueryPlayerIsMainActionReaction_80e0d0e0(void* node);
void finalizeQueryPlayerShootableInAbilityChangeArea_80e0d1b0(void* node);
void finalizeQueryPouchPlayerASInfo_80e0d1e0(void* node);
void finalizeQueryRiderGetRidingTargetVelocity_80e0d330(void* node);
void finalizeQuerySearchEventActorByNameAndGetActorPositionCalculatorPos_80e0d400(void* node);
void finalizeQueryShooterIsShootableState_80e0d430(void* node);
void finalizeQueryStepSwitchCanPlayerOnState_80e0d500(void* node);
void finalizeQueryStepSwitchInWaterIsContactPlayerEquipBoots(void* node);
void finalizeQueryStepSwitchIsOnGrabPushPullPlayer_80e0d560(void* node);
void finalizeQueryTargetIsPreDynamicEquipmentState_80e0d590(void* node);
void finalize_LocalModule_d56e312d7b1bModule_80e0d700(void* node);
void finalizeSelectorEventQueryCheckPlayerAbyssType_80e0d730(void* node);
void finalizeSelectorEventQueryCheckPlayerState_80e0d760(void* node);
void finalizeSelectorEventQueryPlayerCheckRideHorse_80e0d790(void* node);
void finalizeSelectorPlayerBackFlip(void* node);
void finalizeSelectorPlayerChargeSelector(void* node);
void finalizeSelectorPlayerDoAction_80e0d820(void* node);
void finalizeSelectorPlayerGrabPushPull_80e0d850(void* node);
void finalizeSelectorPlayerPreLift_80e0d880(void* node);
void finalizeSelectorPlayerRolling_80e0d8b0(void* node);
void finalizeSelectorPlayerSchedulerAnimalGlide(void* node);
void finalizeSelectorPlayerSchedulerBackFlip_80e0d910(void* node);
void finalizeSelectorPlayerSchedulerBasicAttack_80e0d940(void* node);
void finalizeSelectorPlayerSchedulerBootsChange_80e0d970(void* node);
void finalizeSelectorPlayerSchedulerBreakFrozen_80e0d9a0(void* node);
void finalizeSelectorPlayerSchedulerCharge_80e0d9d0(void* node);
void finalizeSelectorPlayerSchedulerChargeAttack_80e0da00(void* node);
void finalizeSelectorPlayerSchedulerClamber_80e0da30(void* node);
void finalizeSelectorPlayerSchedulerCliffHold_80e0da60(void* node);
void finalizeSelectorPlayerSchedulerCliffHoldJump_80e0da90(void* node);
void finalizeSelectorPlayerSchedulerClimb_80e0dac0(void* node);
void finalizeSelectorPlayerSchedulerClimbLadder_80e0daf0(void* node);
void finalizeSelectorPlayerSchedulerCrawl_80e0db20(void* node);
void finalizeSelectorPlayerSchedulerCrouchGuard_80e0db50(void* node);
void finalizeSelectorPlayerSchedulerDebug_80e0db80(void* node);
void finalizeSelectorPlayerSchedulerDodgeAttack_80e0dbb0(void* node);
void finalizeSelectorPlayerSchedulerFall_80e0dbe0(void* node);
void finalizeSelectorPlayerSchedulerFishing_80e0dc10(void* node);
void finalizeSelectorPlayerSchedulerGetOff_80e0dc40(void* node);
void finalizeSelectorPlayerSchedulerGrabPushPull_80e0dc70(void* node);
void finalizeSelectorPlayerSchedulerHookshotShoot_80e0dca0(void* node);
void finalizeSelectorPlayerSchedulerJump_80e0dcd0(void* node);
void finalizeSelectorPlayerSchedulerJumpAttack_80e0dd00(void* node);
void finalizeSelectorPlayerSchedulerLDamageStandUp_80e0dd30(void* node);
void finalizeSelectorPlayerSchedulerLand_80e0dd60(void* node);
void finalizeSelectorPlayerSchedulerLockOnMove_80e0dd90(void* node);
void finalizeSelectorPlayerSchedulerLockOnWait_80e0ddc0(void* node);
void finalizeSelectorPlayerSchedulerMain_80e0ddf0(void* node);
void finalizeSelectorPlayerSchedulerOpenDoor_80e0de20(void* node);
void finalizeSelectorPlayerSchedulerPlayMusic_80e0de50(void* node);
void finalizeSelectorPlayerSchedulerPreLift_80e0de80(void* node);
void finalizeSelectorPlayerSchedulerPutObject_80e0deb0(void* node);
void finalizeSelectorPlayerSchedulerRangedAttack_80e0dee0(void* node);
void finalizeSelectorPlayerSchedulerReaction_80e0df10(void* node);
void finalizeSelectorPlayerSchedulerReactionAbsorbShoot_80e0df40(void* node);
void finalizeSelectorPlayerSchedulerReactionAttackCollide_80e0df70(void* node);
void finalizeSelectorPlayerSchedulerReactionBurning_80e0dfa0(void* node);
void finalizeSelectorPlayerSchedulerReactionCrouchGuard_80e0dfd0(void* node);
void finalizeSelectorPlayerSchedulerReactionFrozen_80e0e000(void* node);
void finalizeSelectorPlayerSchedulerReactionGuard_80e0e030(void* node);
void finalizeSelectorPlayerSchedulerReactionGuardBeam_80e0e060(void* node);
void finalizeSelectorPlayerSchedulerReactionGuardBreak_80e0e090(void* node);
void finalizeSelectorPlayerSchedulerReactionGuardFaile_80e0e0c0(void* node);
void finalizeSelectorPlayerSchedulerReactionGuardJustRepelled_80e0e0f0(void* node);
void finalizeSelectorPlayerSchedulerReactionGustKnockBack_80e0e120(void* node);
void finalizeSelectorPlayerSchedulerReactionHugeHit_80e0e150(void* node);
void finalizeSelectorPlayerSchedulerReactionLandDamage_80e0e180(void* node);
void finalizeSelectorPlayerSchedulerReactionMediumHit_80e0e1b0(void* node);
void finalizeSelectorPlayerSchedulerReactionNayruLoveGuard_80e0e1e0(void* node);
void finalizeSelectorPlayerSchedulerReactionNayruLoveGuardBreak_80e0e210(void* node);
void finalizeSelectorPlayerSchedulerReactionParalyze_80e0e240(void* node);
void finalizeSelectorPlayerSchedulerReactionPreAbyss_80e0e270(void* node);
void finalizeSelectorPlayerSchedulerReactionPreDie_80e0e2a0(void* node);
void finalizeSelectorPlayerSchedulerReactionPreEvent_80e0e2d0(void* node);
void finalizeSelectorPlayerSchedulerReactionRestraintRideOnEnemy_80e0e300(void* node);
void finalizeSelectorPlayerSchedulerReactionRestraintRideOnPlayer_80e0e330(void* node);
void finalizeSelectorPlayerSchedulerReactionRestraintRideOnSword_80e0e360(void* node);
void finalizeSelectorPlayerSchedulerReactionSleepParalysis_80e0e390(void* node);
void finalizeSelectorPlayerSchedulerReactionSmallHit_80e0e3c0(void* node);
void finalizeSelectorPlayerSchedulerReactionStrongGustKnockBack_80e0e3f0(void* node);
void finalizeSelectorPlayerSchedulerReactionWeakGustKnockBack_80e0e420(void* node);
void finalizeSelectorPlayerSchedulerReleaseRestraint_80e0e450(void* node);
void finalizeSelectorPlayerSchedulerRide_80e0e480(void* node);
void finalizeSelectorPlayerSchedulerRideJump_80e0e4b0(void* node);
void finalizeSelectorPlayerSchedulerRolling_80e0e4e0(void* node);
void finalizeSelectorPlayerSchedulerShowItem_80e0e510(void* node);
void finalizeSelectorPlayerSchedulerSideStep_80e0e540(void* node);
void finalizeSelectorPlayerSchedulerSlide_80e0e570(void* node);
void finalizeSelectorPlayerSchedulerSlideLand_80e0e5a0(void* node);
void finalizeSelectorPlayerSchedulerSlippingDown_80e0e5d0(void* node);
void finalizeSelectorPlayerSchedulerStepOn_80e0e600(void* node);
void finalizeSelectorPlayerSchedulerSwim_80e0e630(void* node);
void finalizeSelectorPlayerSchedulerThrowObject_80e0e660(void* node);
void finalizeSelectorPlayerSchedulerUseDinFire_80e0e690(void* node);
void finalizeSelectorPlayerSchedulerUseEmptyBottle_80e0e6c0(void* node);
}

namespace game::cls {

void OneShotPlayerEquipDynamicEquipmentFromGameData_80e06ec0::destroy() {
    finalizeOneShotPlayerEquipDynamicEquipmentFromGameData_80e06ec0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerEquipmentMasterSwordShine_80e06ef0::destroy() {
    finalizeOneShotPlayerEquipmentMasterSwordShine_80e06ef0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerFadeVoice_80e06f60::destroy() {
    finalizeOneShotPlayerFadeVoice_80e06f60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerForceLookIKVariationDefault_80e06fd0::destroy() {
    finalizeOneShotPlayerForceLookIKVariationDefault_80e06fd0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerHealMPMax_80e07040::destroy() {
    finalizeOneShotPlayerHealMPMax_80e07040(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerOffMotionTypeStatic_80e070b0::destroy() {
    finalizeOneShotPlayerOffMotionTypeStatic_80e070b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerOnMotionTypeStatic_80e07120::destroy() {
    finalizeOneShotPlayerOnMotionTypeStatic_80e07120(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerRagdollPause_80e07190::destroy() {
    finalizeOneShotPlayerRagdollPause_80e07190(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerRagdollUnpause_80e07200::destroy() {
    finalizeOneShotPlayerRagdollUnpause_80e07200(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerRequestEquipmentDrawn_80e07230::destroy() {
    finalizeOneShotPlayerRequestEquipmentDrawn_80e07230(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerResetGrabTargetActor_80e072a0::destroy() {
    finalizeOneShotPlayerResetGrabTargetActor_80e072a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerResetMainActionStatus_80e07310::destroy() {
    finalizeOneShotPlayerResetMainActionStatus_80e07310(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit_80e07380::destroy() {
    finalizeOneShotPlayerResetMaxFloatBuoyancyAccelGravityUnit_80e07380(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerResetSpActionStatus_80e073f0::destroy() {
    finalizeOneShotPlayerResetSpActionStatus_80e073f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerResetSubActionStatus_80e07460::destroy() {
    finalizeOneShotPlayerResetSubActionStatus_80e07460(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerRestoreBootsChange_80e074d0::destroy() {
    finalizeOneShotPlayerRestoreBootsChange_80e074d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerRideOnLastRiddenAnimal_80e07540::destroy() {
    finalizeOneShotPlayerRideOnLastRiddenAnimal_80e07540(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetBattleMode_80e07570::destroy() {
    finalizeOneShotPlayerSetBattleMode_80e07570(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetGrabTargetActor_80e075e0::destroy() {
    finalizeOneShotPlayerSetGrabTargetActor_80e075e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetInvincibleAfterFaroreWind_80e07650::destroy() {
    finalizeOneShotPlayerSetInvincibleAfterFaroreWind_80e07650(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetPostSensorResetFlag_80e07680::destroy() {
    finalizeOneShotPlayerSetPostSensorResetFlag_80e07680(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetSelectedItem_80e076b0::destroy() {
    finalizeOneShotPlayerSetSelectedItem_80e076b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetSubActionStatus_80e076e0::destroy() {
    finalizeOneShotPlayerSetSubActionStatus_80e076e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetTimerInvalidDoAction_80e07710::destroy() {
    finalizeOneShotPlayerSetTimerInvalidDoAction_80e07710(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerTemporaryBootsChange_80e07740::destroy() {
    finalizeOneShotPlayerTemporaryBootsChange_80e07740(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerUnequipGlassTruth_80e077b0::destroy() {
    finalizeOneShotPlayerUnequipGlassTruth_80e077b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerUseFairy_80e07820::destroy() {
    finalizeOneShotPlayerUseFairy_80e07820(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerUseFairyRecover_80e07850::destroy() {
    finalizeOneShotPlayerUseFairyRecover_80e07850(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPreActorSetIsForbitDeleteForObjectSafeCheck_80e07880::destroy() {
    finalizeOneShotPreActorSetIsForbitDeleteForObjectSafeCheck_80e07880(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPushbackToLimiterActorCountMgr_80e078b0::destroy() {
    finalizeOneShotPushbackToLimiterActorCountMgr_80e078b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestOpenLocationUI_80e07af0::destroy() {
    finalizeOneShotRequestOpenLocationUI_80e07af0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUnregisterLocation_80e07b20::destroy() {
    finalizeOneShotRequestUnregisterLocation_80e07b20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataBoolArrayAllOnce_80e07c10::destroy() {
    finalizeOneShotSetNonStructGameDataBoolArrayAllOnce_80e07c10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetTimerInvalidAttentionLockOn_80e07d00::destroy() {
    finalizeOneShotSetTimerInvalidAttentionLockOn_80e07d00(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotShootableRequestSleep_80e07d70::destroy() {
    finalizeOneShotShootableRequestSleep_80e07d70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotShooterRequestSleep_80e07da0::destroy() {
    finalizeOneShotShooterRequestSleep_80e07da0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotShowItemInvalidateShadow_80e07e10::destroy() {
    finalizeOneShotShowItemInvalidateShadow_80e07e10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSmallFarmPlantedBeans_80e07e40::destroy() {
    finalizeOneShotSmallFarmPlantedBeans_80e07e40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundStartCameraAnimKey_80e07e70::destroy() {
    finalizeOneShotSoundStartCameraAnimKey_80e07e70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotStepSwitchGenericRequestCameraShake_80e07f70::destroy() {
    finalizeOneShotStepSwitchGenericRequestCameraShake_80e07f70(this);
    ::operator delete(this, sizeof(*this));
}

void OneshotEventPlayerGetOff_80e080a0::destroy() {
    finalizeOneshotEventPlayerGetOff_80e080a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneshotEventPlayerLookAtObject_80e080d0::destroy() {
    finalizeOneshotEventPlayerLookAtObject_80e080d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneshotEventPlayerResetBoneControl_80e08100::destroy() {
    finalizeOneshotEventPlayerResetBoneControl_80e08100(this);
    ::operator delete(this, sizeof(*this));
}

void OneshotGenericClearSpeaker_80e08170::destroy() {
    finalizeOneshotGenericClearSpeaker_80e08170(this);
    ::operator delete(this, sizeof(*this));
}

void OneshotPlayerResetVirtualKeyTrigAttackWithPreInput_80e08220::destroy() {
    finalizeOneshotPlayerResetVirtualKeyTrigAttackWithPreInput_80e08220(this);
    ::operator delete(this, sizeof(*this));
}

void QueryASGetEndFrame_80e082d0::destroy() {
    finalizeQueryASGetEndFrame_80e082d0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryASGetHoldEventSwordCancel_80e083a0::destroy() {
    finalizeQueryASGetHoldEventSwordCancel_80e083a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorGetIsRespawn_80e08470::destroy() {
    finalizeQueryActorGetIsRespawn_80e08470(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorGetLinkInstanceID_80e084a0::destroy() {
    finalizeQueryActorGetLinkInstanceID_80e084a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorHolderGetBoolToBlackboard_80e08750::destroy() {
    finalizeQueryActorHolderGetBoolToBlackboard_80e08750(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorHolderGetMaxSizeOfActorHolderData_80e087e0::destroy() {
    finalizeQueryActorHolderGetMaxSizeOfActorHolderData_80e087e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryActorHolderIsAllHoldActorSleepState_80e08870::destroy() {
    finalizeQueryActorHolderIsAllHoldActorSleepState_80e08870(this);
    ::operator delete(this, sizeof(*this));
}

void QueryAttentionSystemLockOnCursorInfo_80e088a0::destroy() {
    finalizeQueryAttentionSystemLockOnCursorInfo_80e088a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryAutoPlacementMgrSearchElementIndex_80e08930::destroy() {
    finalizeQueryAutoPlacementMgrSearchElementIndex_80e08930(this);
    ::operator delete(this, sizeof(*this));
}

void QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn_80e08960::destroy() {
    finalizeQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn_80e08960(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBancStartPosByName_80e08b70::destroy() {
    finalizeQueryBancStartPosByName_80e08b70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBlackboardGetActor::destroy() {
    finalizeQueryBlackboardGetActor(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBlueFishOnMovingElevator_80e08c70::destroy() {
    finalizeQueryBlueFishOnMovingElevator_80e08c70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBoomerangIsContactEntityEnemy_80e08d40::destroy() {
    finalizeQueryBoomerangIsContactEntityEnemy_80e08d40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryBoomerangIsSameRoomPlayer_80e08d70::destroy() {
    finalizeQueryBoomerangIsSameRoomPlayer_80e08d70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCameraCalcFovyByTargetAABB_80e08e40::destroy() {
    finalizeQueryCameraCalcFovyByTargetAABB_80e08e40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCameraCheckIsCameraAnimeConflictCameraCollision_80e08f10::destroy() {
    finalizeQueryCameraCheckIsCameraAnimeConflictCameraCollision_80e08f10(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCameraCheckOcclusionToTarget_80e08fe0::destroy() {
    finalizeQueryCameraCheckOcclusionToTarget_80e08fe0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCameraCheckRayCastForMoveToTarget_80e090b0::destroy() {
    finalizeQueryCameraCheckRayCastForMoveToTarget_80e090b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCameraGetCameraWorldDirectionVector_80e090e0::destroy() {
    finalizeQueryCameraGetCameraWorldDirectionVector_80e090e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCameraOutputCameraCollisionMode_80e091b0::destroy() {
    finalizeQueryCameraOutputCameraCollisionMode_80e091b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCheckActorName_80e09320::destroy() {
    finalizeQueryCheckActorName_80e09320(this);
    ::operator delete(this, sizeof(*this));
}

void QueryCheckRayCastForBasedOnLookAt_80e09530::destroy() {
    finalizeQueryCheckRayCastForBasedOnLookAt_80e09530(this);
    ::operator delete(this, sizeof(*this));
}

void QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime_80e09600::destroy() {
    finalizeQueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime_80e09600(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEquipmentIsEquiped_80e09a90::destroy() {
    finalizeQueryEquipmentIsEquiped_80e09a90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEquipmentPlayerIsOnSubActionStatus_80e09ac0::destroy() {
    finalizeQueryEquipmentPlayerIsOnSubActionStatus_80e09ac0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot_80e09b90::destroy() {
    finalizeQueryEquipmentUserIsStateDrawnDynamicEquipmentSlot_80e09b90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEquipmentUserTryGetHookshotHookState_80e09bc0::destroy() {
    finalizeQueryEquipmentUserTryGetHookshotHookState_80e09bc0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEventGreetTypeToHelloType_80e09c90::destroy() {
    finalizeQueryEventGreetTypeToHelloType_80e09c90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEventPlayerCheckStandUpType_80e09cc0::destroy() {
    finalizeQueryEventPlayerCheckStandUpType_80e09cc0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir_80e09d90::destroy() {
    finalizeQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir_80e09d90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryFishBlueFindTarget_80e09e60::destroy() {
    finalizeQueryFishBlueFindTarget_80e09e60(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGameDataCheckElapsedNaviTime_80e09f30::destroy() {
    finalizeQueryGameDataCheckElapsedNaviTime_80e09f30(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGameDataGetHavePlayedNaviBalloonMessage_80e09f60::destroy() {
    finalizeQueryGameDataGetHavePlayedNaviBalloonMessage_80e09f60(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericCheckStateAbyss_80e09f90::destroy() {
    finalizeQueryGenericCheckStateAbyss_80e09f90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericGetCameraCollisionLookAtActor_80e0a060::destroy() {
    finalizeQueryGenericGetCameraCollisionLookAtActor_80e0a060(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericGetCameraEntityByID_80e0a130::destroy() {
    finalizeQueryGenericGetCameraEntityByID_80e0a130(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericGetInputCameraEntityInfo_80e0a160::destroy() {
    finalizeQueryGenericGetInputCameraEntityInfo_80e0a160(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGenericIsPlayerCameraEventAfterConnecting_80e0a2d0::destroy() {
    finalizeQueryGenericIsPlayerCameraEventAfterConnecting_80e0a2d0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetCameraForwardDir_80e0a440::destroy() {
    finalizeQueryGetCameraForwardDir_80e0a440(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetCurrentMenu_80e0a650::destroy() {
    finalizeQueryGetCurrentMenu_80e0a650(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetF32FromWorldMgrParam_80e0a7c0::destroy() {
    finalizeQueryGetF32FromWorldMgrParam_80e0a7c0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetGameDataFloat_80e0a890::destroy() {
    finalizeQueryGetGameDataFloat_80e0a890(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetGameDataVector3_80e0a8c0::destroy() {
    finalizeQueryGetGameDataVector3_80e0a8c0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetInterestEmitType_80e0a8f0::destroy() {
    finalizeQueryGetInterestEmitType_80e0a8f0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetMenuActorDisplayType_80e0ab00::destroy() {
    finalizeQueryGetMenuActorDisplayType_80e0ab00(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetNaviBalloonEventName_80e0ac70::destroy() {
    finalizeQueryGetNaviBalloonEventName_80e0ac70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetPlayerSubDeathReason_80e0ad40::destroy() {
    finalizeQueryGetPlayerSubDeathReason_80e0ad40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetPosMoveToEventStarterLinkAnchorFrontDir_80e0ae10::destroy() {
    finalizeQueryGetPosMoveToEventStarterLinkAnchorFrontDir_80e0ae10(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetPositionAndRotationConstraint_80e0ae40::destroy() {
    finalizeQueryGetPositionAndRotationConstraint_80e0ae40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryGetSpeakerPos_80e0afb0::destroy() {
    finalizeQueryGetSpeakerPos_80e0afb0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryHookshotIsHitEntity_80e0b080::destroy() {
    finalizeQueryHookshotIsHitEntity_80e0b080(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsActiveNaviHintSign_80e0b150::destroy() {
    finalizeQueryIsActiveNaviHintSign_80e0b150(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsActorWarped_80e0b180::destroy() {
    finalizeQueryIsActorWarped_80e0b180(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsAnyDependency_80e0b1b0::destroy() {
    finalizeQueryIsAnyDependency_80e0b1b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsAttentionLockOnNavi_80e0b1e0::destroy() {
    finalizeQueryIsAttentionLockOnNavi_80e0b1e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsHitAbilityChangeAreaForSceneChange_80e0b350::destroy() {
    finalizeQueryIsHitAbilityChangeAreaForSceneChange_80e0b350(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsHorseEponaNear_80e0b420::destroy() {
    finalizeQueryIsHorseEponaNear_80e0b420(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsNaviAreaHint_80e0b450::destroy() {
    finalizeQueryIsNaviAreaHint_80e0b450(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsNaviAttentionEqualEventStarter_80e0b520::destroy() {
    finalizeQueryIsNaviAttentionEqualEventStarter_80e0b520(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsRupeeMax_80e0b910::destroy() {
    finalizeQueryIsRupeeMax_80e0b910(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsShowLocationUIFirstTimeInDemo_80e0b940::destroy() {
    finalizeQueryIsShowLocationUIFirstTimeInDemo_80e0b940(this);
    ::operator delete(this, sizeof(*this));
}

void QueryIsSomeSafetyProcessing_80e0b970::destroy() {
    finalizeQueryIsSomeSafetyProcessing_80e0b970(this);
    ::operator delete(this, sizeof(*this));
}

void QueryLODGetAreaDistance_80e0b9a0::destroy() {
    finalizeQueryLODGetAreaDistance_80e0b9a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryLifeIsDamagedFromReflectedShootable_80e0ba70::destroy() {
    finalizeQueryLifeIsDamagedFromReflectedShootable_80e0ba70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryLifterGetLiftGrade_80e0baa0::destroy() {
    finalizeQueryLifterGetLiftGrade_80e0baa0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryLifterIsEnableRequestPuttingAway_80e0bb70::destroy() {
    finalizeQueryLifterIsEnableRequestPuttingAway_80e0bb70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathF32Min2_80e0bba0::destroy() {
    finalizeQueryMathF32Min2_80e0bba0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathRoundAngle_80e0bbd0::destroy() {
    finalizeQueryMathRoundAngle_80e0bbd0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMathSlerpMatrix33f_80e0bc00::destroy() {
    finalizeQueryMathSlerpMatrix33f_80e0bc00(this);
    ::operator delete(this, sizeof(*this));
}

void QueryMelodyTypeForNormal_80e0bc30::destroy() {
    finalizeQueryMelodyTypeForNormal_80e0bc30(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviCalcSpeedForEnemy::destroy() {
    finalizeQueryNaviCalcSpeedForEnemy(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviDecideTargetPos_80e0bd30::destroy() {
    finalizeQueryNaviDecideTargetPos_80e0bd30(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetAnchor_80e0bd60::destroy() {
    finalizeQueryNaviGetAnchor_80e0bd60(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetArrivedPositionDiff_80e0bd90::destroy() {
    finalizeQueryNaviGetArrivedPositionDiff_80e0bd90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetCautionLifePos_80e0bdc0::destroy() {
    finalizeQueryNaviGetCautionLifePos_80e0bdc0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetExtensionMessageId_80e0be90::destroy() {
    finalizeQueryNaviGetExtensionMessageId_80e0be90(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetGrabASCommand_80e0bec0::destroy() {
    finalizeQueryNaviGetGrabASCommand_80e0bec0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetHintCameraTargetInfo_80e0bef0::destroy() {
    finalizeQueryNaviGetHintCameraTargetInfo_80e0bef0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetLookDirYLimit_80e0bf20::destroy() {
    finalizeQueryNaviGetLookDirYLimit_80e0bf20(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetPosGameOver_80e0c0a0::destroy() {
    finalizeQueryNaviGetPosGameOver_80e0c0a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetPosOcarinaPlaying_80e0c0d0::destroy() {
    finalizeQueryNaviGetPosOcarinaPlaying_80e0c0d0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetPosTreasureboxSmall_80e0c100::destroy() {
    finalizeQueryNaviGetPosTreasureboxSmall_80e0c100(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviGetWaitPositionCenterLeftRight_80e0c1d0::destroy() {
    finalizeQueryNaviGetWaitPositionCenterLeftRight_80e0c1d0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviIsLockOnCursorFromBottom_80e0c200::destroy() {
    finalizeQueryNaviIsLockOnCursorFromBottom_80e0c200(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviIsPlayerActionVerbAttr_80e0c230::destroy() {
    finalizeQueryNaviIsPlayerActionVerbAttr_80e0c230(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNaviIsWaitPlayerStateDrawnFishingRod_80e0c260::destroy() {
    finalizeQueryNaviIsWaitPlayerStateDrawnFishingRod_80e0c260(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNearAnchorPos_80e0c330::destroy() {
    finalizeQueryNearAnchorPos_80e0c330(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNpcFeverMaskBalloonMessageParamGetMstxtLabel_80e0c360::destroy() {
    finalizeQueryNpcFeverMaskBalloonMessageParamGetMstxtLabel_80e0c360(this);
    ::operator delete(this, sizeof(*this));
}

void QueryNpcKokiri006TurnToBalloonMessageParamGetInfo_80e0c390::destroy() {
    finalizeQueryNpcKokiri006TurnToBalloonMessageParamGetInfo_80e0c390(this);
    ::operator delete(this, sizeof(*this));
}

void QueryOcarinaMgrPlayingAutoNow_80e0c3c0::destroy() {
    finalizeQueryOcarinaMgrPlayingAutoNow_80e0c3c0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPhysicsCheckContactPlayer_80e0c710::destroy() {
    finalizeQueryPhysicsCheckContactPlayer_80e0c710(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPhysicsCheckPlayerContactSongOfTimeBlock_80e0c740::destroy() {
    finalizeQueryPhysicsCheckPlayerContactSongOfTimeBlock_80e0c740(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPhysicsSliderConstraintGetSliderLimit_80e0c810::destroy() {
    finalizeQueryPhysicsSliderConstraintGetSliderLimit_80e0c810(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerASIsActiveHoldEvent_80e0c840::destroy() {
    finalizeQueryPlayerASIsActiveHoldEvent_80e0c840(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerCalcActorRelativeDigitalInput_80e0c870::destroy() {
    finalizeQueryPlayerCalcActorRelativeDigitalInput_80e0c870(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerCameraControllerInput_80e0c940::destroy() {
    finalizeQueryPlayerCameraControllerInput_80e0c940(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerCheckLeftStickLength_80e0c970::destroy() {
    finalizeQueryPlayerCheckLeftStickLength_80e0c970(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerGetCurrentGrabObjTypeForAS_80e0c9a0::destroy() {
    finalizeQueryPlayerGetCurrentGrabObjTypeForAS_80e0c9a0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80e0ca70::destroy() {
    finalizeQueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80e0ca70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerGetRideTargetPos_80e0caa0::destroy() {
    finalizeQueryPlayerGetRideTargetPos_80e0caa0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerGetSelectedBoots_80e0cb70::destroy() {
    finalizeQueryPlayerGetSelectedBoots_80e0cb70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerGetSelectedItem_80e0cc40::destroy() {
    finalizeQueryPlayerGetSelectedItem_80e0cc40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerHavePlayedPushPullFailEvent_80e0cc70::destroy() {
    finalizeQueryPlayerHavePlayedPushPullFailEvent_80e0cc70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerIsAbleWarp_80e0cd40::destroy() {
    finalizeQueryPlayerIsAbleWarp_80e0cd40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerIsCameraResetInterpolating_80e0cd70::destroy() {
    finalizeQueryPlayerIsCameraResetInterpolating_80e0cd70(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerIsEnoughMPFaroreWindWarp_80e0ce40::destroy() {
    finalizeQueryPlayerIsEnoughMPFaroreWindWarp_80e0ce40(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerIsEquipMiniGameItem_80e0cf10::destroy() {
    finalizeQueryPlayerIsEquipMiniGameItem_80e0cf10(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerIsEquipSinkLure_80e0cfe0::destroy() {
    finalizeQueryPlayerIsEquipSinkLure_80e0cfe0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerIsKeepLiftableDoorMove_80e0d0b0::destroy() {
    finalizeQueryPlayerIsKeepLiftableDoorMove_80e0d0b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerIsMainActionReaction_80e0d0e0::destroy() {
    finalizeQueryPlayerIsMainActionReaction_80e0d0e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPlayerShootableInAbilityChangeArea_80e0d1b0::destroy() {
    finalizeQueryPlayerShootableInAbilityChangeArea_80e0d1b0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryPouchPlayerASInfo_80e0d1e0::destroy() {
    finalizeQueryPouchPlayerASInfo_80e0d1e0(this);
    ::operator delete(this, sizeof(*this));
}

void QueryRiderGetRidingTargetVelocity_80e0d330::destroy() {
    finalizeQueryRiderGetRidingTargetVelocity_80e0d330(this);
    ::operator delete(this, sizeof(*this));
}

void QuerySearchEventActorByNameAndGetActorPositionCalculatorPos_80e0d400::destroy() {
    finalizeQuerySearchEventActorByNameAndGetActorPositionCalculatorPos_80e0d400(this);
    ::operator delete(this, sizeof(*this));
}

void QueryShooterIsShootableState_80e0d430::destroy() {
    finalizeQueryShooterIsShootableState_80e0d430(this);
    ::operator delete(this, sizeof(*this));
}

void QueryStepSwitchCanPlayerOnState_80e0d500::destroy() {
    finalizeQueryStepSwitchCanPlayerOnState_80e0d500(this);
    ::operator delete(this, sizeof(*this));
}

void QueryStepSwitchInWaterIsContactPlayerEquipBoots::destroy() {
    finalizeQueryStepSwitchInWaterIsContactPlayerEquipBoots(this);
    ::operator delete(this, sizeof(*this));
}

void QueryStepSwitchIsOnGrabPushPullPlayer_80e0d560::destroy() {
    finalizeQueryStepSwitchIsOnGrabPushPullPlayer_80e0d560(this);
    ::operator delete(this, sizeof(*this));
}

void QueryTargetIsPreDynamicEquipmentState_80e0d590::destroy() {
    finalizeQueryTargetIsPreDynamicEquipmentState_80e0d590(this);
    ::operator delete(this, sizeof(*this));
}

void _LocalModule_d56e312d7b1bModule_80e0d700::destroy() {
    finalize_LocalModule_d56e312d7b1bModule_80e0d700(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorEventQueryCheckPlayerAbyssType_80e0d730::destroy() {
    finalizeSelectorEventQueryCheckPlayerAbyssType_80e0d730(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorEventQueryCheckPlayerState_80e0d760::destroy() {
    finalizeSelectorEventQueryCheckPlayerState_80e0d760(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorEventQueryPlayerCheckRideHorse_80e0d790::destroy() {
    finalizeSelectorEventQueryPlayerCheckRideHorse_80e0d790(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerBackFlip::destroy() {
    finalizeSelectorPlayerBackFlip(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerChargeSelector::destroy() {
    finalizeSelectorPlayerChargeSelector(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerDoAction_80e0d820::destroy() {
    finalizeSelectorPlayerDoAction_80e0d820(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerGrabPushPull_80e0d850::destroy() {
    finalizeSelectorPlayerGrabPushPull_80e0d850(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerPreLift_80e0d880::destroy() {
    finalizeSelectorPlayerPreLift_80e0d880(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerRolling_80e0d8b0::destroy() {
    finalizeSelectorPlayerRolling_80e0d8b0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerAnimalGlide::destroy() {
    finalizeSelectorPlayerSchedulerAnimalGlide(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerBackFlip_80e0d910::destroy() {
    finalizeSelectorPlayerSchedulerBackFlip_80e0d910(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerBasicAttack_80e0d940::destroy() {
    finalizeSelectorPlayerSchedulerBasicAttack_80e0d940(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerBootsChange_80e0d970::destroy() {
    finalizeSelectorPlayerSchedulerBootsChange_80e0d970(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerBreakFrozen_80e0d9a0::destroy() {
    finalizeSelectorPlayerSchedulerBreakFrozen_80e0d9a0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerCharge_80e0d9d0::destroy() {
    finalizeSelectorPlayerSchedulerCharge_80e0d9d0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerChargeAttack_80e0da00::destroy() {
    finalizeSelectorPlayerSchedulerChargeAttack_80e0da00(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerClamber_80e0da30::destroy() {
    finalizeSelectorPlayerSchedulerClamber_80e0da30(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerCliffHold_80e0da60::destroy() {
    finalizeSelectorPlayerSchedulerCliffHold_80e0da60(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerCliffHoldJump_80e0da90::destroy() {
    finalizeSelectorPlayerSchedulerCliffHoldJump_80e0da90(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerClimb_80e0dac0::destroy() {
    finalizeSelectorPlayerSchedulerClimb_80e0dac0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerClimbLadder_80e0daf0::destroy() {
    finalizeSelectorPlayerSchedulerClimbLadder_80e0daf0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerCrawl_80e0db20::destroy() {
    finalizeSelectorPlayerSchedulerCrawl_80e0db20(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerCrouchGuard_80e0db50::destroy() {
    finalizeSelectorPlayerSchedulerCrouchGuard_80e0db50(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerDebug_80e0db80::destroy() {
    finalizeSelectorPlayerSchedulerDebug_80e0db80(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerDodgeAttack_80e0dbb0::destroy() {
    finalizeSelectorPlayerSchedulerDodgeAttack_80e0dbb0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerFall_80e0dbe0::destroy() {
    finalizeSelectorPlayerSchedulerFall_80e0dbe0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerFishing_80e0dc10::destroy() {
    finalizeSelectorPlayerSchedulerFishing_80e0dc10(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerGetOff_80e0dc40::destroy() {
    finalizeSelectorPlayerSchedulerGetOff_80e0dc40(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerGrabPushPull_80e0dc70::destroy() {
    finalizeSelectorPlayerSchedulerGrabPushPull_80e0dc70(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerHookshotShoot_80e0dca0::destroy() {
    finalizeSelectorPlayerSchedulerHookshotShoot_80e0dca0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerJump_80e0dcd0::destroy() {
    finalizeSelectorPlayerSchedulerJump_80e0dcd0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerJumpAttack_80e0dd00::destroy() {
    finalizeSelectorPlayerSchedulerJumpAttack_80e0dd00(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerLDamageStandUp_80e0dd30::destroy() {
    finalizeSelectorPlayerSchedulerLDamageStandUp_80e0dd30(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerLand_80e0dd60::destroy() {
    finalizeSelectorPlayerSchedulerLand_80e0dd60(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerLockOnMove_80e0dd90::destroy() {
    finalizeSelectorPlayerSchedulerLockOnMove_80e0dd90(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerLockOnWait_80e0ddc0::destroy() {
    finalizeSelectorPlayerSchedulerLockOnWait_80e0ddc0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerMain_80e0ddf0::destroy() {
    finalizeSelectorPlayerSchedulerMain_80e0ddf0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerOpenDoor_80e0de20::destroy() {
    finalizeSelectorPlayerSchedulerOpenDoor_80e0de20(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerPlayMusic_80e0de50::destroy() {
    finalizeSelectorPlayerSchedulerPlayMusic_80e0de50(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerPreLift_80e0de80::destroy() {
    finalizeSelectorPlayerSchedulerPreLift_80e0de80(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerPutObject_80e0deb0::destroy() {
    finalizeSelectorPlayerSchedulerPutObject_80e0deb0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerRangedAttack_80e0dee0::destroy() {
    finalizeSelectorPlayerSchedulerRangedAttack_80e0dee0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReaction_80e0df10::destroy() {
    finalizeSelectorPlayerSchedulerReaction_80e0df10(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionAbsorbShoot_80e0df40::destroy() {
    finalizeSelectorPlayerSchedulerReactionAbsorbShoot_80e0df40(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionAttackCollide_80e0df70::destroy() {
    finalizeSelectorPlayerSchedulerReactionAttackCollide_80e0df70(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionBurning_80e0dfa0::destroy() {
    finalizeSelectorPlayerSchedulerReactionBurning_80e0dfa0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionCrouchGuard_80e0dfd0::destroy() {
    finalizeSelectorPlayerSchedulerReactionCrouchGuard_80e0dfd0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionFrozen_80e0e000::destroy() {
    finalizeSelectorPlayerSchedulerReactionFrozen_80e0e000(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionGuard_80e0e030::destroy() {
    finalizeSelectorPlayerSchedulerReactionGuard_80e0e030(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionGuardBeam_80e0e060::destroy() {
    finalizeSelectorPlayerSchedulerReactionGuardBeam_80e0e060(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionGuardBreak_80e0e090::destroy() {
    finalizeSelectorPlayerSchedulerReactionGuardBreak_80e0e090(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionGuardFaile_80e0e0c0::destroy() {
    finalizeSelectorPlayerSchedulerReactionGuardFaile_80e0e0c0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionGuardJustRepelled_80e0e0f0::destroy() {
    finalizeSelectorPlayerSchedulerReactionGuardJustRepelled_80e0e0f0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionGustKnockBack_80e0e120::destroy() {
    finalizeSelectorPlayerSchedulerReactionGustKnockBack_80e0e120(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionHugeHit_80e0e150::destroy() {
    finalizeSelectorPlayerSchedulerReactionHugeHit_80e0e150(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionLandDamage_80e0e180::destroy() {
    finalizeSelectorPlayerSchedulerReactionLandDamage_80e0e180(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionMediumHit_80e0e1b0::destroy() {
    finalizeSelectorPlayerSchedulerReactionMediumHit_80e0e1b0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionNayruLoveGuard_80e0e1e0::destroy() {
    finalizeSelectorPlayerSchedulerReactionNayruLoveGuard_80e0e1e0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionNayruLoveGuardBreak_80e0e210::destroy() {
    finalizeSelectorPlayerSchedulerReactionNayruLoveGuardBreak_80e0e210(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionParalyze_80e0e240::destroy() {
    finalizeSelectorPlayerSchedulerReactionParalyze_80e0e240(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionPreAbyss_80e0e270::destroy() {
    finalizeSelectorPlayerSchedulerReactionPreAbyss_80e0e270(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionPreDie_80e0e2a0::destroy() {
    finalizeSelectorPlayerSchedulerReactionPreDie_80e0e2a0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionPreEvent_80e0e2d0::destroy() {
    finalizeSelectorPlayerSchedulerReactionPreEvent_80e0e2d0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionRestraintRideOnEnemy_80e0e300::destroy() {
    finalizeSelectorPlayerSchedulerReactionRestraintRideOnEnemy_80e0e300(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionRestraintRideOnPlayer_80e0e330::destroy() {
    finalizeSelectorPlayerSchedulerReactionRestraintRideOnPlayer_80e0e330(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionRestraintRideOnSword_80e0e360::destroy() {
    finalizeSelectorPlayerSchedulerReactionRestraintRideOnSword_80e0e360(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionSleepParalysis_80e0e390::destroy() {
    finalizeSelectorPlayerSchedulerReactionSleepParalysis_80e0e390(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionSmallHit_80e0e3c0::destroy() {
    finalizeSelectorPlayerSchedulerReactionSmallHit_80e0e3c0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionStrongGustKnockBack_80e0e3f0::destroy() {
    finalizeSelectorPlayerSchedulerReactionStrongGustKnockBack_80e0e3f0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReactionWeakGustKnockBack_80e0e420::destroy() {
    finalizeSelectorPlayerSchedulerReactionWeakGustKnockBack_80e0e420(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerReleaseRestraint_80e0e450::destroy() {
    finalizeSelectorPlayerSchedulerReleaseRestraint_80e0e450(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerRide_80e0e480::destroy() {
    finalizeSelectorPlayerSchedulerRide_80e0e480(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerRideJump_80e0e4b0::destroy() {
    finalizeSelectorPlayerSchedulerRideJump_80e0e4b0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerRolling_80e0e4e0::destroy() {
    finalizeSelectorPlayerSchedulerRolling_80e0e4e0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerShowItem_80e0e510::destroy() {
    finalizeSelectorPlayerSchedulerShowItem_80e0e510(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerSideStep_80e0e540::destroy() {
    finalizeSelectorPlayerSchedulerSideStep_80e0e540(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerSlide_80e0e570::destroy() {
    finalizeSelectorPlayerSchedulerSlide_80e0e570(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerSlideLand_80e0e5a0::destroy() {
    finalizeSelectorPlayerSchedulerSlideLand_80e0e5a0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerSlippingDown_80e0e5d0::destroy() {
    finalizeSelectorPlayerSchedulerSlippingDown_80e0e5d0(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerStepOn_80e0e600::destroy() {
    finalizeSelectorPlayerSchedulerStepOn_80e0e600(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerSwim_80e0e630::destroy() {
    finalizeSelectorPlayerSchedulerSwim_80e0e630(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerThrowObject_80e0e660::destroy() {
    finalizeSelectorPlayerSchedulerThrowObject_80e0e660(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerUseDinFire_80e0e690::destroy() {
    finalizeSelectorPlayerSchedulerUseDinFire_80e0e690(this);
    ::operator delete(this, sizeof(*this));
}

void SelectorPlayerSchedulerUseEmptyBottle_80e0e6c0::destroy() {
    finalizeSelectorPlayerSchedulerUseEmptyBottle_80e0e6c0(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
