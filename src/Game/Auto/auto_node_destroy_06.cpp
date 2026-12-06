#include "game/cls/autoNodeDestroy06.h"

extern "C" {
void finalize_game_ai__SeqQueryIsPlayingAnim(void* node);
void finalize_game_ai__SeqQueryIsPlayingTransitionOrInAfterAnim(void* node);
void finalize_game_ai__SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll(void* node);
void finalize_game_ai__SeqQueryIsRequestLoseRunningRaceAfterBancChanged(void* node);
void finalize_game_ai__SeqQueryIsRequestVanishExchangeItemAfterBancChanged(void* node);
void finalize_game_ai__SeqQueryIsTimerUnvisibleInDreamWorld(void* node);
void finalize_game_ai__SeqQueryMathLessS32(void* node);
void finalize_game_ai__SeqQueryMessageDialogIsOcarina(void* node);
void finalize_game_ai__SeqQueryMessageDialogIsSage(void* node);
void finalize_game_ai__SeqQueryNumDisplayMiniGameVisibleByMenu(void* node);
void finalize_game_ai__SeqQueryNumDisplayVisibleByMenu(void* node);
void finalize_game_ai__SeqQueryPlayerSearchSafetyPlace(void* node);
void finalize_game_ai__SeqQuerySetUnvisibleTimerScreenOnEvent(void* node);
void finalize_game_ai__SeqQueryStartPosByName(void* node);
void finalize_game_ai__SetQueryIsMiniMap(void* node);
void finalize_game_ai__SeqSelectorTimerVisible(void* node);
void finalize_game_ai__Class_84e93e38(void* node);
void finalize_game_ui__AmiiboSettingObjectMembers(void* node);
void finalize_game_cls__CtrlGuideSetTable__vfn_0(void* node);
void finalize_game_cls__MapCaptureInfo__vfn_0(void* node);
void finalize_game_cls__MapMenuInfo__vfn_0(void* node);
void finalize_game_banc__GameBancParam(void* node);
void finalize_phive__BoneAxisAlignmentModifierParams(void* node);
void finalize_phive__BoneAxisTranslationModifierParams(void* node);
void finalize_phive__BoneInputPoseKeepModifierParams(void* node);
void finalize_phive__ClothAdvancedOptionFields(void* node);
void finalize_phive__CharacterUpdateCastMoveParam(void* node);
void finalize_phive__CharacterUpdateGroundAdsorberParam(void* node);
void finalize_phive__AggregationModeSettingUnitEntityParam(void* node);
void finalize_phive__CollectionModeSettingUnitEntityParam(void* node);
void finalize_phive__ConstraintBallAndSocketParam(void* node);
void finalize_game_cls__ConstraintFixedParam__vfn_0(void* node);
void finalize_phive__ConstraintManualJointBallAndSocketParam__vfn_0(void* node);
void finalize_phive__Class_84ea8a68(void* node);
void finalize_phive__Class_84ea8ad8(void* node);
void finalize_phive__RopeExtensionObjectFields(void* node);
void finalize_engine_component__BlackboardParamMtx33f__vfn_0(void* node);
void finalize_game_cls__Class_84c83338(void* node);
void finalize_engine_scene__SceneParam(void* node);
void finalize_engine_component__ASInfoMaterialAnimationConfig(void* node);
void finalize_engine_component__BeforehandLoadEventParam(void* node);
void finalize_game_cls__BoneBindParam__vfn_0(void* node);
void finalize_engine_component__SequenceRef(void* node);
void finalize_game_cls__CharacterUpdatePlayerApplyVelocity(void* node);
void finalize_game_cls__Class_84c7de98(void* node);
void finalize_game_cls__Class_84bf84f8(void* node);
void finalize_game_cls__Class_84bf8448(void* node);
void finalize_game_cls__Class_84bc1568(void* node);
void finalize_game_cls__Class_84c188d0(void* node);
void finalize_game_cls__Class_84e9f4e0(void* node);
void finalize_game_cls__Class_84c4d900(void* node);
void finalize_game_cls__Class_84df2eb0(void* node);
void finalize_game_ai__ExecuteSoundSetActorPlayingPos(void* node);
void finalize_game_cls__Class_84c41e10(void* node);
void finalize_game_ai__ExeccuteSensorHitMessagePlayer(void* node);
void finalize_game_ai__ExecuteActorForceSetMtx_ForPostCalc(void* node);
void finalize_game_ai__ExecuteDeathXLinkEmitCounter(void* node);
void finalize_game_ai__ExecuteDungeonBossGohmaChangePartialToWholeBody(void* node);
void finalize_game_ai__ExecuteEnvironmentalAnimalLandMarkNormalBehavior(void* node);
void finalize_game_ai__ExecuteInteractiveFloor(void* node);
void finalize_game_ai__ExecuteRidableRidePointMove(void* node);
void finalize_game_ai__ExecuteSoundSettingLayerInfoBase(void* node);
void finalize_game__ai_849f9860(void* node);
void finalize_game_ai__ExecuteSpiderWebGroundBreakSequence(void* node);
void finalize_game_ai__ExecuteSweepOutTemporarySetSweepOutDir(void* node);
void finalize_game_ai__ExecuteTimerIsPreGachaInput(void* node);
void finalize_game_ai__ExecuteWmChangePalette(void* node);
void finalize_game_ai__MoveToDefaultModule(void* node);
void finalize_game_ai__OneShotAIScheduleRailTraceSetForceCalcRate(void* node);
void finalize_game_ai__OneShotAIScheduleRailTraceSetMoveToRatePosDist(void* node);
void finalize_game_ai__OneShotClothFreeze(void* node);
void finalize_game_ai__OneShotClothUnfreeze(void* node);
void finalize_game_ai__OneShotNpcBlockerRegistDestinationPosition(void* node);
void finalize_game_ai__OneShotRequestStopBadConditionTimer(void* node);
void finalize_game_ai__OneShotRidableChangeEnableAllSaddleRidde(void* node);
void finalize_game_ai__OneShotSetInteractiveFloorLayerHitMask(void* node);
void finalize_game_ai__OneShotSetNonStructGameDataVector3(void* node);
void finalize_game_ai__QueryAIScheduleGetAnchorByActionType(void* node);
void finalize_game_ai__QueryASGetHoldEventGohmaPointLightType_80e699b0(void* node);
void finalize_game_ai__QueryASGetHoldEventOverrideReaction_80e647f0(void* node);
void finalize_game_ai__QueryActorGetRailNextPoint(void* node);
void finalize_game_ai__QueryBSAIsReturnFromInterruptThisFrameWithActionAttr(void* node);
void finalize_game_ai__QueryBadConditionInfo(void* node);
void finalize_game_ai__QueryCurveGetMaxX(void* node);
void finalize_game_ai__QueryDoorRigidBodySensorIsContactHitTarget(void* node);
void finalize_game_ai__QueryGeneralCounterGetCounterValue(void* node);
void finalize_game_ai__QueryGetEnemyExtendDeathDownTime(void* node);
void finalize_game_ai__QueryGetIsF32BetweenMinAndMax(void* node);
void finalize_game_ai__QueryGetTargetLife(void* node);
void finalize_game_ai__QueryIsBadConditionTargetActor(void* node);
void finalize_game_ai__QueryLookIKControllerGetIsActive(void* node);
void finalize_game_ai__QueryNpcHyliaRunningManChildFindNearRestPoint(void* node);
void finalize_game_ai__QueryNpcKokiri006GetTrainingDestinationAnchor(void* node);
void finalize_game_ai__QueryPerceptionFilterActorName(void* node);
void finalize_game_ai__QueryPerceptionIsSetCustomSenseParameter(void* node);
void finalize_game_ai__QueryPlayerGetCurrentActionVerb(void* node);
void finalize_game_ai__QueryRagdollReactionIsCurrentReactionEnableVelocityDrive(void* node);
void finalize_game_ai__QueryReDeadGetPreGachaInfo(void* node);
void finalize_game_ai__QueryRidableGetSaddleWorldMtx(void* node);
void finalize_game_ai__SelectorGenericMultiBoolNotChangeElapsedTime(void* node);
void finalize_game_cls__ResShootLeafUndergrowthList__vfn_0(void* node);
void finalize_game_bsa_ActionSeq__LeaveTargetFields(void* node);
void finalize_game_bsa_ActionSeq__AIScheduleThreatReaction(void* node);
void finalize_game_bsa__QuadrupedEscapeFields(void* node);
void finalize_game__bsa_84b4e490(void* node);
void finalize_game_bsa__ActionSeq_WanderDefault(void* node);
void finalize_game_bsa__ActionVerbPickConditionSwiftAttack(void* node);
void finalize_game_bsa__ConditionIsEnterFrameOfNewActionSeqContainer(void* node);
void finalize_game_bsa__ConditionLastFrameBrainVerb(void* node);
void finalize_game_bsa__ConditionReturnFromInterruptAction(void* node);
void finalize_game_bsa__ConditionTargetAngleSubs(void* node);
void finalize_game_param__ExceptionalPhysicsParam__vfn_0(void* node);
void finalize_game_component__GroundControlActorSoundPlaySetting(void* node);
void finalize_game_component__ShopParamObjectMembers(void* node);
void finalize_game_component__SoundFootStepRayCastBoneParam(void* node);
void finalize_game_param__SoundFootStepRayCastParam__vfn_0(void* node);
void finalize_game_enemy__BossEventStartParam(void* node);
void finalize_game_enemy__DungeonBossCommonParamObjectMembers(void* node);
void finalize_game_event__ShowItemReplaceEventParamElement(void* node);
void finalize_game_object__HidingHoleCover(void* node);
void finalize_game_actor__WindmillItem(void* node);
void finalize_game_attention__AttentionActor(void* node);
void finalize_game_drop__ForceDropPos(void* node);
void finalize_game_enemy__DekuStickDropParam(void* node);
void finalize_game_cls__GohmaEggParam__vfn_0(void* node);
void finalize_game_cls__PeahatLarvaParam__vfn_0(void* node);
void finalize_game_enemy__PeahatParam(void* node);
void finalize_game_enemy__RedeadParam(void* node);
void finalize_game_enemy__RestraintParam(void* node);
void finalize_game_enemy__ScrubDekuManagerParam(void* node);
void finalize_game_enemy__StalchildParam(void* node);
void finalize_game_event__ShowItemReplaceEventParam(void* node);
void finalize_game_npc__Marathoner(void* node);
void finalize_game_object__CandleStickTimeExtinguish(void* node);
void finalize_game_object__GossipStone(void* node);
void finalize_game_object__GossipStoneReceiveDamageEvent(void* node);
void finalize_game_object__SmallFarm(void* node);
void finalize_game_cls__SwitchHitParam__vfn_0(void* node);
void finalize_game_cls__Class_84e38358(void* node);
void finalize_game_treasurebox__TreasureBoxParam(void* node);
void finalize_game_gfx__LocationalLightMgrInitializeParam(void* node);
void finalize_game_gfx__LocationalLightSpotSetting(void* node);
void finalize_game_ai__HoldHasStockItem(void* node);
void finalize_game_ai__HoldWmGetDateTime(void* node);
void finalize_game_ai__HoldWmSetGlobalWind(void* node);
void finalize_game_ai__HoldWmSetIndoorFixedEnvPalette(void* node);
void finalize_game_ai__HoldWmSetWeather(void* node);
void finalize_game_ai__HoldWmSetWeatherDefault(void* node);
void finalize_game__ai_84bb5960(void* node);
void finalize_game__ai_84bb7e28(void* node);
void finalize_game_sound__AreaBgmOverrideParamRegistration(void* node);
void finalize_game_cls__ConstraintManualJointSliderParam__vfn_0(void* node);
void finalize_game_param__AllowStartScriptList__vfn_0(void* node);
void finalize_game_cls__TimeTable(void* node);
void finalize_game_cls__Class_84e9d228(void* node);
void finalize_game_cls__CameraIndoor(void* node);
void finalize_game_cls__CameraDoorOpenMove(void* node);
void finalize_game_ai__ExecuteBgmShop(void* node);
void finalize_game_cls__Class_84c72d58(void* node);
void finalize_game_ai__DisplayOnlyShakeModule(void* node);
void finalize_game_ai__ExecuteActorForceSetMtx(void* node);
void finalize_game_ai__ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea(void* node);
void finalize_game_ai__ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea(void* node);
void finalize_game_ai__ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy(void* node);
void finalize_game_ai__ExecuteChangeLocalDepthShadorForceDir(void* node);
void finalize_game_ai__ExecuteDungeonBossCommonSetNaviExtensionMessageId(void* node);
void finalize_game_ai__ExecuteDungeonBossGohmaClimbProc(void* node);
void finalize_game_ai__ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame(void* node);
void finalize_game_ai__ExecuteHidingHoleCoverWindSpinning(void* node);
void finalize_game_ai__ExecuteNpcMusicianControlClothWarp(void* node);
void finalize_game_ai__ExecuteOverwriteEnvParam(void* node);
void finalize_game_ai__ExecutePauseCounter(void* node);
void finalize_game_ai__ExecuteRollingRockSensorHitSetupAttackPorts(void* node);
void finalize_game_ai__ExecuteSoundPlayAndRegiterBgmAnimationSyncInfo(void* node);
void finalize_game_ai__ExecuteSoundPlaySoundSyncToBgm(void* node);
void finalize_game_ai__ExecuteSoundSettingLayer(void* node);
void finalize_game_ai__ExecuteSwitchHitRigLightControl(void* node);
void finalize_game_ai__ExecuteTerrainCalcCenter(void* node);
void finalize_game_ai__ExecuteTerrainCalcCenterAtCurrent(void* node);
void finalize_game_ai__ExecuteTerrainWaitForLoading(void* node);
void finalize_game__ai_84a01430(void* node);
void finalize_game__ai_84a03598(void* node);
void finalize_game_ai__OneShotAIScheduleRailTraceSetIsCalcXZDistance(void* node);
void finalize_game_ai__OneShotASRestartAutoPlayAnm(void* node);
void finalize_game_ai__OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite(void* node);
void finalize_game_ai__OneShotDeathBossOnProcedures(void* node);
void finalize_game_ai__OneShotDugeonMapASSetting(void* node);
void finalize_game_ai__OneShotDungeonBossGohmaRegisterWayPoints(void* node);
void finalize_game_ai__OneShotInsideTheDekuFallingFloorSendFallMessage(void* node);
void finalize_game_ai__OneShotNpcHyliaRunningManChildInitRailTraceData(void* node);
void finalize_game_ai__OneShotPhysicsChangeLayerSensor(void* node);
void finalize_game_ai__OneShotPhysicsSetSystemGroupIDAllByActor(void* node);
void finalize_game_ai__OneShotRegisteredEnemyDictionary(void* node);
void finalize_game_ai__OneShotRunningManRunEffectSoundMessageSend(void* node);
void finalize_game_ai__QueryAABBInScreen(void* node);
void finalize_game_ai__QueryASGetTriggerEventParameterChange(void* node);
void finalize_game_ai__QueryActorGetModelAABB(void* node);
void finalize_game_ai__QueryApcGetLookAtPosFromActorLink(void* node);
void finalize_game_ai__QueryBSAActionVerbToString(void* node);
void finalize_game_ai__QueryBSAGetCurrentFormChangeKey(void* node);
void finalize_game_ai__QueryBossCommonGetChanceTimeParam(void* node);
void finalize_game_ai__QueryBossCommonGetEventStartParam(void* node);
void finalize_game_ai__QueryDamageCalculatorIsOnDamageTypeAny(void* node);
void finalize_game_ai__QueryDungeonBossGohmaCalcWayPoint(void* node);
void finalize_game_ai__QueryDungeonBossGohmaIsClimbWallCylinder(void* node);
void finalize_game_ai__QueryGenericIsReceiveInObserverAreaMessage(void* node);
void finalize_game_ai__QueryGetBgmAnimationSyncInfo(void* node);
void finalize_game_ai__QueryGetCurrentForm(void* node);
void finalize_game_ai__QueryGetCurrentWorldMgrParam(void* node);
void finalize_game_ai__QueryGetInterestEmitTypeFromInterestReceiveParam(void* node);
void finalize_game_ai__QueryGetLifeIsDamagedFromSongOfTheStorm(void* node);
void finalize_game_ai__QueryGetPlayerInfoFromNpcMgr(void* node);
void finalize_game_ai__QueryGetRenderCameraPos(void* node);
void finalize_game_ai__QueryGetSunDir(void* node);
void finalize_game_ai__QueryHasValidRail(void* node);
void finalize_game_ai__QueryInsideTheDekuFallingFloorReceiveFallMessage(void* node);
void finalize_game_ai__QueryIsFeverMaskChallengeStep(void* node);
void finalize_game_ai__QueryIsNeedControllerRumbleForRollingRock(void* node);
void finalize_game_ai__QueryNpcKokiri006GetIsThreatEndAnim(void* node);
void finalize_game__ai_84ae1f70(void* node);
void finalize_game_ai__QueryPerceptionGetInterestForFeverMask(void* node);
void finalize_game_ai__QueryRunningManRunEffectSoundMessageReceiver(void* node);
void finalize_game_ai__QueryS32InRange(void* node);
void finalize_game_ai__QueryTargetGetTargetAffiliation(void* node);
void finalize_game_ai__QueryTargetIsGuarding(void* node);
void finalize_game_ai__QueryUserPerceptionIsFacingToActor(void* node);
void finalize_game_ai__QueryXLinkIsValid(void* node);
void finalize_game_cls__ResForestList__vfn_0(void* node);
void finalize_game_cls__ResMossList__vfn_0(void* node);
void finalize_game_cls__ResStoneList__vfn_0(void* node);
void finalize_game_cls__ResTurfList__vfn_0(void* node);
void finalize_game_apc__AnimalFollowOffset(void* node);
void finalize_game_actorholder__ActorHoldModelBindElement(void* node);
void finalize_game_animal__HorseGameParam(void* node);
void finalize_game_animal__QuadrupedGameParam(void* node);
void finalize_game_bsa__ActionSeq_SimpleWithResult(void* node);
void finalize_game_bsa__ConditionAIScheduleCheckTimer(void* node);
void finalize_game_bsa__ConditionAIScheduleFlag(void* node);
void finalize_game_component__FoliageParam(void* node);
void finalize_game_component__QuadrupedParamObjectMembers(void* node);
void finalize_game_component__SoundFlapParamObjectMembers(void* node);
void finalize_game_component__SoundFlapWingSetParam(void* node);
void finalize_game_enemy__DungeonBossCommonChanceTimeParam(void* node);
void finalize_game_npc__FairyEventWait(void* node);
void finalize_game_wm__WorldParamEnvTimePalette(void* node);
void finalize_game__AdjacentRoomsInfoObjectMembers(void* node);
void finalize_game_actor__Windmill(void* node);
void finalize_game_animal__KokkoParam(void* node);
void finalize_game_animal__PreyGameParam(void* node);
void finalize_game_animal__RiddenQuadrupedGameParamObjectMembers(void* node);
}

