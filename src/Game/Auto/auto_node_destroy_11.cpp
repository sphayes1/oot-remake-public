#include "game/cls/autoNodeDestroy11.h"

extern "C" {
void finalizeOneShotPhysicsChangeRidableAll_82922540(void* node);
void finalizeOneShotPhysicsChangeRigidBodyLayerBitFlagSensor_82922ac0(void* node);
void finalizeOneShotPhysicsChangeShapeSphere_829230f0(void* node);
void finalizeOneShotPhysicsConstraintSetEnableMotor_82923500(void* node);
void finalizeOneShotPhysicsConstraintSetMotorForce_82923910(void* node);
void finalizeOneShotPhysicsConstraintSetMotorVelocity_82923cc0(void* node);
void finalizeOneShotPhysicsMatterRigidBodySetContactMassScale_829247a0(void* node);
void finalizeOneShotPhysicsRequestDeathContactActorDiesFromGimmick(void* node);
void finalizeOneShotPhysicsRequestDeathContactBombActor_829257f0(void* node);
void finalizeOneShotPhysicsRequestDeathContactPodActor_82925c60(void* node);
void finalizeOneShotPhysicsResetSystemGroupID_82925fa0(void* node);
void finalizeOneShotPhysicsRigidBodyChangeEnableSubLayerMask_82926570(void* node);
void finalizeOneShotPhysicsRigidBodyChangeMotionProperties_829267d0(void* node);
void finalizeOneShotPhysicsRigidBodyChangePositionAndRotation_82926a80(void* node);
void finalizeOneShotPhysicsRigidBodyChangeShapeSpecific_82927130(void* node);
void finalizeOneShotPhysicsRigidBodySetLinearVelocityToMoveTo_82927d60(void* node);
void finalizeOneShotPhysicsSetActivateTailBoneController_82928190(void* node);
void finalizeOneShotPhysicsSetBoneModifierPause_829286f0(void* node);
void finalizeOneShotPhysicsSetBoneRotationLimitModification_829289e0(void* node);
void finalizeOneShotPhysicsSetEnableHandIK_82928e70(void* node);
void finalizeOneShotPhysicsSetForceFieldParam_82929440(void* node);
void finalizeOneShotPhysicsSetFrictionScale_829296f0(void* node);
void finalizeOneShotPhysicsSpecificRigidBodyChangeShape_8292a0b0(void* node);
void finalizeOneShotPhysicsTailBoneChangeCurrentParamVariationByName_8292a350(void* node);
void finalizeOneShotPlayAutoFixedTune_8292a540(void* node);
void finalizeOneShotPlayExample_8292a700(void* node);
void finalizeOneShotPlayScarecrowSongForEnding_8292a8b0(void* node);
void finalizeOneShotPlayedNaviEvent_8292ab00(void* node);
void finalizeOneShotPlayerActionBase(void* node);
void finalizeOneShotPlayerOffMainActionStatus_8292bc60(void* node);
void finalizeOneShotPlayerOffSpActionStatus_8292c070(void* node);
void finalizeOneShotPlayerOverwriteRequestModelMorphBuffer_8292c6a0(void* node);
void finalizeOneShotPlayerRequestEquipmentSheathedOnly_8292cf30(void* node);
void finalizeOneShotPlayerResetRequestASInfo_8292d670(void* node);
void finalizeOneShotPlayerRideMovableObj_8292ef90(void* node);
void finalizeOneShotPlayerSetF32ASBB_8292fa80(void* node);
void finalizeOneShotPlayerSetPostCalcResetFlag_82930490(void* node);
void finalizeOneShotPlayerSetPreCalcResetFlag_82930ac0(void* node);
void finalizeOneShotPlayerSetSpActionStatus_82931360(void* node);
void finalizeOneShotPoeBigInitGameDataProc_829322d0(void* node);
void finalizeOneShotPoeBigRequestSetIsRespawnFlag_82932640(void* node);
void finalizeOneShotPoeBigSelectCurveParamKey_82932990(void* node);
void finalizeOneShotPoeBigSetCanAppear_82932cf0(void* node);
void finalizeOneShotPoeHyruleRaffleCurveParamKey_82933160(void* node);
void finalizeOneShotPoeMegSendSameMassgeToAllDummy_829337f0(void* node);
void finalizeOneShotPoeMusicianCanteraSetDropTombStoneTransceiverId_82933f80(void* node);
void finalizeOneShotPoeMusicianSendToTombStoneOwnActorLink_829342c0(void* node);
void finalizeOneShotPoeSistersEmitXLinkEquipTorch_82934670(void* node);
void finalizeOneShotPoeSistersXLinkFadeByKeyEquipTorch_82934a50(void* node);
void finalizeOneShotPoeWarpTo_829350d0(void* node);
void finalizeOneShotPreComputedCullingDisableUntilEventEnd_829359f0(void* node);
void finalizeOneShotPreparePlayExample_82935bd0(void* node);
void finalizeOneShotPreparePlayExampleForSession_82935db0(void* node);
void finalizeOneShotPrepareScoreForFrog_82935fc0(void* node);
void finalizeOneShotQuadrupedChangeCanRodeo_82936c10(void* node);
void finalizeOneShotQuadrupedChangePartialSplitNeck_82936fa0(void* node);
void finalizeOneShotQuadrupedChangePartialToWholeBody_829371a0(void* node);
void finalizeOneShotRagdollReactionChangeStateToIdle_82937da0(void* node);
void finalizeOneShotRagdollReactionRequestDisableAutoReactionNext_82938150(void* node);
void finalizeOneShotRebuildConditionEnvTimePalette_82938980(void* node);
void finalizeOneShotRecordBestTimeForDreamWorld_82938bf0(void* node);
void finalizeOneShotRecoverByCureItem_82938dc0(void* node);
void finalizeOneShotRegisterChangeBancPoint_829393b0(void* node);
void finalizeOneShotRemoveAllDroppedItemActors_82939720(void* node);
void finalizeOneShotRemoveFromPouchWeaponKeepSheath_82939c10(void* node);
void finalizeOneShotRemoveFromSpecificBottle_82939ec0(void* node);
void finalizeOneShotRemovePouchContentInEquip_8293a460(void* node);
void finalizeOneShotRemoveSwordBigGoronChallengeActor_8293a670(void* node);
void finalizeOneShotReqeustCheckAndSetBestTimeForTimeTrial_8293ab90(void* node);
void finalizeOneShotRequestCreateConditionSensor_8293b950(void* node);
void finalizeOneShotRequestDeleteChallengeMenuTapestry_8293bb20(void* node);
void finalizeOneShotRequestDeleteConditionSensor_8293bce0(void* node);
void finalizeOneShotRequestDeletePlayerEquipmentFromPouch_8293be90(void* node);
void finalizeOneShotRequestFlushForFishMiniGameScore_8293c2d0(void* node);
void finalizeOneShotRequestHealConfusion_8293c7d0(void* node);
void finalizeOneShotRequestHorsesUpdateForceEquipSaddle_8293ca10(void* node);
void finalizeOneShotRequestHorsesWarpToAnchorAction_8293cbc0(void* node);
void finalizeOneShotRequestInvokeTraverse_8293cd60(void* node);
void finalizeOneShotRequestLastRiddenAnimalWarpToHomePosition_8293cf20(void* node);
void finalizeOneShotRequestLoadStaffRollTable_8293d0e0(void* node);
void finalizeOneShotRequestLockOnForRider_8293d700(void* node);
void finalizeOneShotRequestLoseRunningRaceAfterBancChanged_8293d8c0(void* node);
void finalizeOneShotRequestOpenActionGuide_8293dc30(void* node);
void finalizeOneShotRequestOpenLoseRunningRaceSimpleInfo_8293df50(void* node);
void finalizeOneShotRequestOpenPickUpWindow_8293e0c0(void* node);
void finalizeOneShotRequestOpenVanishExchangeItemSimpleInfo_8293e4e0(void* node);
void finalizeOneShotRequestOwnedHorseForceChangeBanc_8293e6d0(void* node);
void finalizeOneShotRequestOwnedHorseWarpToSafePositionIfInWater_8293e890(void* node);
void finalizeOneShotRequestReplaceEventSkipDucking_8293ed70(void* node);
void finalizeOneShotRequestRotateActor_8293f1b0(void* node);
void finalizeOneShotRequestSaveLoadIcon_8293f450(void* node);
void finalizeOneShotRequestSendDailyReportScreenShot_8293f7b0(void* node);
void finalizeOneShotRequestStaffRollEndInOut_8293fa80(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameDodongo(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameDodongoBombEat_82940fa0(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp_82941160(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameFish_82941320(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameFlareDancerRideOff_829414e0(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameGerudoThief_829416a0(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameIronKnuckle_82941860(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameKeeseWait_82941a20(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameLizalfos_82941be0(void* node);
void finalizeOneShotRequestUpdateBrainNextFramePoeChangeInvincible_82941ef0(void* node);
void finalizeOneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory_829420b0(void* node);
void finalizeOneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory_82942270(void* node);
void finalizeOneShotRequestUpdateBrainNextFrameStalfos_82942580(void* node);
void finalizeOneShotRequestVanishExchangeItemAfterBancChanged_829427c0(void* node);
void finalizeOneShotRequestVisualOnlyTime_829429b0(void* node);
void finalizeOneShotReserveBornHeartGaugeDefence_82942b80(void* node);
void finalizeOneShotReserveBornMPGauge_82942d60(void* node);
void finalizeOneShotReserveNoActorVoiceType_82942fb0(void* node);
void finalizeOneShotReserveRecoverOrAddHeartGauge_82943190(void* node);
void finalizeOneShotResetAttentionSenderClientPriorityDistanceOffset_82943410(void* node);
void finalizeOneShotResetContactAreaCanCallPierre_82943610(void* node);
void finalizeOneShotResetIsGreetToNpcFriends_82943a80(void* node);
void finalizeOneShotResetPlayedNoteAppliedPitch_82943c40(void* node);
void finalizeOneShotResetSimpleInfo_82943e00(void* node);
void finalizeOneShotRestorePouchFromEnemyMuseum_82943fb0(void* node);
void finalizeOneShotResumeSendRoomMessageVoice_829441b0(void* node);
void finalizeOneShotReturnSplitPoeMessageSend_829446c0(void* node);
void finalizeOneShotRidableResetSaddleOffsetTranslation_829453f0(void* node);
void finalizeOneShotRidableSetSaddleOffsetRotation_82945820(void* node);
void finalizeOneShotRidableSetSaddleOffsetTranslation_82945ab0(void* node);
void finalizeOneShotRiderOrderToMoveToPosPrecisely_82945f50(void* node);
void finalizeOneShotRiderRide_829462a0(void* node);
void finalizeOneShotRiderSetSeatingOffset_829467f0(void* node);
void finalizeOneShotRigidBodyDestructionTest_82946a00(void* node);
void finalizeOneShotScrubForestStageElderChoiceItemDekuNutBag_82947e70(void* node);
void finalizeOneShotScrubForestStageElderChoiceItemDekuStickBag_82948440(void* node);
void finalizeOneShotScrubForestStageElderHoldItemDekuNutBag_82948880(void* node);
void finalizeOneShotScrubForestStageElderHoldItemDekuStickBag_82948cc0(void* node);
void finalizeNode_82949360(void* node);
void finalizeOneShotSendEnemyCoopAttackRequestMessage_82949d70(void* node);
void finalizeNode_8294a160(void* node);
void finalizeOneShotSendEnemyCoopWriteBlackboardBoolMessage_8294aee0(void* node);
void finalizeOneShotSendEnemyCoopWriteBlackboardVec3fMessage_8294b270(void* node);
void finalizeNode_8294b650(void* node);
void finalizeOneShotSendEnemyDictionaryMessage_8294b990(void* node);
void finalizeOneShotSendFloormasterActorHolderDataIndexMessage_8294bee0(void* node);
void finalizeOneShotSendFloormasterAggregationPosMessage_8294c1f0(void* node);
void finalizeOneShotSendFloormasterJustBeforeEnlargementMessage_8294c4c0(void* node);
void finalizeOneShotSendFloormasterLittleEnlargementMessage_8294c7c0(void* node);
void finalizeOneShotSendFloormasterLittlePermitEnlargement_8294ca90(void* node);
void finalizeOneShotSendMessageThatFoundFoodToMogurudoBaby_8294d200(void* node);
void finalizeOneShotSendPlayReportForEnemyMuseumBattleTime_8294e4d0(void* node);
void finalizeOneShotSendPressDynamicFireWoodMessage_8294e720(void* node);
void finalizeOneShotSendScrubForestStageApproachToElderMessage_8294f4e0(void* node);
void finalizeOneShotSenseDelayChangeValid_8294fe00(void* node);
void finalizeOneShotSensorHitAtSensorOff_82950060(void* node);
void finalizeOneShotSensorHitRequestChangeAtLayer_82950450(void* node);
void finalizeOneShotSensorHitResetRequestChangeAtLayer_82950650(void* node);
void finalizeOneShotSensorHitSetIgnoreAttackIdFromBlackboard_82950970(void* node);
void finalizeOneShotSetAgonyStoneDungeonRoomID_82951350(void* node);
void finalizeOneShotSetAttentionSenderClientPriorityDistanceOffset_82951660(void* node);
void finalizeOneShotSetBestTimeInfoForBossRush_829518e0(void* node);
void finalizeOneShotSetBgmLocalPropertyNextTimeDiv_82951b20(void* node);
void finalizeOneShotSetBgmWindmillRotateSpeed_82951dd0(void* node);
void finalizeOneShotSetContactAreaCanCallPierre_829524a0(void* node);
void finalizeOneShotSetCurrentMelodyBtnIndexForCursor_82952680(void* node);
void finalizeOneShotSetCurrentMenuCategory_82952840(void* node);
void finalizeOneShotSetDisableImpactIntensityToOtherAutoReset_82952bc0(void* node);
void finalizeOneShotSetDisplayBossKey_82952f60(void* node);
void finalizeOneShotSetDisplayHeartGauge_82953180(void* node);
void finalizeOneShotSetDisplayMiniMap_82953380(void* node);
void finalizeOneShotSetDisplaySmallKey_82953580(void* node);
void finalizeOneShotSetDreamBossStageWarpPoint_82953e40(void* node);
void finalizeOneShotSetDreamWorldWarpPoint_82954760(void* node);
void finalizeOneShotSetDropActiveOrDeactive_829549e0(void* node);
void finalizeOneShotSetDungeonRoomDirect_82954bb0(void* node);
void finalizeOneShotSetDungeonRoomIDForWarpPoint_82954f40(void* node);
void finalizeOneShotSetFaroreWindPoint_82955e60(void* node);
void finalizeOneShotSetGameDataBase(void* node);
void finalizeOneShotSetGameDataEnum_829570c0(void* node);
void finalizeOneShotSetGameDataInt_82957390(void* node);
void finalizeOneShotSetGameDataUInt_82957660(void* node);
void finalizeOneShotSetGameModelAlpha_829578c0(void* node);
void finalizeOneShotSetHavePlayedGetEvent_82957a30(void* node);
void finalizeOneShotSetIsEnableActionTriggerVoice_829580e0(void* node);
void finalizeOneShotSetIsOpenLocationIfInMainEvent_829584d0(void* node);
void finalizeOneShotSetIsPlayingMainEvent_82958850(void* node);
void finalizeOneShotSetIsSheikahStoneOpen_82958b40(void* node);
void finalizeOneShotSetIsVisitLocation_82958e20(void* node);
void finalizeOneShotSetLastPlayedEventBgm_82959040(void* node);
void finalizeOneShotSetLayerVisible_82959430(void* node);
void finalizeOneShotSetMessageLogDisable_82959790(void* node);
void finalizeOneShotSetMiniGameTypeForPlayerStatus_82959db0(void* node);
void finalizeOneShotSetNaviExtensionMessageId_8295a1e0(void* node);
void finalizeOneShotSetNonStructGameDataBase(void* node);
void finalizeOneShotSetNonStructGameDataEnum_8295af70(void* node);
void finalizeOneShotSetNonStructGameDataFloat_8295b120(void* node);
void finalizeOneShotSetNonStructGameDataString16_8295b4a0(void* node);
void finalizeOneShotSetNonStructGameDataString32_8295b6b0(void* node);
void finalizeOneShotSetNonStructGameDataUInt_8295bab0(void* node);
void finalizeOneShotSetNonStructGameDataUInt64_8295bc80(void* node);
void finalizeOneShotSetOcclusionReferenceToListener_8295c110(void* node);
void finalizeOneShotSetPerformerSystem_8295c570(void* node);
void finalizeOneShotSetPierrePerformanceGameData_8295c730(void* node);
void finalizeOneShotSetPondSoundShapeToFish_8295c9b0(void* node);
void finalizeOneShotSetRepresentativeBoneLocalPos_8295cce0(void* node);
void finalizeOneShotSetScarecrowMelodyGameData_8295d0e0(void* node);
void finalizeOneShotSetScreenVisible_8295d3a0(void* node);
void finalizeOneShotSetStrayDogTakenAwayDisableAll_8295db60(void* node);
void finalizeOneShotSetTargetSensorControllerIdxForAltoShape_8295ddb0(void* node);
void finalizeOneShotSetTimerUnvisibleEvent_8295e130(void* node);
void finalizeOneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty_8295e310(void* node);
void finalizeOneShotSetUngrayoutEvent_8295e4e0(void* node);
void finalizeOneShotSetUpOcarinaPreAuto_8295e6b0(void* node);
void finalizeOneShotSetVisibleForMiniGameOnEvent_8295eb40(void* node);
void finalizeOneShotSetWastelandRatioTargetForSound_8295ee90(void* node);
void finalizeOneShotSetWaterTurbidityRatioForFlowchart_8295f1d0(void* node);
void finalizeOneShotSetXLinkButterflyNoteProperty_8295f4c0(void* node);
void finalizeOneShotSetupCctGroundEdgeUnstuckerParam_8295f7d0(void* node);
void finalizeOneShotShooterRequestChangeStateReflected_8295fe60(void* node);
void finalizeOneShotShooterRequestSleepForPrepareStateShootable_829607b0(void* node);
void finalizeOneShotShooterShootShockwave_82962450(void* node);
void finalizeOneShotShowChallengeProgressUI_82962f50(void* node);
void finalizeOneShotSimpleAddNPCTalkCount_82963eb0(void* node);
void finalizeOneShotSliderConstraintSetting_82964750(void* node);
void finalizeOneShotSoundBeginForbidDialogDucking_82965910(void* node);
void finalizeOneShotSoundBgmIgnoreDucking_82965bc0(void* node);
void finalizeOneShotSoundChangeActiveEnvSound_82965fd0(void* node);
void finalizeOneShotSoundChangeBgmDetachOnFade_82966520(void* node);
void finalizeOneShotSoundChangeEnableBgmInWaterFilter_82966820(void* node);
void finalizeOneShotSoundChangeListenerPreset_82967280(void* node);
void finalizeOneShotSoundChangeScenery_82967530(void* node);
void finalizeOneShotSoundControlCurrentBgm_82967900(void* node);
void finalizeOneShotSoundControlScenery(void* node);
void finalizeOneShotSoundEndForbidDialogDucking_82967f10(void* node);
void finalizeOneShotSoundEndForbidScreenDucking_82968130(void* node);
void finalizeOneShotSoundEventControlScenery(void* node);
void finalizeOneShotSoundIgnoreDuckingBaseEnv_82968bd0(void* node);
void finalizeOneShotSoundIgnoreSceneChangeError_82968da0(void* node);
void finalizeOneShotSoundOverrideFootstepParam_829692e0(void* node);
void finalizeOneShotSoundReleaseDucking_829697d0(void* node);
void finalizeOneShotSoundReleaseDuckingDirectReset_82969a60(void* node);
void finalizeOneShotSoundRequestBgmEntryNode_82969d20(void* node);
void finalizeOneShotSoundRequestDucking_8296a370(void* node);
void finalizeOneShotSoundRequestIgnoreSkipDucking_8296a530(void* node);
void finalizeOneShotSoundRequestWaitSetupNextEvent_8296a720(void* node);
void finalizeOneShotSoundResetBattleBgmInfo_8296a8f0(void* node);
void finalizeOneShotSoundResetSuspendInfo_8296aae0(void* node);
void finalizeOneShotSoundSetAllBgmLocalPropertyInt_8296ad30(void* node);
void finalizeOneShotSoundSetAllBgmLocalPropertyString_8296b050(void* node);
void finalizeOneShotSoundSetBgmGlobalPropertyFloat_8296b220(void* node);
void finalizeOneShotSoundSetBgmGlobalPropertyString_8296b5a0(void* node);
void finalizeOneShotSoundSetBgmLocalPropertyFloat_8296b7b0(void* node);
void finalizeOneShotSoundSetBgmLocalPropertyInt_8296b9c0(void* node);
void finalizeOneShotSoundSetBgmLocalPropertyString_8296bbd0(void* node);
void finalizeOneShotSoundSetEnableEquipmentNoise_8296be20(void* node);
void finalizeOneShotSoundSetFaroreWarpOn_8296bfe0(void* node);
}

namespace game::cls {

void OneShotPhysicsChangeRidableAll_82922540::destroy() {
    finalizeOneShotPhysicsChangeRidableAll_82922540(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsChangeRigidBodyLayerBitFlagSensor_82922ac0::destroy() {
    finalizeOneShotPhysicsChangeRigidBodyLayerBitFlagSensor_82922ac0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsChangeShapeSphere_829230f0::destroy() {
    finalizeOneShotPhysicsChangeShapeSphere_829230f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsConstraintSetEnableMotor_82923500::destroy() {
    finalizeOneShotPhysicsConstraintSetEnableMotor_82923500(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsConstraintSetMotorForce_82923910::destroy() {
    finalizeOneShotPhysicsConstraintSetMotorForce_82923910(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsConstraintSetMotorVelocity_82923cc0::destroy() {
    finalizeOneShotPhysicsConstraintSetMotorVelocity_82923cc0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsMatterRigidBodySetContactMassScale_829247a0::destroy() {
    finalizeOneShotPhysicsMatterRigidBodySetContactMassScale_829247a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRequestDeathContactActorDiesFromGimmick::destroy() {
    finalizeOneShotPhysicsRequestDeathContactActorDiesFromGimmick(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRequestDeathContactBombActor_829257f0::destroy() {
    finalizeOneShotPhysicsRequestDeathContactBombActor_829257f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRequestDeathContactPodActor_82925c60::destroy() {
    finalizeOneShotPhysicsRequestDeathContactPodActor_82925c60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsResetSystemGroupID_82925fa0::destroy() {
    finalizeOneShotPhysicsResetSystemGroupID_82925fa0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRigidBodyChangeEnableSubLayerMask_82926570::destroy() {
    finalizeOneShotPhysicsRigidBodyChangeEnableSubLayerMask_82926570(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRigidBodyChangeMotionProperties_829267d0::destroy() {
    finalizeOneShotPhysicsRigidBodyChangeMotionProperties_829267d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRigidBodyChangePositionAndRotation_82926a80::destroy() {
    finalizeOneShotPhysicsRigidBodyChangePositionAndRotation_82926a80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRigidBodyChangeShapeSpecific_82927130::destroy() {
    finalizeOneShotPhysicsRigidBodyChangeShapeSpecific_82927130(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsRigidBodySetLinearVelocityToMoveTo_82927d60::destroy() {
    finalizeOneShotPhysicsRigidBodySetLinearVelocityToMoveTo_82927d60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSetActivateTailBoneController_82928190::destroy() {
    finalizeOneShotPhysicsSetActivateTailBoneController_82928190(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSetBoneModifierPause_829286f0::destroy() {
    finalizeOneShotPhysicsSetBoneModifierPause_829286f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSetBoneRotationLimitModification_829289e0::destroy() {
    finalizeOneShotPhysicsSetBoneRotationLimitModification_829289e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSetEnableHandIK_82928e70::destroy() {
    finalizeOneShotPhysicsSetEnableHandIK_82928e70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSetForceFieldParam_82929440::destroy() {
    finalizeOneShotPhysicsSetForceFieldParam_82929440(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSetFrictionScale_829296f0::destroy() {
    finalizeOneShotPhysicsSetFrictionScale_829296f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsSpecificRigidBodyChangeShape_8292a0b0::destroy() {
    finalizeOneShotPhysicsSpecificRigidBodyChangeShape_8292a0b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPhysicsTailBoneChangeCurrentParamVariationByName_8292a350::destroy() {
    finalizeOneShotPhysicsTailBoneChangeCurrentParamVariationByName_8292a350(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayAutoFixedTune_8292a540::destroy() {
    finalizeOneShotPlayAutoFixedTune_8292a540(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayExample_8292a700::destroy() {
    finalizeOneShotPlayExample_8292a700(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayScarecrowSongForEnding_8292a8b0::destroy() {
    finalizeOneShotPlayScarecrowSongForEnding_8292a8b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayedNaviEvent_8292ab00::destroy() {
    finalizeOneShotPlayedNaviEvent_8292ab00(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerActionBase::destroy() {
    finalizeOneShotPlayerActionBase(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerOffMainActionStatus_8292bc60::destroy() {
    finalizeOneShotPlayerOffMainActionStatus_8292bc60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerOffSpActionStatus_8292c070::destroy() {
    finalizeOneShotPlayerOffSpActionStatus_8292c070(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerOverwriteRequestModelMorphBuffer_8292c6a0::destroy() {
    finalizeOneShotPlayerOverwriteRequestModelMorphBuffer_8292c6a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerRequestEquipmentSheathedOnly_8292cf30::destroy() {
    finalizeOneShotPlayerRequestEquipmentSheathedOnly_8292cf30(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerResetRequestASInfo_8292d670::destroy() {
    finalizeOneShotPlayerResetRequestASInfo_8292d670(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerRideMovableObj_8292ef90::destroy() {
    finalizeOneShotPlayerRideMovableObj_8292ef90(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetF32ASBB_8292fa80::destroy() {
    finalizeOneShotPlayerSetF32ASBB_8292fa80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetPostCalcResetFlag_82930490::destroy() {
    finalizeOneShotPlayerSetPostCalcResetFlag_82930490(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetPreCalcResetFlag_82930ac0::destroy() {
    finalizeOneShotPlayerSetPreCalcResetFlag_82930ac0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPlayerSetSpActionStatus_82931360::destroy() {
    finalizeOneShotPlayerSetSpActionStatus_82931360(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeBigInitGameDataProc_829322d0::destroy() {
    finalizeOneShotPoeBigInitGameDataProc_829322d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeBigRequestSetIsRespawnFlag_82932640::destroy() {
    finalizeOneShotPoeBigRequestSetIsRespawnFlag_82932640(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeBigSelectCurveParamKey_82932990::destroy() {
    finalizeOneShotPoeBigSelectCurveParamKey_82932990(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeBigSetCanAppear_82932cf0::destroy() {
    finalizeOneShotPoeBigSetCanAppear_82932cf0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeHyruleRaffleCurveParamKey_82933160::destroy() {
    finalizeOneShotPoeHyruleRaffleCurveParamKey_82933160(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeMegSendSameMassgeToAllDummy_829337f0::destroy() {
    finalizeOneShotPoeMegSendSameMassgeToAllDummy_829337f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeMusicianCanteraSetDropTombStoneTransceiverId_82933f80::destroy() {
    finalizeOneShotPoeMusicianCanteraSetDropTombStoneTransceiverId_82933f80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeMusicianSendToTombStoneOwnActorLink_829342c0::destroy() {
    finalizeOneShotPoeMusicianSendToTombStoneOwnActorLink_829342c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeSistersEmitXLinkEquipTorch_82934670::destroy() {
    finalizeOneShotPoeSistersEmitXLinkEquipTorch_82934670(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeSistersXLinkFadeByKeyEquipTorch_82934a50::destroy() {
    finalizeOneShotPoeSistersXLinkFadeByKeyEquipTorch_82934a50(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPoeWarpTo_829350d0::destroy() {
    finalizeOneShotPoeWarpTo_829350d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPreComputedCullingDisableUntilEventEnd_829359f0::destroy() {
    finalizeOneShotPreComputedCullingDisableUntilEventEnd_829359f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPreparePlayExample_82935bd0::destroy() {
    finalizeOneShotPreparePlayExample_82935bd0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPreparePlayExampleForSession_82935db0::destroy() {
    finalizeOneShotPreparePlayExampleForSession_82935db0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotPrepareScoreForFrog_82935fc0::destroy() {
    finalizeOneShotPrepareScoreForFrog_82935fc0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotQuadrupedChangeCanRodeo_82936c10::destroy() {
    finalizeOneShotQuadrupedChangeCanRodeo_82936c10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotQuadrupedChangePartialSplitNeck_82936fa0::destroy() {
    finalizeOneShotQuadrupedChangePartialSplitNeck_82936fa0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotQuadrupedChangePartialToWholeBody_829371a0::destroy() {
    finalizeOneShotQuadrupedChangePartialToWholeBody_829371a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRagdollReactionChangeStateToIdle_82937da0::destroy() {
    finalizeOneShotRagdollReactionChangeStateToIdle_82937da0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRagdollReactionRequestDisableAutoReactionNext_82938150::destroy() {
    finalizeOneShotRagdollReactionRequestDisableAutoReactionNext_82938150(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRebuildConditionEnvTimePalette_82938980::destroy() {
    finalizeOneShotRebuildConditionEnvTimePalette_82938980(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRecordBestTimeForDreamWorld_82938bf0::destroy() {
    finalizeOneShotRecordBestTimeForDreamWorld_82938bf0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRecoverByCureItem_82938dc0::destroy() {
    finalizeOneShotRecoverByCureItem_82938dc0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRegisterChangeBancPoint_829393b0::destroy() {
    finalizeOneShotRegisterChangeBancPoint_829393b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRemoveAllDroppedItemActors_82939720::destroy() {
    finalizeOneShotRemoveAllDroppedItemActors_82939720(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRemoveFromPouchWeaponKeepSheath_82939c10::destroy() {
    finalizeOneShotRemoveFromPouchWeaponKeepSheath_82939c10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRemoveFromSpecificBottle_82939ec0::destroy() {
    finalizeOneShotRemoveFromSpecificBottle_82939ec0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRemovePouchContentInEquip_8293a460::destroy() {
    finalizeOneShotRemovePouchContentInEquip_8293a460(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRemoveSwordBigGoronChallengeActor_8293a670::destroy() {
    finalizeOneShotRemoveSwordBigGoronChallengeActor_8293a670(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotReqeustCheckAndSetBestTimeForTimeTrial_8293ab90::destroy() {
    finalizeOneShotReqeustCheckAndSetBestTimeForTimeTrial_8293ab90(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestCreateConditionSensor_8293b950::destroy() {
    finalizeOneShotRequestCreateConditionSensor_8293b950(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestDeleteChallengeMenuTapestry_8293bb20::destroy() {
    finalizeOneShotRequestDeleteChallengeMenuTapestry_8293bb20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestDeleteConditionSensor_8293bce0::destroy() {
    finalizeOneShotRequestDeleteConditionSensor_8293bce0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestDeletePlayerEquipmentFromPouch_8293be90::destroy() {
    finalizeOneShotRequestDeletePlayerEquipmentFromPouch_8293be90(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestFlushForFishMiniGameScore_8293c2d0::destroy() {
    finalizeOneShotRequestFlushForFishMiniGameScore_8293c2d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestHealConfusion_8293c7d0::destroy() {
    finalizeOneShotRequestHealConfusion_8293c7d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestHorsesUpdateForceEquipSaddle_8293ca10::destroy() {
    finalizeOneShotRequestHorsesUpdateForceEquipSaddle_8293ca10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestHorsesWarpToAnchorAction_8293cbc0::destroy() {
    finalizeOneShotRequestHorsesWarpToAnchorAction_8293cbc0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestInvokeTraverse_8293cd60::destroy() {
    finalizeOneShotRequestInvokeTraverse_8293cd60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestLastRiddenAnimalWarpToHomePosition_8293cf20::destroy() {
    finalizeOneShotRequestLastRiddenAnimalWarpToHomePosition_8293cf20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestLoadStaffRollTable_8293d0e0::destroy() {
    finalizeOneShotRequestLoadStaffRollTable_8293d0e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestLockOnForRider_8293d700::destroy() {
    finalizeOneShotRequestLockOnForRider_8293d700(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestLoseRunningRaceAfterBancChanged_8293d8c0::destroy() {
    finalizeOneShotRequestLoseRunningRaceAfterBancChanged_8293d8c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestOpenActionGuide_8293dc30::destroy() {
    finalizeOneShotRequestOpenActionGuide_8293dc30(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestOpenLoseRunningRaceSimpleInfo_8293df50::destroy() {
    finalizeOneShotRequestOpenLoseRunningRaceSimpleInfo_8293df50(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestOpenPickUpWindow_8293e0c0::destroy() {
    finalizeOneShotRequestOpenPickUpWindow_8293e0c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestOpenVanishExchangeItemSimpleInfo_8293e4e0::destroy() {
    finalizeOneShotRequestOpenVanishExchangeItemSimpleInfo_8293e4e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestOwnedHorseForceChangeBanc_8293e6d0::destroy() {
    finalizeOneShotRequestOwnedHorseForceChangeBanc_8293e6d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestOwnedHorseWarpToSafePositionIfInWater_8293e890::destroy() {
    finalizeOneShotRequestOwnedHorseWarpToSafePositionIfInWater_8293e890(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestReplaceEventSkipDucking_8293ed70::destroy() {
    finalizeOneShotRequestReplaceEventSkipDucking_8293ed70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestRotateActor_8293f1b0::destroy() {
    finalizeOneShotRequestRotateActor_8293f1b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestSaveLoadIcon_8293f450::destroy() {
    finalizeOneShotRequestSaveLoadIcon_8293f450(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestSendDailyReportScreenShot_8293f7b0::destroy() {
    finalizeOneShotRequestSendDailyReportScreenShot_8293f7b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestStaffRollEndInOut_8293fa80::destroy() {
    finalizeOneShotRequestStaffRollEndInOut_8293fa80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameDodongo::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameDodongo(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameDodongoBombEat_82940fa0::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameDodongoBombEat_82940fa0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp_82941160::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameDodongoTrackTargetCliffClimingUp_82941160(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameFish_82941320::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameFish_82941320(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameFlareDancerRideOff_829414e0::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameFlareDancerRideOff_829414e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameGerudoThief_829416a0::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameGerudoThief_829416a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameIronKnuckle_82941860::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameIronKnuckle_82941860(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameKeeseWait_82941a20::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameKeeseWait_82941a20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameLizalfos_82941be0::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameLizalfos_82941be0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFramePoeChangeInvincible_82941ef0::destroy() {
    finalizeOneShotRequestUpdateBrainNextFramePoeChangeInvincible_82941ef0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory_829420b0::destroy() {
    finalizeOneShotRequestUpdateBrainNextFramePoeHyruleOutsideOfTerritory_829420b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory_82942270::destroy() {
    finalizeOneShotRequestUpdateBrainNextFramePoeSistersInsideOfTerritory_82942270(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestUpdateBrainNextFrameStalfos_82942580::destroy() {
    finalizeOneShotRequestUpdateBrainNextFrameStalfos_82942580(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestVanishExchangeItemAfterBancChanged_829427c0::destroy() {
    finalizeOneShotRequestVanishExchangeItemAfterBancChanged_829427c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRequestVisualOnlyTime_829429b0::destroy() {
    finalizeOneShotRequestVisualOnlyTime_829429b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotReserveBornHeartGaugeDefence_82942b80::destroy() {
    finalizeOneShotReserveBornHeartGaugeDefence_82942b80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotReserveBornMPGauge_82942d60::destroy() {
    finalizeOneShotReserveBornMPGauge_82942d60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotReserveNoActorVoiceType_82942fb0::destroy() {
    finalizeOneShotReserveNoActorVoiceType_82942fb0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotReserveRecoverOrAddHeartGauge_82943190::destroy() {
    finalizeOneShotReserveRecoverOrAddHeartGauge_82943190(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotResetAttentionSenderClientPriorityDistanceOffset_82943410::destroy() {
    finalizeOneShotResetAttentionSenderClientPriorityDistanceOffset_82943410(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotResetContactAreaCanCallPierre_82943610::destroy() {
    finalizeOneShotResetContactAreaCanCallPierre_82943610(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotResetIsGreetToNpcFriends_82943a80::destroy() {
    finalizeOneShotResetIsGreetToNpcFriends_82943a80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotResetPlayedNoteAppliedPitch_82943c40::destroy() {
    finalizeOneShotResetPlayedNoteAppliedPitch_82943c40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotResetSimpleInfo_82943e00::destroy() {
    finalizeOneShotResetSimpleInfo_82943e00(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRestorePouchFromEnemyMuseum_82943fb0::destroy() {
    finalizeOneShotRestorePouchFromEnemyMuseum_82943fb0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotResumeSendRoomMessageVoice_829441b0::destroy() {
    finalizeOneShotResumeSendRoomMessageVoice_829441b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotReturnSplitPoeMessageSend_829446c0::destroy() {
    finalizeOneShotReturnSplitPoeMessageSend_829446c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRidableResetSaddleOffsetTranslation_829453f0::destroy() {
    finalizeOneShotRidableResetSaddleOffsetTranslation_829453f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRidableSetSaddleOffsetRotation_82945820::destroy() {
    finalizeOneShotRidableSetSaddleOffsetRotation_82945820(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRidableSetSaddleOffsetTranslation_82945ab0::destroy() {
    finalizeOneShotRidableSetSaddleOffsetTranslation_82945ab0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRiderOrderToMoveToPosPrecisely_82945f50::destroy() {
    finalizeOneShotRiderOrderToMoveToPosPrecisely_82945f50(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRiderRide_829462a0::destroy() {
    finalizeOneShotRiderRide_829462a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRiderSetSeatingOffset_829467f0::destroy() {
    finalizeOneShotRiderSetSeatingOffset_829467f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotRigidBodyDestructionTest_82946a00::destroy() {
    finalizeOneShotRigidBodyDestructionTest_82946a00(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotScrubForestStageElderChoiceItemDekuNutBag_82947e70::destroy() {
    finalizeOneShotScrubForestStageElderChoiceItemDekuNutBag_82947e70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotScrubForestStageElderChoiceItemDekuStickBag_82948440::destroy() {
    finalizeOneShotScrubForestStageElderChoiceItemDekuStickBag_82948440(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotScrubForestStageElderHoldItemDekuNutBag_82948880::destroy() {
    finalizeOneShotScrubForestStageElderHoldItemDekuNutBag_82948880(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotScrubForestStageElderHoldItemDekuStickBag_82948cc0::destroy() {
    finalizeOneShotScrubForestStageElderHoldItemDekuStickBag_82948cc0(this);
    ::operator delete(this, sizeof(*this));
}

void Node_82949360::destroy() {
    finalizeNode_82949360(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendEnemyCoopAttackRequestMessage_82949d70::destroy() {
    finalizeOneShotSendEnemyCoopAttackRequestMessage_82949d70(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8294a160::destroy() {
    finalizeNode_8294a160(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendEnemyCoopWriteBlackboardBoolMessage_8294aee0::destroy() {
    finalizeOneShotSendEnemyCoopWriteBlackboardBoolMessage_8294aee0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendEnemyCoopWriteBlackboardVec3fMessage_8294b270::destroy() {
    finalizeOneShotSendEnemyCoopWriteBlackboardVec3fMessage_8294b270(this);
    ::operator delete(this, sizeof(*this));
}

void Node_8294b650::destroy() {
    finalizeNode_8294b650(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendEnemyDictionaryMessage_8294b990::destroy() {
    finalizeOneShotSendEnemyDictionaryMessage_8294b990(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendFloormasterActorHolderDataIndexMessage_8294bee0::destroy() {
    finalizeOneShotSendFloormasterActorHolderDataIndexMessage_8294bee0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendFloormasterAggregationPosMessage_8294c1f0::destroy() {
    finalizeOneShotSendFloormasterAggregationPosMessage_8294c1f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendFloormasterJustBeforeEnlargementMessage_8294c4c0::destroy() {
    finalizeOneShotSendFloormasterJustBeforeEnlargementMessage_8294c4c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendFloormasterLittleEnlargementMessage_8294c7c0::destroy() {
    finalizeOneShotSendFloormasterLittleEnlargementMessage_8294c7c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendFloormasterLittlePermitEnlargement_8294ca90::destroy() {
    finalizeOneShotSendFloormasterLittlePermitEnlargement_8294ca90(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendMessageThatFoundFoodToMogurudoBaby_8294d200::destroy() {
    finalizeOneShotSendMessageThatFoundFoodToMogurudoBaby_8294d200(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendPlayReportForEnemyMuseumBattleTime_8294e4d0::destroy() {
    finalizeOneShotSendPlayReportForEnemyMuseumBattleTime_8294e4d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendPressDynamicFireWoodMessage_8294e720::destroy() {
    finalizeOneShotSendPressDynamicFireWoodMessage_8294e720(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSendScrubForestStageApproachToElderMessage_8294f4e0::destroy() {
    finalizeOneShotSendScrubForestStageApproachToElderMessage_8294f4e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSenseDelayChangeValid_8294fe00::destroy() {
    finalizeOneShotSenseDelayChangeValid_8294fe00(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSensorHitAtSensorOff_82950060::destroy() {
    finalizeOneShotSensorHitAtSensorOff_82950060(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSensorHitRequestChangeAtLayer_82950450::destroy() {
    finalizeOneShotSensorHitRequestChangeAtLayer_82950450(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSensorHitResetRequestChangeAtLayer_82950650::destroy() {
    finalizeOneShotSensorHitResetRequestChangeAtLayer_82950650(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSensorHitSetIgnoreAttackIdFromBlackboard_82950970::destroy() {
    finalizeOneShotSensorHitSetIgnoreAttackIdFromBlackboard_82950970(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetAgonyStoneDungeonRoomID_82951350::destroy() {
    finalizeOneShotSetAgonyStoneDungeonRoomID_82951350(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetAttentionSenderClientPriorityDistanceOffset_82951660::destroy() {
    finalizeOneShotSetAttentionSenderClientPriorityDistanceOffset_82951660(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetBestTimeInfoForBossRush_829518e0::destroy() {
    finalizeOneShotSetBestTimeInfoForBossRush_829518e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetBgmLocalPropertyNextTimeDiv_82951b20::destroy() {
    finalizeOneShotSetBgmLocalPropertyNextTimeDiv_82951b20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetBgmWindmillRotateSpeed_82951dd0::destroy() {
    finalizeOneShotSetBgmWindmillRotateSpeed_82951dd0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetContactAreaCanCallPierre_829524a0::destroy() {
    finalizeOneShotSetContactAreaCanCallPierre_829524a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetCurrentMelodyBtnIndexForCursor_82952680::destroy() {
    finalizeOneShotSetCurrentMelodyBtnIndexForCursor_82952680(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetCurrentMenuCategory_82952840::destroy() {
    finalizeOneShotSetCurrentMenuCategory_82952840(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDisableImpactIntensityToOtherAutoReset_82952bc0::destroy() {
    finalizeOneShotSetDisableImpactIntensityToOtherAutoReset_82952bc0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDisplayBossKey_82952f60::destroy() {
    finalizeOneShotSetDisplayBossKey_82952f60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDisplayHeartGauge_82953180::destroy() {
    finalizeOneShotSetDisplayHeartGauge_82953180(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDisplayMiniMap_82953380::destroy() {
    finalizeOneShotSetDisplayMiniMap_82953380(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDisplaySmallKey_82953580::destroy() {
    finalizeOneShotSetDisplaySmallKey_82953580(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDreamBossStageWarpPoint_82953e40::destroy() {
    finalizeOneShotSetDreamBossStageWarpPoint_82953e40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDreamWorldWarpPoint_82954760::destroy() {
    finalizeOneShotSetDreamWorldWarpPoint_82954760(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDropActiveOrDeactive_829549e0::destroy() {
    finalizeOneShotSetDropActiveOrDeactive_829549e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDungeonRoomDirect_82954bb0::destroy() {
    finalizeOneShotSetDungeonRoomDirect_82954bb0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetDungeonRoomIDForWarpPoint_82954f40::destroy() {
    finalizeOneShotSetDungeonRoomIDForWarpPoint_82954f40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetFaroreWindPoint_82955e60::destroy() {
    finalizeOneShotSetFaroreWindPoint_82955e60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetGameDataBase::destroy() {
    finalizeOneShotSetGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetGameDataEnum_829570c0::destroy() {
    finalizeOneShotSetGameDataEnum_829570c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetGameDataInt_82957390::destroy() {
    finalizeOneShotSetGameDataInt_82957390(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetGameDataUInt_82957660::destroy() {
    finalizeOneShotSetGameDataUInt_82957660(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetGameModelAlpha_829578c0::destroy() {
    finalizeOneShotSetGameModelAlpha_829578c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetHavePlayedGetEvent_82957a30::destroy() {
    finalizeOneShotSetHavePlayedGetEvent_82957a30(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetIsEnableActionTriggerVoice_829580e0::destroy() {
    finalizeOneShotSetIsEnableActionTriggerVoice_829580e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetIsOpenLocationIfInMainEvent_829584d0::destroy() {
    finalizeOneShotSetIsOpenLocationIfInMainEvent_829584d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetIsPlayingMainEvent_82958850::destroy() {
    finalizeOneShotSetIsPlayingMainEvent_82958850(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetIsSheikahStoneOpen_82958b40::destroy() {
    finalizeOneShotSetIsSheikahStoneOpen_82958b40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetIsVisitLocation_82958e20::destroy() {
    finalizeOneShotSetIsVisitLocation_82958e20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetLastPlayedEventBgm_82959040::destroy() {
    finalizeOneShotSetLastPlayedEventBgm_82959040(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetLayerVisible_82959430::destroy() {
    finalizeOneShotSetLayerVisible_82959430(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetMessageLogDisable_82959790::destroy() {
    finalizeOneShotSetMessageLogDisable_82959790(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetMiniGameTypeForPlayerStatus_82959db0::destroy() {
    finalizeOneShotSetMiniGameTypeForPlayerStatus_82959db0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNaviExtensionMessageId_8295a1e0::destroy() {
    finalizeOneShotSetNaviExtensionMessageId_8295a1e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataBase::destroy() {
    finalizeOneShotSetNonStructGameDataBase(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataEnum_8295af70::destroy() {
    finalizeOneShotSetNonStructGameDataEnum_8295af70(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataFloat_8295b120::destroy() {
    finalizeOneShotSetNonStructGameDataFloat_8295b120(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataString16_8295b4a0::destroy() {
    finalizeOneShotSetNonStructGameDataString16_8295b4a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataString32_8295b6b0::destroy() {
    finalizeOneShotSetNonStructGameDataString32_8295b6b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataUInt_8295bab0::destroy() {
    finalizeOneShotSetNonStructGameDataUInt_8295bab0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetNonStructGameDataUInt64_8295bc80::destroy() {
    finalizeOneShotSetNonStructGameDataUInt64_8295bc80(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetOcclusionReferenceToListener_8295c110::destroy() {
    finalizeOneShotSetOcclusionReferenceToListener_8295c110(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetPerformerSystem_8295c570::destroy() {
    finalizeOneShotSetPerformerSystem_8295c570(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetPierrePerformanceGameData_8295c730::destroy() {
    finalizeOneShotSetPierrePerformanceGameData_8295c730(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetPondSoundShapeToFish_8295c9b0::destroy() {
    finalizeOneShotSetPondSoundShapeToFish_8295c9b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetRepresentativeBoneLocalPos_8295cce0::destroy() {
    finalizeOneShotSetRepresentativeBoneLocalPos_8295cce0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetScarecrowMelodyGameData_8295d0e0::destroy() {
    finalizeOneShotSetScarecrowMelodyGameData_8295d0e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetScreenVisible_8295d3a0::destroy() {
    finalizeOneShotSetScreenVisible_8295d3a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetStrayDogTakenAwayDisableAll_8295db60::destroy() {
    finalizeOneShotSetStrayDogTakenAwayDisableAll_8295db60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetTargetSensorControllerIdxForAltoShape_8295ddb0::destroy() {
    finalizeOneShotSetTargetSensorControllerIdxForAltoShape_8295ddb0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetTimerUnvisibleEvent_8295e130::destroy() {
    finalizeOneShotSetTimerUnvisibleEvent_8295e130(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty_8295e310::destroy() {
    finalizeOneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty_8295e310(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetUngrayoutEvent_8295e4e0::destroy() {
    finalizeOneShotSetUngrayoutEvent_8295e4e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetUpOcarinaPreAuto_8295e6b0::destroy() {
    finalizeOneShotSetUpOcarinaPreAuto_8295e6b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetVisibleForMiniGameOnEvent_8295eb40::destroy() {
    finalizeOneShotSetVisibleForMiniGameOnEvent_8295eb40(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetWastelandRatioTargetForSound_8295ee90::destroy() {
    finalizeOneShotSetWastelandRatioTargetForSound_8295ee90(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetWaterTurbidityRatioForFlowchart_8295f1d0::destroy() {
    finalizeOneShotSetWaterTurbidityRatioForFlowchart_8295f1d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetXLinkButterflyNoteProperty_8295f4c0::destroy() {
    finalizeOneShotSetXLinkButterflyNoteProperty_8295f4c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSetupCctGroundEdgeUnstuckerParam_8295f7d0::destroy() {
    finalizeOneShotSetupCctGroundEdgeUnstuckerParam_8295f7d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotShooterRequestChangeStateReflected_8295fe60::destroy() {
    finalizeOneShotShooterRequestChangeStateReflected_8295fe60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotShooterRequestSleepForPrepareStateShootable_829607b0::destroy() {
    finalizeOneShotShooterRequestSleepForPrepareStateShootable_829607b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotShooterShootShockwave_82962450::destroy() {
    finalizeOneShotShooterShootShockwave_82962450(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotShowChallengeProgressUI_82962f50::destroy() {
    finalizeOneShotShowChallengeProgressUI_82962f50(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSimpleAddNPCTalkCount_82963eb0::destroy() {
    finalizeOneShotSimpleAddNPCTalkCount_82963eb0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSliderConstraintSetting_82964750::destroy() {
    finalizeOneShotSliderConstraintSetting_82964750(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundBeginForbidDialogDucking_82965910::destroy() {
    finalizeOneShotSoundBeginForbidDialogDucking_82965910(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundBgmIgnoreDucking_82965bc0::destroy() {
    finalizeOneShotSoundBgmIgnoreDucking_82965bc0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundChangeActiveEnvSound_82965fd0::destroy() {
    finalizeOneShotSoundChangeActiveEnvSound_82965fd0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundChangeBgmDetachOnFade_82966520::destroy() {
    finalizeOneShotSoundChangeBgmDetachOnFade_82966520(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundChangeEnableBgmInWaterFilter_82966820::destroy() {
    finalizeOneShotSoundChangeEnableBgmInWaterFilter_82966820(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundChangeListenerPreset_82967280::destroy() {
    finalizeOneShotSoundChangeListenerPreset_82967280(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundChangeScenery_82967530::destroy() {
    finalizeOneShotSoundChangeScenery_82967530(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundControlCurrentBgm_82967900::destroy() {
    finalizeOneShotSoundControlCurrentBgm_82967900(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundControlScenery::destroy() {
    finalizeOneShotSoundControlScenery(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundEndForbidDialogDucking_82967f10::destroy() {
    finalizeOneShotSoundEndForbidDialogDucking_82967f10(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundEndForbidScreenDucking_82968130::destroy() {
    finalizeOneShotSoundEndForbidScreenDucking_82968130(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundEventControlScenery::destroy() {
    finalizeOneShotSoundEventControlScenery(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundIgnoreDuckingBaseEnv_82968bd0::destroy() {
    finalizeOneShotSoundIgnoreDuckingBaseEnv_82968bd0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundIgnoreSceneChangeError_82968da0::destroy() {
    finalizeOneShotSoundIgnoreSceneChangeError_82968da0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundOverrideFootstepParam_829692e0::destroy() {
    finalizeOneShotSoundOverrideFootstepParam_829692e0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundReleaseDucking_829697d0::destroy() {
    finalizeOneShotSoundReleaseDucking_829697d0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundReleaseDuckingDirectReset_82969a60::destroy() {
    finalizeOneShotSoundReleaseDuckingDirectReset_82969a60(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundRequestBgmEntryNode_82969d20::destroy() {
    finalizeOneShotSoundRequestBgmEntryNode_82969d20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundRequestDucking_8296a370::destroy() {
    finalizeOneShotSoundRequestDucking_8296a370(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundRequestIgnoreSkipDucking_8296a530::destroy() {
    finalizeOneShotSoundRequestIgnoreSkipDucking_8296a530(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundRequestWaitSetupNextEvent_8296a720::destroy() {
    finalizeOneShotSoundRequestWaitSetupNextEvent_8296a720(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundResetBattleBgmInfo_8296a8f0::destroy() {
    finalizeOneShotSoundResetBattleBgmInfo_8296a8f0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundResetSuspendInfo_8296aae0::destroy() {
    finalizeOneShotSoundResetSuspendInfo_8296aae0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetAllBgmLocalPropertyInt_8296ad30::destroy() {
    finalizeOneShotSoundSetAllBgmLocalPropertyInt_8296ad30(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetAllBgmLocalPropertyString_8296b050::destroy() {
    finalizeOneShotSoundSetAllBgmLocalPropertyString_8296b050(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetBgmGlobalPropertyFloat_8296b220::destroy() {
    finalizeOneShotSoundSetBgmGlobalPropertyFloat_8296b220(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetBgmGlobalPropertyString_8296b5a0::destroy() {
    finalizeOneShotSoundSetBgmGlobalPropertyString_8296b5a0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetBgmLocalPropertyFloat_8296b7b0::destroy() {
    finalizeOneShotSoundSetBgmLocalPropertyFloat_8296b7b0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetBgmLocalPropertyInt_8296b9c0::destroy() {
    finalizeOneShotSoundSetBgmLocalPropertyInt_8296b9c0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetBgmLocalPropertyString_8296bbd0::destroy() {
    finalizeOneShotSoundSetBgmLocalPropertyString_8296bbd0(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetEnableEquipmentNoise_8296be20::destroy() {
    finalizeOneShotSoundSetEnableEquipmentNoise_8296be20(this);
    ::operator delete(this, sizeof(*this));
}

void OneShotSoundSetFaroreWarpOn_8296bfe0::destroy() {
    finalizeOneShotSoundSetFaroreWarpOn_8296bfe0(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::cls
