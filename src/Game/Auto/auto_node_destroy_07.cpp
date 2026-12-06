#include "game/cls/autoNodeDestroy07.h"

extern "C" {
void finalize_game_camera__GameCameraAlpha(void* node);
void finalize_game_characterbase__FavoriteFoodsObjectMembers(void* node);
void finalize_game_enemy__DungeonBossGohmaParam(void* node);
void finalize_game_enemy__GohmaLarvaParam(void* node);
void finalize_game_enemy__SkulltulaParam(void* node);
void finalize_game_npc__FeverMaskParamObjectMembers(void* node);
void finalize_game_npc__NpcKokiri006ChildParamObjectMembers(void* node);
void finalize_game_npc__NpcKokiriDekuTreeParamRegistration(void* node);
void finalize_game_npc__NpcMusician(void* node);
void finalize_game_npc__OffScreenWarpWhenSpecifiedCondition(void* node);
void finalize_game__npc_84b9e9d8(void* node);
void finalize_game_npc__WeaponSwingerParamRegistration(void* node);
void finalize_game_object__DoorFrontActorRegistration(void* node);
void finalize_game_object__DungeonDoorParam(void* node);
void finalize_game_object__GrabMoveActorParam(void* node);
void finalize_game_object__HorseJumpEventObject(void* node);
void finalize_game_object__MovableBoxParam(void* node);
void finalize_game_object__RollingRockParamRegistration(void* node);
void finalize_game_object__SpiderWebWall(void* node);
void finalize_game_object__SpiderwebParam(void* node);
void finalize_game_physics__UseConstraintDummyParam(void* node);
void finalize_game_gfx__GSysSystemTaskCreateParam(void* node);
void finalize_game_gfx__LocationalLightAmplifierSetting(void* node);
void finalize_game_gfx__ModuleInitializeParamObjectMembers(void* node);
void finalize_game_gfx__WetAreaParam(void* node);
void finalize_game_ai__HoldDungeonRoomQueryIsInCurrentRoom(void* node);
void finalize_game_ai__HoldGameDataIsVisitLocation(void* node);
void finalize_game_ai__HoldPlayerCheckBoots(void* node);
void finalize_game_ai__HoldRequestSetMuteCmaeraShakeGroup(void* node);
void finalize_game_ai__HoldWmPrimeFishingTime(void* node);
void finalize_game__ai_84bb6188(void* node);
void finalize_game_ai__TriggerChallengeSetStep(void* node);
void finalize_game_ai__TriggerRequestAutoSave(void* node);
void finalize_game_scene__AutoPlacementMgrParam(void* node);
void finalize_game_sound__BgmAnimationSyncInfoSetting(void* node);
void finalize_game_cls__OptionSetTable__vfn_0(void* node);
void finalize_game_cls__Class_84c10f58(void* node);
void finalize_game_wm__PrequelDofMgrParam(void* node);
void finalize_game_wm__WeatherWorldSettingList(void* node);
void finalize_game_wm__WorldParamObjectMembers(void* node);
void finalize_game_cls__InteriorSetParam__vfn_0(void* node);
void finalize_phive__BoneRotationLimitModifierParams(void* node);
void finalize_phive__InteractiveFloorParam(void* node);
void finalize_phive__InteractiveFloorArrayUnitParam(void* node);
void finalize_game_cls__InteractiveFloorControllerExtensionParam__vfn_0(void* node);
void finalize_phive__VolumeStatsPresenceSettingParamFields(void* node);
void finalize_phive__ShapeUnitConeParam(void* node);
void finalize_phive__CollectionModeSettingUnitSensorParam(void* node);
void finalize_phive__ConstraintHingeParam(void* node);
void finalize_game_cls__ConstraintBoneJointGeneralFixedParam__vfn_0(void* node);
void finalize_game_cls__Class_84c69328(void* node);
void finalize_phive__ConstraintFreeSliderParam(void* node);
void finalize_game_cls__ConstraintManualJointFreeSliderParam__vfn_0(void* node);
void finalize_phive__ElasticBodyControllerExtensionParam(void* node);
void finalize_engine_component__ASInfoSkeletalAnimationConfig(void* node);
void finalize_game_param__LuaConfig__vfn_0(void* node);
void finalize_engine_reaction__CollisionReactionSystemSettingObjectMembers(void* node);
void finalize_game_cls__Class_84c43960(void* node);
void finalize_game_cls__Class_848802a8(void* node);
void finalize_game_cls__Class_84881060(void* node);
void finalize_game_cls__Class_84881460(void* node);
void finalize_game_cls__Class_84881700(void* node);
void finalize_game_cls__Class_848819a0(void* node);
void finalize_game_cls__Class_84881c40(void* node);
void finalize_game_cls__Class_84881ee0(void* node);
void finalize_game_cls__Class_84881f78(void* node);
void finalize_nn_vfx3_detail__ExpressionManager(void* node);
void finalize_game_cls__Class_84882618(void* node);
void finalize_game_cls__Class_84882e08(void* node);
void finalize_game_cls__Class_848835f8(void* node);
void finalize_game_cls__Class_84883de8(void* node);
void finalize_game_cls__Class_848845d8(void* node);
void finalize_game_cls__Class_84884dc8(void* node);
void finalize_game_cls__Class_848855b8(void* node);
void finalize_game_cls__Class_84885da8(void* node);
void finalize_game_cls__Class_84886598(void* node);
void finalize_game_cls__Class_84886d88(void* node);
void finalize_game_cls__Class_84887578(void* node);
void finalize_game_cls__Class_84887d68(void* node);
void finalize_game_cls__Class_84888558(void* node);
void finalize_game_cls__Class_84888d48(void* node);
void finalize_game_cls__Class_84889538(void* node);
void finalize_game_cls__Class_84889d28(void* node);
void finalize_game_cls__Class_8488a518(void* node);
void finalize_game_cls__Class_8488ad08(void* node);
void finalize_game_cls__Class_8488b4f8(void* node);
void finalize_game_cls__Class_8488bce8(void* node);
void finalize_game_cls__Class_8488c4d8(void* node);
void finalize_game_cls__Class_8488ccc8(void* node);
void finalize_game_cls__Class_8488d4b8(void* node);
void finalize_game_cls__Class_8488dca8(void* node);
void finalize_game_cls__Class_8488e498(void* node);
void finalize_game_cls__Class_8488ec88(void* node);
void finalize_game_cls__Class_8488f478(void* node);
void finalize_game_cls__Class_8488fc68(void* node);
void finalize_game_cls__Class_84890458(void* node);
void finalize_game_cls__Class_84890c48(void* node);
void finalize_game_cls__Class_84891438(void* node);
void finalize_game_cls__Class_84891c28(void* node);
void finalize_game_cls__Class_84892418(void* node);
void finalize_game_cls__Class_84892c08(void* node);
void finalize_game_cls__Class_848933f8(void* node);
void finalize_game_cls__Class_84893be8(void* node);
void finalize_game_cls__Class_848943d8(void* node);
void finalize_game_cls__Class_84894bc8(void* node);
void finalize_game_cls__Class_848953b8(void* node);
void finalize_game_cls__Class_84895c20(void* node);
void finalize_game_cls__Class_84897ff8(void* node);
void finalize_game_cls__Class_84898728(void* node);
void finalize_game_cls__Class_84898c68(void* node);
void finalize_game_cls__Class_8489a110(void* node);
void finalize_game_cls__Class_8489a2d8(void* node);
void finalize_game_cls__Class_8489abb0(void* node);
void finalize_game_cls__Class_8489ac18(void* node);
void finalize_game_cls__Class_8489ac50(void* node);
void finalize_game_cls__Class_8489ac90(void* node);
void finalize_game_cls__Class_8489acc0(void* node);
void finalize_game_cls__Class_8489ad08(void* node);
void finalize_game_cls__Class_8489ad48(void* node);
void finalize_game_cls__Class_8489ad88(void* node);
void finalize_game_cls__Class_8489adc8(void* node);
void finalize_game_cls__Class_8489ae08(void* node);
void finalize_game_cls__Class_8489ae48(void* node);
void finalize_game_cls__Class_8489ae88(void* node);
void finalize_game_cls__Class_8489aec8(void* node);
void finalize_game_cls__Class_8489af08(void* node);
void finalize_game_cls__Class_8489af38(void* node);
void finalize_game_cls__Class_8489af70(void* node);
void finalize_game_cls__Class_8489af98(void* node);
void finalize_game_cls__Class_8489b000(void* node);
void finalize_game_cls__Class_8489b158(void* node);
void finalize_game_cls__Class_8489b260(void* node);
void finalize_game_ai__HasDoActionClient(void* node);
void finalize_game_cls__DebugNotifyEventSoundAttachmet(void* node);
void finalize_game_cls__HorseDraggedBehavior(void* node);
void finalize_game_cls__PhysicsCctReduceVelocity(void* node);
void finalize_game_cls__SetAcceptExceptModelPauseBSA(void* node);
void finalize_game_ai__BokoblinActionDiscoverModule(void* node);
void finalize_game_ai__ChemicalMeltObjectControlNotInteractWithWorldModule(void* node);
void finalize_game_cls__Class_84995cf8(void* node);
void finalize_game_ai__CommonStoreBattleTargetsToMemoryModule(void* node);
void finalize_game_ai__EnemyCommonCommonSwitchBattleTargetIfNeededModule(void* node);
void finalize_game_ai__EnemyCommonCommonSendpressbreakobjectmessageModule(void* node);
void finalize_game_ai__EnemyCommonSwitchBattleTargetIfNeededModule(void* node);
void finalize_game_ai__EnemyUberBrainPermitliftModule(void* node);
void finalize_game_ai__ExecuteAIScheduleChangeMotionType(void* node);
void finalize_game_ai__ExecuteAIScheduleCheckStartChaseRange(void* node);
void finalize_game_ai__ExecuteAIScheduleSetSettingParamToASBB(void* node);
void finalize_game_ai__ExecuteASDungeonBossGanonSetStepRateScale(void* node);
void finalize_game_ai__ExecuteASPlaySetASFrameEachFrameByPlug(void* node);
void finalize_game_ai__ExecuteASSetStepRateScale(void* node);
void finalize_game_ai__ExecuteASTrySetSpeedToASBlackboardForEnemyCommon(void* node);
void finalize_game_ai__ExecuteAccountSaveGameData(void* node);
void finalize_game_ai__ExecuteActorChaseAngleVFR(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetAttackPosWorldOverride(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetAttentionPos(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride(void* node);
void finalize_game_ai__ExecuteActorPositionCalculatorSetOverwriteBone(void* node);
void finalize_game_ai__ExecuteActorSetLODDisableCounterFromActorLink(void* node);
void finalize_game_ai__ExecuteAmosMessageReceiver(void* node);
void finalize_game_ai__ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity(void* node);
void finalize_game_ai__ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity(void* node);
void finalize_game_ai__ExecuteAnubisMagicFieldManager(void* node);
void finalize_game_ai__ExecuteAquariumFIshControl(void* node);
void finalize_game_ai__ExecuteAssassinIronBallCalcHomingTarget(void* node);
void finalize_game_ai__ExecuteAutoSaveMgrTemporarySave(void* node);
void finalize_game_ai__ExecuteAutoSaveRequestCapture(void* node);
void finalize_game_ai__ExecuteAvoidContactFire(void* node);
void finalize_game_ai__ExecuteBSAActionInvokerBase(void* node);
void finalize_game_ai__ExecuteBSADisableCrashedByObjectTemporary(void* node);
void finalize_game_ai__ExecuteBSASetIsRequestedAvoidAimTerror(void* node);
void finalize_game_ai__ExecuteBSASetIsRequestedGuard(void* node);
void finalize_game_ai__ExecuteBSASetTargetBBRangeKeepMoveCommon(void* node);
void finalize_game_ai__ExecuteBSASetTargetPosToActionVerbArg(void* node);
void finalize_game_ai__ExecuteBarinadeBeamElasticBodyOperationApplySpherePush(void* node);
void finalize_game_cls__Class_8499fd58(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishActionCircleMove(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishActionFallDown(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishActionFastSpinMove(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishActionSpinAttack(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishActionStick(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishActionStop(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishActionUnstick(void* node);
void finalize_game_ai__ExecuteBarinadeJellyfishUpdateChainEffect(void* node);
void finalize_game_ai__ExecuteBarinadeUpdateAttention(void* node);
void finalize_game_ai__ExecuteBattlePresentationUpdateGanonBattleState(void* node);
void finalize_game_ai__ExecuteBeamDevice(void* node);
void finalize_game_ai__ExecuteBigOctoDamageShabomShoot(void* node);
void finalize_game_ai__ExecuteBigOctoSpinShabomShoot(void* node);
void finalize_game_ai__ExecuteBigOctoStunForwardDir(void* node);
void finalize_game_ai__ExecuteBigOctoWeakPointAttention(void* node);
void finalize_game_ai__ExecuteBigOctoWeakPointMaterial(void* node);
void finalize_game_ai__ExecuteBlackboardSetToBase(void* node);
void finalize_game_ai__ExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess(void* node);
void finalize_game_ai__ExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock(void* node);
void finalize_game_ai__ExecuteBombFlowerFruitSetLiftedState(void* node);
void finalize_game_ai__ExecuteBombchuMove(void* node);
void finalize_game_ai__ExecuteBomuchuRolling(void* node);
void finalize_game_ai__ExecuteBongBongoSmashMove(void* node);
void finalize_game_ai__ExecuteBongoBongoAlphaFade(void* node);
void finalize_game_ai__ExecuteBongoBongoAnimeDrivenMove(void* node);
void finalize_game_ai__ExecuteBongoBongoBasicAttackAS(void* node);
void finalize_game_ai__ExecuteBongoBongoDrummingASPlay(void* node);
void finalize_game_ai__ExecuteBongoBongoFloatingMove(void* node);
void finalize_game_ai__ExecuteBongoBongoRidepointMove(void* node);
void finalize_game_ai__ExecuteBongoBongoSetReferenceLink(void* node);
void finalize_game_ai__ExecuteBongoBongoUtilityPostSensor(void* node);
void finalize_game_ai__ExecuteBongoBongoWaitASValueSet(void* node);
void finalize_game_ai__ExecuteBongoBongoWaitMove(void* node);
void finalize_game_ai__ExecuteBornHeartGaugeDefence(void* node);
void finalize_game_ai__ExecuteBornMPGauge(void* node);
void finalize_game_ai__ExecuteCalcIsRejectAllDeathReasonsForStalfos(void* node);
void finalize_game_ai__ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling(void* node);
void finalize_game_ai__ExecuteCctWaitUntilLanding(void* node);
void finalize_game_ai__ExecuteChainControllerSetWorldBoxRange(void* node);
void finalize_game_ai__ExecuteChangeDisableCollisionAvoidance(void* node);
void finalize_game_ai__ExecuteChangeVoiceType(void* node);
void finalize_game_ai__ExecuteChemicalActivateFireCapsule(void* node);
void finalize_game_ai__ExecuteChemicalActivateWindCapsule(void* node);
void finalize_game_ai__ExecuteChemicalSetLightSourceOn(void* node);
void finalize_game_ai__ExecuteChmWindSwirling(void* node);
void finalize_game_ai__ExecuteCloseMessageDialog(void* node);
void finalize_game_ai__ExecuteCloseRailMove(void* node);
void finalize_game_ai__ExecuteCloseStaffRollEnd(void* node);
void finalize_game_ai__ExecuteCloseStaffRollIfNecessary(void* node);
void finalize_game_ai__ExecuteClothEnableGround(void* node);
void finalize_game_ai__ExecuteClothEnableTimeFactorEffect(void* node);
void finalize_game_ai__ExecuteClothOverrideGravity(void* node);
void finalize_game_ai__ExecuteClothRequestExtraWind(void* node);
void finalize_game_ai__ExecuteClothRequestExtraWindTransition(void* node);
void finalize_game_ai__ExecuteClothSetEnableCollidable(void* node);
void finalize_game_ai__ExecuteControlDestuctionModel(void* node);
void finalize_game_ai__ExecuteControlFakeCuccoSLinkUserInstanceSleep(void* node);
void finalize_game_ai__ExecuteControlGanonShockSquirtSignSE(void* node);
void finalize_game_ai__ExecuteControlGerudoStoneStatueRiseSE(void* node);
void finalize_game_ai__ExecuteControlGetTokenSLink(void* node);
void finalize_game_ai__ExecuteControlHammerSlipPillarLandSE(void* node);
void finalize_game_ai__ExecuteControlNpcSavedVoiceOnOff(void* node);
void finalize_game_ai__ExecuteControlPhantomGanonRunSE(void* node);
void finalize_game_ai__ExecuteControlSliderMotorObject(void* node);
void finalize_game_ai__ExecuteControlSliderSpringObject(void* node);
void finalize_game_ai__ExecuteControlSwitchStepSE(void* node);
void finalize_game_ai__ExecuteControlTestHeightField(void* node);
void finalize_game_ai__ExecuteControlTestRope(void* node);
void finalize_game_ai__ExecuteControlVolumeOfBaseEruptionSE(void* node);
}

namespace game::camera {
void GameCameraAlpha::destroy() {
    finalize_game_camera__GameCameraAlpha(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::camera

namespace game::characterbase {
void FavoriteFoodsObjectMembers::destroy() {
    finalize_game_characterbase__FavoriteFoodsObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::characterbase

namespace game::enemy {
void DungeonBossGohmaParam::destroy() {
    finalize_game_enemy__DungeonBossGohmaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void GohmaLarvaParam::destroy() {
    finalize_game_enemy__GohmaLarvaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::enemy {
void SkulltulaParam::destroy() {
    finalize_game_enemy__SkulltulaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::enemy

namespace game::npc {
void FeverMaskParamObjectMembers::destroy() {
    finalize_game_npc__FeverMaskParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void NpcKokiri006ChildParamObjectMembers::destroy() {
    finalize_game_npc__NpcKokiri006ChildParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void NpcKokiriDekuTreeParamRegistration::destroy() {
    finalize_game_npc__NpcKokiriDekuTreeParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void NpcMusician::destroy() {
    finalize_game_npc__NpcMusician(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::npc {
void OffScreenWarpWhenSpecifiedCondition::destroy() {
    finalize_game_npc__OffScreenWarpWhenSpecifiedCondition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game {
void npc_84b9e9d8::destroy() {
    finalize_game__npc_84b9e9d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::npc {
void WeaponSwingerParamRegistration::destroy() {
    finalize_game_npc__WeaponSwingerParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::npc

namespace game::object {
void DoorFrontActorRegistration::destroy() {
    finalize_game_object__DoorFrontActorRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void DungeonDoorParam::destroy() {
    finalize_game_object__DungeonDoorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void GrabMoveActorParam::destroy() {
    finalize_game_object__GrabMoveActorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void HorseJumpEventObject::destroy() {
    finalize_game_object__HorseJumpEventObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void MovableBoxParam::destroy() {
    finalize_game_object__MovableBoxParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void RollingRockParamRegistration::destroy() {
    finalize_game_object__RollingRockParamRegistration(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void SpiderWebWall::destroy() {
    finalize_game_object__SpiderWebWall(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::object {
void SpiderwebParam::destroy() {
    finalize_game_object__SpiderwebParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::object

namespace game::physics {
void UseConstraintDummyParam::destroy() {
    finalize_game_physics__UseConstraintDummyParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::physics

namespace game::gfx {
void GSysSystemTaskCreateParam::destroy() {
    finalize_game_gfx__GSysSystemTaskCreateParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::gfx {
void LocationalLightAmplifierSetting::destroy() {
    finalize_game_gfx__LocationalLightAmplifierSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::gfx {
void ModuleInitializeParamObjectMembers::destroy() {
    finalize_game_gfx__ModuleInitializeParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::gfx {
void WetAreaParam::destroy() {
    finalize_game_gfx__WetAreaParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::gfx

namespace game::ai {
void HoldDungeonRoomQueryIsInCurrentRoom::destroy() {
    finalize_game_ai__HoldDungeonRoomQueryIsInCurrentRoom(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldGameDataIsVisitLocation::destroy() {
    finalize_game_ai__HoldGameDataIsVisitLocation(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldPlayerCheckBoots::destroy() {
    finalize_game_ai__HoldPlayerCheckBoots(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldRequestSetMuteCmaeraShakeGroup::destroy() {
    finalize_game_ai__HoldRequestSetMuteCmaeraShakeGroup(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void HoldWmPrimeFishingTime::destroy() {
    finalize_game_ai__HoldWmPrimeFishingTime(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game {
void ai_84bb6188::destroy() {
    finalize_game__ai_84bb6188(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game

namespace game::ai {
void TriggerChallengeSetStep::destroy() {
    finalize_game_ai__TriggerChallengeSetStep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void TriggerRequestAutoSave::destroy() {
    finalize_game_ai__TriggerRequestAutoSave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::scene {
void AutoPlacementMgrParam::destroy() {
    finalize_game_scene__AutoPlacementMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::scene

namespace game::sound {
void BgmAnimationSyncInfoSetting::destroy() {
    finalize_game_sound__BgmAnimationSyncInfoSetting(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::sound

namespace game::cls {
void OptionSetTable__vfn_0::destroy() {
    finalize_game_cls__OptionSetTable__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c10f58::destroy() {
    finalize_game_cls__Class_84c10f58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::wm {
void PrequelDofMgrParam::destroy() {
    finalize_game_wm__PrequelDofMgrParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void WeatherWorldSettingList::destroy() {
    finalize_game_wm__WeatherWorldSettingList(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::wm {
void WorldParamObjectMembers::destroy() {
    finalize_game_wm__WorldParamObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::wm

namespace game::cls {
void InteriorSetParam__vfn_0::destroy() {
    finalize_game_cls__InteriorSetParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void BoneRotationLimitModifierParams::destroy() {
    finalize_phive__BoneRotationLimitModifierParams(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void InteractiveFloorParam::destroy() {
    finalize_phive__InteractiveFloorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void InteractiveFloorArrayUnitParam::destroy() {
    finalize_phive__InteractiveFloorArrayUnitParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void InteractiveFloorControllerExtensionParam__vfn_0::destroy() {
    finalize_game_cls__InteractiveFloorControllerExtensionParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void VolumeStatsPresenceSettingParamFields::destroy() {
    finalize_phive__VolumeStatsPresenceSettingParamFields(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ShapeUnitConeParam::destroy() {
    finalize_phive__ShapeUnitConeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void CollectionModeSettingUnitSensorParam::destroy() {
    finalize_phive__CollectionModeSettingUnitSensorParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace phive {
void ConstraintHingeParam::destroy() {
    finalize_phive__ConstraintHingeParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void ConstraintBoneJointGeneralFixedParam__vfn_0::destroy() {
    finalize_game_cls__ConstraintBoneJointGeneralFixedParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84c69328::destroy() {
    finalize_game_cls__Class_84c69328(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void ConstraintFreeSliderParam::destroy() {
    finalize_phive__ConstraintFreeSliderParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace game::cls {
void ConstraintManualJointFreeSliderParam__vfn_0::destroy() {
    finalize_game_cls__ConstraintManualJointFreeSliderParam__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace phive {
void ElasticBodyControllerExtensionParam::destroy() {
    finalize_phive__ElasticBodyControllerExtensionParam(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace phive

namespace engine::component {
void ASInfoSkeletalAnimationConfig::destroy() {
    finalize_engine_component__ASInfoSkeletalAnimationConfig(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::component

namespace game::param {
void LuaConfig__vfn_0::destroy() {
    finalize_game_param__LuaConfig__vfn_0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::param

namespace engine::reaction {
void CollisionReactionSystemSettingObjectMembers::destroy() {
    finalize_engine_reaction__CollisionReactionSystemSettingObjectMembers(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace engine::reaction

namespace game::cls {
void Class_84c43960::destroy() {
    finalize_game_cls__Class_84c43960(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848802a8::destroy() {
    finalize_game_cls__Class_848802a8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84881060::destroy() {
    finalize_game_cls__Class_84881060(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84881460::destroy() {
    finalize_game_cls__Class_84881460(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84881700::destroy() {
    finalize_game_cls__Class_84881700(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848819a0::destroy() {
    finalize_game_cls__Class_848819a0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84881c40::destroy() {
    finalize_game_cls__Class_84881c40(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84881ee0::destroy() {
    finalize_game_cls__Class_84881ee0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84881f78::destroy() {
    finalize_game_cls__Class_84881f78(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace nn::vfx3::detail {
void ExpressionManager::destroy() {
    finalize_nn_vfx3_detail__ExpressionManager(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace nn::vfx3::detail

namespace game::cls {
void Class_84882618::destroy() {
    finalize_game_cls__Class_84882618(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84882e08::destroy() {
    finalize_game_cls__Class_84882e08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848835f8::destroy() {
    finalize_game_cls__Class_848835f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84883de8::destroy() {
    finalize_game_cls__Class_84883de8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848845d8::destroy() {
    finalize_game_cls__Class_848845d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84884dc8::destroy() {
    finalize_game_cls__Class_84884dc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848855b8::destroy() {
    finalize_game_cls__Class_848855b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84885da8::destroy() {
    finalize_game_cls__Class_84885da8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84886598::destroy() {
    finalize_game_cls__Class_84886598(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84886d88::destroy() {
    finalize_game_cls__Class_84886d88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84887578::destroy() {
    finalize_game_cls__Class_84887578(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84887d68::destroy() {
    finalize_game_cls__Class_84887d68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84888558::destroy() {
    finalize_game_cls__Class_84888558(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84888d48::destroy() {
    finalize_game_cls__Class_84888d48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84889538::destroy() {
    finalize_game_cls__Class_84889538(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84889d28::destroy() {
    finalize_game_cls__Class_84889d28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488a518::destroy() {
    finalize_game_cls__Class_8488a518(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488ad08::destroy() {
    finalize_game_cls__Class_8488ad08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488b4f8::destroy() {
    finalize_game_cls__Class_8488b4f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488bce8::destroy() {
    finalize_game_cls__Class_8488bce8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488c4d8::destroy() {
    finalize_game_cls__Class_8488c4d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488ccc8::destroy() {
    finalize_game_cls__Class_8488ccc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488d4b8::destroy() {
    finalize_game_cls__Class_8488d4b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488dca8::destroy() {
    finalize_game_cls__Class_8488dca8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488e498::destroy() {
    finalize_game_cls__Class_8488e498(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488ec88::destroy() {
    finalize_game_cls__Class_8488ec88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488f478::destroy() {
    finalize_game_cls__Class_8488f478(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8488fc68::destroy() {
    finalize_game_cls__Class_8488fc68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84890458::destroy() {
    finalize_game_cls__Class_84890458(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84890c48::destroy() {
    finalize_game_cls__Class_84890c48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84891438::destroy() {
    finalize_game_cls__Class_84891438(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84891c28::destroy() {
    finalize_game_cls__Class_84891c28(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84892418::destroy() {
    finalize_game_cls__Class_84892418(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84892c08::destroy() {
    finalize_game_cls__Class_84892c08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848933f8::destroy() {
    finalize_game_cls__Class_848933f8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84893be8::destroy() {
    finalize_game_cls__Class_84893be8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848943d8::destroy() {
    finalize_game_cls__Class_848943d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84894bc8::destroy() {
    finalize_game_cls__Class_84894bc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_848953b8::destroy() {
    finalize_game_cls__Class_848953b8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84895c20::destroy() {
    finalize_game_cls__Class_84895c20(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84897ff8::destroy() {
    finalize_game_cls__Class_84897ff8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84898728::destroy() {
    finalize_game_cls__Class_84898728(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_84898c68::destroy() {
    finalize_game_cls__Class_84898c68(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489a110::destroy() {
    finalize_game_cls__Class_8489a110(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489a2d8::destroy() {
    finalize_game_cls__Class_8489a2d8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489abb0::destroy() {
    finalize_game_cls__Class_8489abb0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ac18::destroy() {
    finalize_game_cls__Class_8489ac18(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ac50::destroy() {
    finalize_game_cls__Class_8489ac50(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ac90::destroy() {
    finalize_game_cls__Class_8489ac90(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489acc0::destroy() {
    finalize_game_cls__Class_8489acc0(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ad08::destroy() {
    finalize_game_cls__Class_8489ad08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ad48::destroy() {
    finalize_game_cls__Class_8489ad48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ad88::destroy() {
    finalize_game_cls__Class_8489ad88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489adc8::destroy() {
    finalize_game_cls__Class_8489adc8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ae08::destroy() {
    finalize_game_cls__Class_8489ae08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ae48::destroy() {
    finalize_game_cls__Class_8489ae48(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489ae88::destroy() {
    finalize_game_cls__Class_8489ae88(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489aec8::destroy() {
    finalize_game_cls__Class_8489aec8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489af08::destroy() {
    finalize_game_cls__Class_8489af08(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489af38::destroy() {
    finalize_game_cls__Class_8489af38(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489af70::destroy() {
    finalize_game_cls__Class_8489af70(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489af98::destroy() {
    finalize_game_cls__Class_8489af98(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489b000::destroy() {
    finalize_game_cls__Class_8489b000(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489b158::destroy() {
    finalize_game_cls__Class_8489b158(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void Class_8489b260::destroy() {
    finalize_game_cls__Class_8489b260(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void HasDoActionClient::destroy() {
    finalize_game_ai__HasDoActionClient(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void DebugNotifyEventSoundAttachmet::destroy() {
    finalize_game_cls__DebugNotifyEventSoundAttachmet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void HorseDraggedBehavior::destroy() {
    finalize_game_cls__HorseDraggedBehavior(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void PhysicsCctReduceVelocity::destroy() {
    finalize_game_cls__PhysicsCctReduceVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::cls {
void SetAcceptExceptModelPauseBSA::destroy() {
    finalize_game_cls__SetAcceptExceptModelPauseBSA(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void BokoblinActionDiscoverModule::destroy() {
    finalize_game_ai__BokoblinActionDiscoverModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ChemicalMeltObjectControlNotInteractWithWorldModule::destroy() {
    finalize_game_ai__ChemicalMeltObjectControlNotInteractWithWorldModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_84995cf8::destroy() {
    finalize_game_cls__Class_84995cf8(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void CommonStoreBattleTargetsToMemoryModule::destroy() {
    finalize_game_ai__CommonStoreBattleTargetsToMemoryModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void EnemyCommonCommonSwitchBattleTargetIfNeededModule::destroy() {
    finalize_game_ai__EnemyCommonCommonSwitchBattleTargetIfNeededModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void EnemyCommonCommonSendpressbreakobjectmessageModule::destroy() {
    finalize_game_ai__EnemyCommonCommonSendpressbreakobjectmessageModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void EnemyCommonSwitchBattleTargetIfNeededModule::destroy() {
    finalize_game_ai__EnemyCommonSwitchBattleTargetIfNeededModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void EnemyUberBrainPermitliftModule::destroy() {
    finalize_game_ai__EnemyUberBrainPermitliftModule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAIScheduleChangeMotionType::destroy() {
    finalize_game_ai__ExecuteAIScheduleChangeMotionType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAIScheduleCheckStartChaseRange::destroy() {
    finalize_game_ai__ExecuteAIScheduleCheckStartChaseRange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAIScheduleSetSettingParamToASBB::destroy() {
    finalize_game_ai__ExecuteAIScheduleSetSettingParamToASBB(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteASDungeonBossGanonSetStepRateScale::destroy() {
    finalize_game_ai__ExecuteASDungeonBossGanonSetStepRateScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteASPlaySetASFrameEachFrameByPlug::destroy() {
    finalize_game_ai__ExecuteASPlaySetASFrameEachFrameByPlug(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteASSetStepRateScale::destroy() {
    finalize_game_ai__ExecuteASSetStepRateScale(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteASTrySetSpeedToASBlackboardForEnemyCommon::destroy() {
    finalize_game_ai__ExecuteASTrySetSpeedToASBlackboardForEnemyCommon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAccountSaveGameData::destroy() {
    finalize_game_ai__ExecuteAccountSaveGameData(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorChaseAngleVFR::destroy() {
    finalize_game_ai__ExecuteActorChaseAngleVFR(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetAttackPosWorldOverride::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetAttackPosWorldOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetAttentionPos::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetAttentionPos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorPositionCalculatorSetOverwriteBone::destroy() {
    finalize_game_ai__ExecuteActorPositionCalculatorSetOverwriteBone(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteActorSetLODDisableCounterFromActorLink::destroy() {
    finalize_game_ai__ExecuteActorSetLODDisableCounterFromActorLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAmosMessageReceiver::destroy() {
    finalize_game_ai__ExecuteAmosMessageReceiver(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity::destroy() {
    finalize_game_ai__ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity::destroy() {
    finalize_game_ai__ExecuteAnimeDrivenMoveLimitMoveToValidNavMeshCalcVelocity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAnubisMagicFieldManager::destroy() {
    finalize_game_ai__ExecuteAnubisMagicFieldManager(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAquariumFIshControl::destroy() {
    finalize_game_ai__ExecuteAquariumFIshControl(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAssassinIronBallCalcHomingTarget::destroy() {
    finalize_game_ai__ExecuteAssassinIronBallCalcHomingTarget(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAutoSaveMgrTemporarySave::destroy() {
    finalize_game_ai__ExecuteAutoSaveMgrTemporarySave(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAutoSaveRequestCapture::destroy() {
    finalize_game_ai__ExecuteAutoSaveRequestCapture(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteAvoidContactFire::destroy() {
    finalize_game_ai__ExecuteAvoidContactFire(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBSAActionInvokerBase::destroy() {
    finalize_game_ai__ExecuteBSAActionInvokerBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBSADisableCrashedByObjectTemporary::destroy() {
    finalize_game_ai__ExecuteBSADisableCrashedByObjectTemporary(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBSASetIsRequestedAvoidAimTerror::destroy() {
    finalize_game_ai__ExecuteBSASetIsRequestedAvoidAimTerror(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBSASetIsRequestedGuard::destroy() {
    finalize_game_ai__ExecuteBSASetIsRequestedGuard(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBSASetTargetBBRangeKeepMoveCommon::destroy() {
    finalize_game_ai__ExecuteBSASetTargetBBRangeKeepMoveCommon(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBSASetTargetPosToActionVerbArg::destroy() {
    finalize_game_ai__ExecuteBSASetTargetPosToActionVerbArg(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeBeamElasticBodyOperationApplySpherePush::destroy() {
    finalize_game_ai__ExecuteBarinadeBeamElasticBodyOperationApplySpherePush(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::cls {
void Class_8499fd58::destroy() {
    finalize_game_cls__Class_8499fd58(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::cls

namespace game::ai {
void ExecuteBarinadeJellyfishActionCircleMove::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishActionCircleMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeJellyfishActionFallDown::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishActionFallDown(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeJellyfishActionFastSpinMove::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishActionFastSpinMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeJellyfishActionSpinAttack::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishActionSpinAttack(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeJellyfishActionStick::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishActionStick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeJellyfishActionStop::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishActionStop(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeJellyfishActionUnstick::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishActionUnstick(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeJellyfishUpdateChainEffect::destroy() {
    finalize_game_ai__ExecuteBarinadeJellyfishUpdateChainEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBarinadeUpdateAttention::destroy() {
    finalize_game_ai__ExecuteBarinadeUpdateAttention(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBattlePresentationUpdateGanonBattleState::destroy() {
    finalize_game_ai__ExecuteBattlePresentationUpdateGanonBattleState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBeamDevice::destroy() {
    finalize_game_ai__ExecuteBeamDevice(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBigOctoDamageShabomShoot::destroy() {
    finalize_game_ai__ExecuteBigOctoDamageShabomShoot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBigOctoSpinShabomShoot::destroy() {
    finalize_game_ai__ExecuteBigOctoSpinShabomShoot(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBigOctoStunForwardDir::destroy() {
    finalize_game_ai__ExecuteBigOctoStunForwardDir(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBigOctoWeakPointAttention::destroy() {
    finalize_game_ai__ExecuteBigOctoWeakPointAttention(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBigOctoWeakPointMaterial::destroy() {
    finalize_game_ai__ExecuteBigOctoWeakPointMaterial(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBlackboardSetToBase::destroy() {
    finalize_game_ai__ExecuteBlackboardSetToBase(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess::destroy() {
    finalize_game_ai__ExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock::destroy() {
    finalize_game_ai__ExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBombFlowerFruitSetLiftedState::destroy() {
    finalize_game_ai__ExecuteBombFlowerFruitSetLiftedState(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBombchuMove::destroy() {
    finalize_game_ai__ExecuteBombchuMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBomuchuRolling::destroy() {
    finalize_game_ai__ExecuteBomuchuRolling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongBongoSmashMove::destroy() {
    finalize_game_ai__ExecuteBongBongoSmashMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoAlphaFade::destroy() {
    finalize_game_ai__ExecuteBongoBongoAlphaFade(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoAnimeDrivenMove::destroy() {
    finalize_game_ai__ExecuteBongoBongoAnimeDrivenMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoBasicAttackAS::destroy() {
    finalize_game_ai__ExecuteBongoBongoBasicAttackAS(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoDrummingASPlay::destroy() {
    finalize_game_ai__ExecuteBongoBongoDrummingASPlay(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoFloatingMove::destroy() {
    finalize_game_ai__ExecuteBongoBongoFloatingMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoRidepointMove::destroy() {
    finalize_game_ai__ExecuteBongoBongoRidepointMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoSetReferenceLink::destroy() {
    finalize_game_ai__ExecuteBongoBongoSetReferenceLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoUtilityPostSensor::destroy() {
    finalize_game_ai__ExecuteBongoBongoUtilityPostSensor(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoWaitASValueSet::destroy() {
    finalize_game_ai__ExecuteBongoBongoWaitASValueSet(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBongoBongoWaitMove::destroy() {
    finalize_game_ai__ExecuteBongoBongoWaitMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBornHeartGaugeDefence::destroy() {
    finalize_game_ai__ExecuteBornHeartGaugeDefence(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteBornMPGauge::destroy() {
    finalize_game_ai__ExecuteBornMPGauge(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCalcIsRejectAllDeathReasonsForStalfos::destroy() {
    finalize_game_ai__ExecuteCalcIsRejectAllDeathReasonsForStalfos(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling::destroy() {
    finalize_game_ai__ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCctWaitUntilLanding::destroy() {
    finalize_game_ai__ExecuteCctWaitUntilLanding(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChainControllerSetWorldBoxRange::destroy() {
    finalize_game_ai__ExecuteChainControllerSetWorldBoxRange(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChangeDisableCollisionAvoidance::destroy() {
    finalize_game_ai__ExecuteChangeDisableCollisionAvoidance(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChangeVoiceType::destroy() {
    finalize_game_ai__ExecuteChangeVoiceType(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChemicalActivateFireCapsule::destroy() {
    finalize_game_ai__ExecuteChemicalActivateFireCapsule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChemicalActivateWindCapsule::destroy() {
    finalize_game_ai__ExecuteChemicalActivateWindCapsule(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChemicalSetLightSourceOn::destroy() {
    finalize_game_ai__ExecuteChemicalSetLightSourceOn(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteChmWindSwirling::destroy() {
    finalize_game_ai__ExecuteChmWindSwirling(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCloseMessageDialog::destroy() {
    finalize_game_ai__ExecuteCloseMessageDialog(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCloseRailMove::destroy() {
    finalize_game_ai__ExecuteCloseRailMove(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCloseStaffRollEnd::destroy() {
    finalize_game_ai__ExecuteCloseStaffRollEnd(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteCloseStaffRollIfNecessary::destroy() {
    finalize_game_ai__ExecuteCloseStaffRollIfNecessary(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteClothEnableGround::destroy() {
    finalize_game_ai__ExecuteClothEnableGround(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteClothEnableTimeFactorEffect::destroy() {
    finalize_game_ai__ExecuteClothEnableTimeFactorEffect(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteClothOverrideGravity::destroy() {
    finalize_game_ai__ExecuteClothOverrideGravity(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteClothRequestExtraWind::destroy() {
    finalize_game_ai__ExecuteClothRequestExtraWind(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteClothRequestExtraWindTransition::destroy() {
    finalize_game_ai__ExecuteClothRequestExtraWindTransition(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteClothSetEnableCollidable::destroy() {
    finalize_game_ai__ExecuteClothSetEnableCollidable(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlDestuctionModel::destroy() {
    finalize_game_ai__ExecuteControlDestuctionModel(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlFakeCuccoSLinkUserInstanceSleep::destroy() {
    finalize_game_ai__ExecuteControlFakeCuccoSLinkUserInstanceSleep(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlGanonShockSquirtSignSE::destroy() {
    finalize_game_ai__ExecuteControlGanonShockSquirtSignSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlGerudoStoneStatueRiseSE::destroy() {
    finalize_game_ai__ExecuteControlGerudoStoneStatueRiseSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlGetTokenSLink::destroy() {
    finalize_game_ai__ExecuteControlGetTokenSLink(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlHammerSlipPillarLandSE::destroy() {
    finalize_game_ai__ExecuteControlHammerSlipPillarLandSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlNpcSavedVoiceOnOff::destroy() {
    finalize_game_ai__ExecuteControlNpcSavedVoiceOnOff(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlPhantomGanonRunSE::destroy() {
    finalize_game_ai__ExecuteControlPhantomGanonRunSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlSliderMotorObject::destroy() {
    finalize_game_ai__ExecuteControlSliderMotorObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlSliderSpringObject::destroy() {
    finalize_game_ai__ExecuteControlSliderSpringObject(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlSwitchStepSE::destroy() {
    finalize_game_ai__ExecuteControlSwitchStepSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlTestHeightField::destroy() {
    finalize_game_ai__ExecuteControlTestHeightField(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlTestRope::destroy() {
    finalize_game_ai__ExecuteControlTestRope(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai

namespace game::ai {
void ExecuteControlVolumeOfBaseEruptionSE::destroy() {
    finalize_game_ai__ExecuteControlVolumeOfBaseEruptionSE(this);
    ::operator delete(this, sizeof(*this));
}
}  // namespace game::ai