namespace game::ai {
void SeqQueryIsPlayingAnim::destroy() {
    finalize_game_ai__SeqQueryIsPlayingAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsPlayingTransitionOrInAfterAnim::destroy() {
    finalize_game_ai__SeqQueryIsPlayingTransitionOrInAfterAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll::destroy() {
    finalize_game_ai__SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsRequestLoseRunningRaceAfterBancChanged::destroy() {
    finalize_game_ai__SeqQueryIsRequestLoseRunningRaceAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsRequestVanishExchangeItemAfterBancChanged::destroy() {
    finalize_game_ai__SeqQueryIsRequestVanishExchangeItemAfterBancChanged(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryIsTimerUnvisibleInDreamWorld::destroy() {
    finalize_game_ai__SeqQueryIsTimerUnvisibleInDreamWorld(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryMathLessS32::destroy() {
    finalize_game_ai__SeqQueryMathLessS32(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryMessageDialogIsOcarina::destroy() {
    finalize_game_ai__SeqQueryMessageDialogIsOcarina(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryMessageDialogIsSage::destroy() {
    finalize_game_ai__SeqQueryMessageDialogIsSage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryNumDisplayMiniGameVisibleByMenu::destroy() {
    finalize_game_ai__SeqQueryNumDisplayMiniGameVisibleByMenu(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryNumDisplayVisibleByMenu::destroy() {
    finalize_game_ai__SeqQueryNumDisplayVisibleByMenu(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryPlayerSearchSafetyPlace::destroy() {
    finalize_game_ai__SeqQueryPlayerSearchSafetyPlace(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQuerySetUnvisibleTimerScreenOnEvent::destroy() {
    finalize_game_ai__SeqQuerySetUnvisibleTimerScreenOnEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqQueryStartPosByName::destroy() {
    finalize_game_ai__SeqQueryStartPosByName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SetQueryIsMiniMap::destroy() {
    finalize_game_ai__SetQueryIsMiniMap(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SeqSelectorTimerVisible::destroy() {
    finalize_game_ai__SeqSelectorTimerVisible(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void Class_84e93e38::destroy() {
    finalize_game_ai__Class_84e93e38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ui {
void AmiiboSettingObjectMembers::destroy() {
    finalize_game_ui__AmiiboSettingObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ui

namespace game::cls {
void CtrlGuideSetTable__vfn_0::destroy() {
    finalize_game_cls__CtrlGuideSetTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void MapCaptureInfo__vfn_0::destroy() {
    finalize_game_cls__MapCaptureInfo__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void MapMenuInfo__vfn_0::destroy() {
    finalize_game_cls__MapMenuInfo__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::banc {
void GameBancParam::destroy() {
    finalize_game_banc__GameBancParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::banc

namespace phive {
void BoneAxisAlignmentModifierParams::destroy() {
    finalize_phive__BoneAxisAlignmentModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BoneAxisTranslationModifierParams::destroy() {
    finalize_phive__BoneAxisTranslationModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void BoneInputPoseKeepModifierParams::destroy() {
    finalize_phive__BoneInputPoseKeepModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ClothAdvancedOptionFields::destroy() {
    finalize_phive__ClothAdvancedOptionFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void CharacterUpdateCastMoveParam::destroy() {
    finalize_phive__CharacterUpdateCastMoveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void CharacterUpdateGroundAdsorberParam::destroy() {
    finalize_phive__CharacterUpdateGroundAdsorberParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void AggregationModeSettingUnitEntityParam::destroy() {
    finalize_phive__AggregationModeSettingUnitEntityParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void CollectionModeSettingUnitEntityParam::destroy() {
    finalize_phive__CollectionModeSettingUnitEntityParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintBallAndSocketParam::destroy() {
    finalize_phive__ConstraintBallAndSocketParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void ConstraintFixedParam__vfn_0::destroy() {
    finalize_game_cls__ConstraintFixedParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void ConstraintManualJointBallAndSocketParam__vfn_0::destroy() {
    finalize_phive__ConstraintManualJointBallAndSocketParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void Class_84ea8a68::destroy() {
    finalize_phive__Class_84ea8a68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void Class_84ea8ad8::destroy() {
    finalize_phive__Class_84ea8ad8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void RopeExtensionObjectFields::destroy() {
    finalize_phive__RopeExtensionObjectFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace engine::component {
void BlackboardParamMtx33f__vfn_0::destroy() {
    finalize_engine_component__BlackboardParamMtx33f__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace game::cls {
void Class_84c83338::destroy() {
    finalize_game_cls__Class_84c83338(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace engine::scene {
void SceneParam::destroy() {
    finalize_engine_scene__SceneParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::scene

namespace engine::component {
void ASInfoMaterialAnimationConfig::destroy() {
    finalize_engine_component__ASInfoMaterialAnimationConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace engine::component {
void BeforehandLoadEventParam::destroy() {
    finalize_engine_component__BeforehandLoadEventParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace game::cls {
void BoneBindParam__vfn_0::destroy() {
    finalize_game_cls__BoneBindParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace engine::component {
void SequenceRef::destroy() {
    finalize_engine_component__SequenceRef(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace game::cls {
void CharacterUpdatePlayerApplyVelocity::destroy() {
    finalize_game_cls__CharacterUpdatePlayerApplyVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c7de98::destroy() {
    finalize_game_cls__Class_84c7de98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf84f8::destroy() {
    finalize_game_cls__Class_84bf84f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bf8448::destroy() {
    finalize_game_cls__Class_84bf8448(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84bc1568::destroy() {
    finalize_game_cls__Class_84bc1568(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c188d0::destroy() {
    finalize_game_cls__Class_84c188d0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9f4e0::destroy() {
    finalize_game_cls__Class_84e9f4e0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c4d900::destroy() {
    finalize_game_cls__Class_84c4d900(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84df2eb0::destroy() {
    finalize_game_cls__Class_84df2eb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteSoundSetActorPlayingPos::destroy() {
    finalize_game_ai__ExecuteSoundSetActorPlayingPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84c41e10::destroy() {
    finalize_game_cls__Class_84c41e10(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExeccuteSensorHitMessagePlayer::destroy() {
    finalize_game_ai__ExeccuteSensorHitMessagePlayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorForceSetMtx_ForPostCalc::destroy() {
    finalize_game_ai__ExecuteActorForceSetMtx_ForPostCalc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDeathXLinkEmitCounter::destroy() {
    finalize_game_ai__ExecuteDeathXLinkEmitCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGohmaChangePartialToWholeBody::destroy() {
    finalize_game_ai__ExecuteDungeonBossGohmaChangePartialToWholeBody(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteEnvironmentalAnimalLandMarkNormalBehavior::destroy() {
    finalize_game_ai__ExecuteEnvironmentalAnimalLandMarkNormalBehavior(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteInteractiveFloor::destroy() {
    finalize_game_ai__ExecuteInteractiveFloor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRidableRidePointMove::destroy() {
    finalize_game_ai__ExecuteRidableRidePointMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundSettingLayerInfoBase::destroy() {
    finalize_game_ai__ExecuteSoundSettingLayerInfoBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_849f9860::destroy() {
    finalize_game__ai_849f9860(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void ExecuteSpiderWebGroundBreakSequence::destroy() {
    finalize_game_ai__ExecuteSpiderWebGroundBreakSequence(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSweepOutTemporarySetSweepOutDir::destroy() {
    finalize_game_ai__ExecuteSweepOutTemporarySetSweepOutDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTimerIsPreGachaInput::destroy() {
    finalize_game_ai__ExecuteTimerIsPreGachaInput(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteWmChangePalette::destroy() {
    finalize_game_ai__ExecuteWmChangePalette(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void MoveToDefaultModule::destroy() {
    finalize_game_ai__MoveToDefaultModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAIScheduleRailTraceSetForceCalcRate::destroy() {
    finalize_game_ai__OneShotAIScheduleRailTraceSetForceCalcRate(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotAIScheduleRailTraceSetMoveToRatePosDist::destroy() {
    finalize_game_ai__OneShotAIScheduleRailTraceSetMoveToRatePosDist(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotClothFreeze::destroy() {
    finalize_game_ai__OneShotClothFreeze(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotClothUnfreeze::destroy() {
    finalize_game_ai__OneShotClothUnfreeze(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcBlockerRegistDestinationPosition::destroy() {
    finalize_game_ai__OneShotNpcBlockerRegistDestinationPosition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRequestStopBadConditionTimer::destroy() {
    finalize_game_ai__OneShotRequestStopBadConditionTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRidableChangeEnableAllSaddleRidde::destroy() {
    finalize_game_ai__OneShotRidableChangeEnableAllSaddleRidde(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetInteractiveFloorLayerHitMask::destroy() {
    finalize_game_ai__OneShotSetInteractiveFloorLayerHitMask(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotSetNonStructGameDataVector3::destroy() {
    finalize_game_ai__OneShotSetNonStructGameDataVector3(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAIScheduleGetAnchorByActionType::destroy() {
    finalize_game_ai__QueryAIScheduleGetAnchorByActionType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventGohmaPointLightType_80e699b0::destroy() {
    finalize_game_ai__QueryASGetHoldEventGohmaPointLightType_80e699b0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetHoldEventOverrideReaction_80e647f0::destroy() {
    finalize_game_ai__QueryASGetHoldEventOverrideReaction_80e647f0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetRailNextPoint::destroy() {
    finalize_game_ai__QueryActorGetRailNextPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBSAIsReturnFromInterruptThisFrameWithActionAttr::destroy() {
    finalize_game_ai__QueryBSAIsReturnFromInterruptThisFrameWithActionAttr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBadConditionInfo::destroy() {
    finalize_game_ai__QueryBadConditionInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryCurveGetMaxX::destroy() {
    finalize_game_ai__QueryCurveGetMaxX(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryDoorRigidBodySensorIsContactHitTarget::destroy() {
    finalize_game_ai__QueryDoorRigidBodySensorIsContactHitTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGeneralCounterGetCounterValue::destroy() {
    finalize_game_ai__QueryGeneralCounterGetCounterValue(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetEnemyExtendDeathDownTime::destroy() {
    finalize_game_ai__QueryGetEnemyExtendDeathDownTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetIsF32BetweenMinAndMax::destroy() {
    finalize_game_ai__QueryGetIsF32BetweenMinAndMax(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetTargetLife::destroy() {
    finalize_game_ai__QueryGetTargetLife(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsBadConditionTargetActor::destroy() {
    finalize_game_ai__QueryIsBadConditionTargetActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryLookIKControllerGetIsActive::destroy() {
    finalize_game_ai__QueryLookIKControllerGetIsActive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcHyliaRunningManChildFindNearRestPoint::destroy() {
    finalize_game_ai__QueryNpcHyliaRunningManChildFindNearRestPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcKokiri006GetTrainingDestinationAnchor::destroy() {
    finalize_game_ai__QueryNpcKokiri006GetTrainingDestinationAnchor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionFilterActorName::destroy() {
    finalize_game_ai__QueryPerceptionFilterActorName(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPerceptionIsSetCustomSenseParameter::destroy() {
    finalize_game_ai__QueryPerceptionIsSetCustomSenseParameter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryPlayerGetCurrentActionVerb::destroy() {
    finalize_game_ai__QueryPlayerGetCurrentActionVerb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRagdollReactionIsCurrentReactionEnableVelocityDrive::destroy() {
    finalize_game_ai__QueryRagdollReactionIsCurrentReactionEnableVelocityDrive(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryReDeadGetPreGachaInfo::destroy() {
    finalize_game_ai__QueryReDeadGetPreGachaInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRidableGetSaddleWorldMtx::destroy() {
    finalize_game_ai__QueryRidableGetSaddleWorldMtx(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void SelectorGenericMultiBoolNotChangeElapsedTime::destroy() {
    finalize_game_ai__SelectorGenericMultiBoolNotChangeElapsedTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void ResShootLeafUndergrowthList__vfn_0::destroy() {
    finalize_game_cls__ResShootLeafUndergrowthList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::bsa::ActionSeq {
void LeaveTargetFields::destroy() {
    finalize_game_bsa_ActionSeq__LeaveTargetFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa::ActionSeq

namespace game::bsa::ActionSeq {
void AIScheduleThreatReaction::destroy() {
    finalize_game_bsa_ActionSeq__AIScheduleThreatReaction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa::ActionSeq

namespace game::bsa {
void QuadrupedEscapeFields::destroy() {
    finalize_game_bsa__QuadrupedEscapeFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game {
void bsa_84b4e490::destroy() {
    finalize_game__bsa_84b4e490(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::bsa {
void ActionSeq_WanderDefault::destroy() {
    finalize_game_bsa__ActionSeq_WanderDefault(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ActionVerbPickConditionSwiftAttack::destroy() {
    finalize_game_bsa__ActionVerbPickConditionSwiftAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionIsEnterFrameOfNewActionSeqContainer::destroy() {
    finalize_game_bsa__ConditionIsEnterFrameOfNewActionSeqContainer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionLastFrameBrainVerb::destroy() {
    finalize_game_bsa__ConditionLastFrameBrainVerb(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionReturnFromInterruptAction::destroy() {
    finalize_game_bsa__ConditionReturnFromInterruptAction(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionTargetAngleSubs::destroy() {
    finalize_game_bsa__ConditionTargetAngleSubs(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::param {
void ExceptionalPhysicsParam__vfn_0::destroy() {
    finalize_game_param__ExceptionalPhysicsParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::component {
void GroundControlActorSoundPlaySetting::destroy() {
    finalize_game_component__GroundControlActorSoundPlaySetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void ShopParamObjectMembers::destroy() {
    finalize_game_component__ShopParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void SoundFootStepRayCastBoneParam::destroy() {
    finalize_game_component__SoundFootStepRayCastBoneParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::param {
void SoundFootStepRayCastParam__vfn_0::destroy() {
    finalize_game_param__SoundFootStepRayCastParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::enemy {
void BossEventStartParam::destroy() {
    finalize_game_enemy__BossEventStartParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void DungeonBossCommonParamObjectMembers::destroy() {
    finalize_game_enemy__DungeonBossCommonParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::event {
void ShowItemReplaceEventParamElement::destroy() {
    finalize_game_event__ShowItemReplaceEventParamElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::object {
void HidingHoleCover::destroy() {
    finalize_game_object__HidingHoleCover(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::actor {
void WindmillItem::destroy() {
    finalize_game_actor__WindmillItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::attention {
void AttentionActor::destroy() {
    finalize_game_attention__AttentionActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::attention

namespace game::drop {
void ForceDropPos::destroy() {
    finalize_game_drop__ForceDropPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::drop

namespace game::enemy {
void DekuStickDropParam::destroy() {
    finalize_game_enemy__DekuStickDropParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::cls {
void GohmaEggParam__vfn_0::destroy() {
    finalize_game_cls__GohmaEggParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void PeahatLarvaParam__vfn_0::destroy() {
    finalize_game_cls__PeahatLarvaParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::enemy {
void PeahatParam::destroy() {
    finalize_game_enemy__PeahatParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void RedeadParam::destroy() {
    finalize_game_enemy__RedeadParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void RestraintParam::destroy() {
    finalize_game_enemy__RestraintParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void ScrubDekuManagerParam::destroy() {
    finalize_game_enemy__ScrubDekuManagerParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void StalchildParam::destroy() {
    finalize_game_enemy__StalchildParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::event {
void ShowItemReplaceEventParam::destroy() {
    finalize_game_event__ShowItemReplaceEventParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::event

namespace game::npc {
void Marathoner::destroy() {
    finalize_game_npc__Marathoner(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::object {
void CandleStickTimeExtinguish::destroy() {
    finalize_game_object__CandleStickTimeExtinguish(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void GossipStone::destroy() {
    finalize_game_object__GossipStone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void GossipStoneReceiveDamageEvent::destroy() {
    finalize_game_object__GossipStoneReceiveDamageEvent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void SmallFarm::destroy() {
    finalize_game_object__SmallFarm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::cls {
void SwitchHitParam__vfn_0::destroy() {
    finalize_game_cls__SwitchHitParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e38358::destroy() {
    finalize_game_cls__Class_84e38358(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::treasurebox {
void TreasureBoxParam::destroy() {
    finalize_game_treasurebox__TreasureBoxParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::treasurebox

namespace game::gfx {
void LocationalLightMgrInitializeParam::destroy() {
    finalize_game_gfx__LocationalLightMgrInitializeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::gfx {
void LocationalLightSpotSetting::destroy() {
    finalize_game_gfx__LocationalLightSpotSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::ai {
void HoldHasStockItem::destroy() {
    finalize_game_ai__HoldHasStockItem(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldWmGetDateTime::destroy() {
    finalize_game_ai__HoldWmGetDateTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldWmSetGlobalWind::destroy() {
    finalize_game_ai__HoldWmSetGlobalWind(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldWmSetIndoorFixedEnvPalette::destroy() {
    finalize_game_ai__HoldWmSetIndoorFixedEnvPalette(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldWmSetWeather::destroy() {
    finalize_game_ai__HoldWmSetWeather(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldWmSetWeatherDefault::destroy() {
    finalize_game_ai__HoldWmSetWeatherDefault(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84bb5960::destroy() {
    finalize_game__ai_84bb5960(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ai_84bb7e28::destroy() {
    finalize_game__ai_84bb7e28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::sound {
void AreaBgmOverrideParamRegistration::destroy() {
    finalize_game_sound__AreaBgmOverrideParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::cls {
void ConstraintManualJointSliderParam__vfn_0::destroy() {
    finalize_game_cls__ConstraintManualJointSliderParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::param {
void AllowStartScriptList__vfn_0::destroy() {
    finalize_game_param__AllowStartScriptList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace game::cls {
void TimeTable::destroy() {
    finalize_game_cls__TimeTable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84e9d228::destroy() {
    finalize_game_cls__Class_84e9d228(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void CameraIndoor::destroy() {
    finalize_game_cls__CameraIndoor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void CameraDoorOpenMove::destroy() {
    finalize_game_cls__CameraDoorOpenMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteBgmShop::destroy() {
    finalize_game_ai__ExecuteBgmShop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84c72d58::destroy() {
    finalize_game_cls__Class_84c72d58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void DisplayOnlyShakeModule::destroy() {
    finalize_game_ai__DisplayOnlyShakeModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorForceSetMtx::destroy() {
    finalize_game_ai__ExecuteActorForceSetMtx(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea::destroy() {
    finalize_game_ai__ExecuteAutoPlacementMgrResetManualForbidAutoPlacementArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea::destroy() {
    finalize_game_ai__ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy::destroy() {
    finalize_game_ai__ExecuteBSATransitionDesiredReasonBrainWaitingForActionSeqNotBusy(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChangeLocalDepthShadorForceDir::destroy() {
    finalize_game_ai__ExecuteChangeLocalDepthShadorForceDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossCommonSetNaviExtensionMessageId::destroy() {
    finalize_game_ai__ExecuteDungeonBossCommonSetNaviExtensionMessageId(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGohmaClimbProc::destroy() {
    finalize_game_ai__ExecuteDungeonBossGohmaClimbProc(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame::destroy() {
    finalize_game_ai__ExecuteDungeonBossGohmaSelfSyncPartialAnimFrame(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteHidingHoleCoverWindSpinning::destroy() {
    finalize_game_ai__ExecuteHidingHoleCoverWindSpinning(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteNpcMusicianControlClothWarp::destroy() {
    finalize_game_ai__ExecuteNpcMusicianControlClothWarp(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteOverwriteEnvParam::destroy() {
    finalize_game_ai__ExecuteOverwriteEnvParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecutePauseCounter::destroy() {
    finalize_game_ai__ExecutePauseCounter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteRollingRockSensorHitSetupAttackPorts::destroy() {
    finalize_game_ai__ExecuteRollingRockSensorHitSetupAttackPorts(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundPlayAndRegiterBgmAnimationSyncInfo::destroy() {
    finalize_game_ai__ExecuteSoundPlayAndRegiterBgmAnimationSyncInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundPlaySoundSyncToBgm::destroy() {
    finalize_game_ai__ExecuteSoundPlaySoundSyncToBgm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSoundSettingLayer::destroy() {
    finalize_game_ai__ExecuteSoundSettingLayer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteSwitchHitRigLightControl::destroy() {
    finalize_game_ai__ExecuteSwitchHitRigLightControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTerrainCalcCenter::destroy() {
    finalize_game_ai__ExecuteTerrainCalcCenter(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTerrainCalcCenterAtCurrent::destroy() {
    finalize_game_ai__ExecuteTerrainCalcCenterAtCurrent(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteTerrainWaitForLoading::destroy() {
    finalize_game_ai__ExecuteTerrainWaitForLoading(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84a01430::destroy() {
    finalize_game__ai_84a01430(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game {
void ai_84a03598::destroy() {
    finalize_game__ai_84a03598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void OneShotAIScheduleRailTraceSetIsCalcXZDistance::destroy() {
    finalize_game_ai__OneShotAIScheduleRailTraceSetIsCalcXZDistance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotASRestartAutoPlayAnm::destroy() {
    finalize_game_ai__OneShotASRestartAutoPlayAnm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite::destroy() {
    finalize_game_ai__OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDeathBossOnProcedures::destroy() {
    finalize_game_ai__OneShotDeathBossOnProcedures(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDugeonMapASSetting::destroy() {
    finalize_game_ai__OneShotDugeonMapASSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotDungeonBossGohmaRegisterWayPoints::destroy() {
    finalize_game_ai__OneShotDungeonBossGohmaRegisterWayPoints(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotInsideTheDekuFallingFloorSendFallMessage::destroy() {
    finalize_game_ai__OneShotInsideTheDekuFallingFloorSendFallMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotNpcHyliaRunningManChildInitRailTraceData::destroy() {
    finalize_game_ai__OneShotNpcHyliaRunningManChildInitRailTraceData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsChangeLayerSensor::destroy() {
    finalize_game_ai__OneShotPhysicsChangeLayerSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotPhysicsSetSystemGroupIDAllByActor::destroy() {
    finalize_game_ai__OneShotPhysicsSetSystemGroupIDAllByActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRegisteredEnemyDictionary::destroy() {
    finalize_game_ai__OneShotRegisteredEnemyDictionary(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void OneShotRunningManRunEffectSoundMessageSend::destroy() {
    finalize_game_ai__OneShotRunningManRunEffectSoundMessageSend(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryAABBInScreen::destroy() {
    finalize_game_ai__QueryAABBInScreen(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryASGetTriggerEventParameterChange::destroy() {
    finalize_game_ai__QueryASGetTriggerEventParameterChange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryActorGetModelAABB::destroy() {
    finalize_game_ai__QueryActorGetModelAABB(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryApcGetLookAtPosFromActorLink::destroy() {
    finalize_game_ai__QueryApcGetLookAtPosFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBSAActionVerbToString::destroy() {
    finalize_game_ai__QueryBSAActionVerbToString(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBSAGetCurrentFormChangeKey::destroy() {
    finalize_game_ai__QueryBSAGetCurrentFormChangeKey(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBossCommonGetChanceTimeParam::destroy() {
    finalize_game_ai__QueryBossCommonGetChanceTimeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryBossCommonGetEventStartParam::destroy() {
    finalize_game_ai__QueryBossCommonGetEventStartParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryDamageCalculatorIsOnDamageTypeAny::destroy() {
    finalize_game_ai__QueryDamageCalculatorIsOnDamageTypeAny(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryDungeonBossGohmaCalcWayPoint::destroy() {
    finalize_game_ai__QueryDungeonBossGohmaCalcWayPoint(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryDungeonBossGohmaIsClimbWallCylinder::destroy() {
    finalize_game_ai__QueryDungeonBossGohmaIsClimbWallCylinder(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGenericIsReceiveInObserverAreaMessage::destroy() {
    finalize_game_ai__QueryGenericIsReceiveInObserverAreaMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetBgmAnimationSyncInfo::destroy() {
    finalize_game_ai__QueryGetBgmAnimationSyncInfo(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetCurrentForm::destroy() {
    finalize_game_ai__QueryGetCurrentForm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetCurrentWorldMgrParam::destroy() {
    finalize_game_ai__QueryGetCurrentWorldMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetInterestEmitTypeFromInterestReceiveParam::destroy() {
    finalize_game_ai__QueryGetInterestEmitTypeFromInterestReceiveParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetLifeIsDamagedFromSongOfTheStorm::destroy() {
    finalize_game_ai__QueryGetLifeIsDamagedFromSongOfTheStorm(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetPlayerInfoFromNpcMgr::destroy() {
    finalize_game_ai__QueryGetPlayerInfoFromNpcMgr(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetRenderCameraPos::destroy() {
    finalize_game_ai__QueryGetRenderCameraPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryGetSunDir::destroy() {
    finalize_game_ai__QueryGetSunDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryHasValidRail::destroy() {
    finalize_game_ai__QueryHasValidRail(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryInsideTheDekuFallingFloorReceiveFallMessage::destroy() {
    finalize_game_ai__QueryInsideTheDekuFallingFloorReceiveFallMessage(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsFeverMaskChallengeStep::destroy() {
    finalize_game_ai__QueryIsFeverMaskChallengeStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryIsNeedControllerRumbleForRollingRock::destroy() {
    finalize_game_ai__QueryIsNeedControllerRumbleForRollingRock(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryNpcKokiri006GetIsThreatEndAnim::destroy() {
    finalize_game_ai__QueryNpcKokiri006GetIsThreatEndAnim(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84ae1f70::destroy() {
    finalize_game__ai_84ae1f70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void QueryPerceptionGetInterestForFeverMask::destroy() {
    finalize_game_ai__QueryPerceptionGetInterestForFeverMask(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryRunningManRunEffectSoundMessageReceiver::destroy() {
    finalize_game_ai__QueryRunningManRunEffectSoundMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryS32InRange::destroy() {
    finalize_game_ai__QueryS32InRange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetGetTargetAffiliation::destroy() {
    finalize_game_ai__QueryTargetGetTargetAffiliation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryTargetIsGuarding::destroy() {
    finalize_game_ai__QueryTargetIsGuarding(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryUserPerceptionIsFacingToActor::destroy() {
    finalize_game_ai__QueryUserPerceptionIsFacingToActor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void QueryXLinkIsValid::destroy() {
    finalize_game_ai__QueryXLinkIsValid(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void ResForestList__vfn_0::destroy() {
    finalize_game_cls__ResForestList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ResMossList__vfn_0::destroy() {
    finalize_game_cls__ResMossList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ResStoneList__vfn_0::destroy() {
    finalize_game_cls__ResStoneList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void ResTurfList__vfn_0::destroy() {
    finalize_game_cls__ResTurfList__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::apc {
void AnimalFollowOffset::destroy() {
    finalize_game_apc__AnimalFollowOffset(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::apc

namespace game::actorholder {
void ActorHoldModelBindElement::destroy() {
    finalize_game_actorholder__ActorHoldModelBindElement(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actorholder

namespace game::animal {
void HorseGameParam::destroy() {
    finalize_game_animal__HorseGameParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void QuadrupedGameParam::destroy() {
    finalize_game_animal__QuadrupedGameParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::bsa {
void ActionSeq_SimpleWithResult::destroy() {
    finalize_game_bsa__ActionSeq_SimpleWithResult(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleCheckTimer::destroy() {
    finalize_game_bsa__ConditionAIScheduleCheckTimer(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::bsa {
void ConditionAIScheduleFlag::destroy() {
    finalize_game_bsa__ConditionAIScheduleFlag(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::bsa

namespace game::component {
void FoliageParam::destroy() {
    finalize_game_component__FoliageParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void QuadrupedParamObjectMembers::destroy() {
    finalize_game_component__QuadrupedParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void SoundFlapParamObjectMembers::destroy() {
    finalize_game_component__SoundFlapParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::component {
void SoundFlapWingSetParam::destroy() {
    finalize_game_component__SoundFlapWingSetParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::component

namespace game::enemy {
void DungeonBossCommonChanceTimeParam::destroy() {
    finalize_game_enemy__DungeonBossCommonChanceTimeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::npc {
void FairyEventWait::destroy() {
    finalize_game_npc__FairyEventWait(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::wm {
void WorldParamEnvTimePalette::destroy() {
    finalize_game_wm__WorldParamEnvTimePalette(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game {
void AdjacentRoomsInfoObjectMembers::destroy() {
    finalize_game__AdjacentRoomsInfoObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::actor {
void Windmill::destroy() {
    finalize_game_actor__Windmill(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::actor

namespace game::animal {
void KokkoParam::destroy() {
    finalize_game_animal__KokkoParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void PreyGameParam::destroy() {
    finalize_game_animal__PreyGameParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal

namespace game::animal {
void RiddenQuadrupedGameParamObjectMembers::destroy() {
    finalize_game_animal__RiddenQuadrupedGameParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::animal
