#include "game/cls/autoGuardCasts03.h"
#include "game/cls/autoClassDescriptors12.h"
#include "game/cls/autoClassDescriptors13.h"
#include "game/cls/autoClassDescriptors14.h"
#include "game/cls/autoClassDescriptors15.h"
#include "game/cls/autoClassDescriptors16.h"
#include "game/cls/autoClassDescriptors17.h"
#include "game/cls/autoClassDescriptors18.h"
#include "game/cls/autoClassDescriptors19.h"
#include "game/cls/autoClassDescriptors11.h"
#include "game/cls/autoClassDescriptors02.h"
#include "game/cls/autoClassDescriptors04.h"
#include "game/cls/autoClassDescriptors21.h"

extern "C" {
extern long long gQueryBancStartPosByNameClassGuard;
extern game::cls::ClassDescriptor gQueryBancStartPosByNameClass;
extern const void* const* const gQueryBancStartPosByNameClassMethods;
void* castNode_8063d8e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryCalcFairyEscapePosClassGuard;
extern game::cls::ClassDescriptor gQueryCalcFairyEscapePosClass;
extern const void* const* const gQueryCalcFairyEscapePosClassMethods;
extern long long gQueryCameraGetCameraWorldDirectionVectorClassGuard;
extern game::cls::ClassDescriptor gQueryCameraGetCameraWorldDirectionVectorClass;
extern const void* const* const gQueryCameraGetCameraWorldDirectionVectorClassMethods;
extern long long gQueryCheckLureStatusClassGuard;
extern game::cls::ClassDescriptor gQueryCheckLureStatusClass;
extern const void* const* const gQueryCheckLureStatusClassMethods;
extern long long gQueryDACIsInDynamicActorContainerClassGuard;
extern game::cls::ClassDescriptor gQueryDACIsInDynamicActorContainerClass;
extern const void* const* const gQueryDACIsInDynamicActorContainerClassMethods;
extern long long gQueryEquipmentGetCurrentEquipStateClassGuard;
extern game::cls::ClassDescriptor gQueryEquipmentGetCurrentEquipStateClass;
extern const void* const* const gQueryEquipmentGetCurrentEquipStateClassMethods;
extern long long gQueryEquipmentUserGetStaticEquipmentGameActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryEquipmentUserGetStaticEquipmentGameActorLinkClass;
extern const void* const* const gQueryEquipmentUserGetStaticEquipmentGameActorLinkClassMethods;
extern long long gQueryFishBlueFindTargetClassGuard;
extern game::cls::ClassDescriptor gQueryFishBlueFindTargetClass;
extern const void* const* const gQueryFishBlueFindTargetClassMethods;
extern long long gQueryGenericCheckStateAbyssClassGuard;
extern game::cls::ClassDescriptor gQueryGenericCheckStateAbyssClass;
extern const void* const* const gQueryGenericCheckStateAbyssClassMethods;
extern long long gQueryGetCurrentNormalizedBancNameClassGuard;
extern game::cls::ClassDescriptor gQueryGetCurrentNormalizedBancNameClass;
extern const void* const* const gQueryGetCurrentNormalizedBancNameClassMethods;
extern long long gQueryGetDisableShieldDekuBurningFromGameBancParamClassGuard;
extern game::cls::ClassDescriptor gQueryGetDisableShieldDekuBurningFromGameBancParamClass;
extern const void* const* const gQueryGetDisableShieldDekuBurningFromGameBancParamClassMethods;
extern long long gQueryGetF32FromWorldMgrParamClassGuard;
extern game::cls::ClassDescriptor gQueryGetF32FromWorldMgrParamClass;
extern const void* const* const gQueryGetF32FromWorldMgrParamClassMethods;
extern long long gQueryGetNaviBalloonEventNameClassGuard;
extern game::cls::ClassDescriptor gQueryGetNaviBalloonEventNameClass;
extern const void* const* const gQueryGetNaviBalloonEventNameClassMethods;
extern long long gQueryGetPlayerSubDeathReasonClassGuard;
extern game::cls::ClassDescriptor gQueryGetPlayerSubDeathReasonClass;
extern const void* const* const gQueryGetPlayerSubDeathReasonClassMethods;
extern long long gQueryHasFaroreWindPointClassGuard;
extern game::cls::ClassDescriptor gQueryHasFaroreWindPointClass;
extern const void* const* const gQueryHasFaroreWindPointClassMethods;
extern long long gQueryInputBoolKeepClassGuard;
extern game::cls::ClassDescriptor gQueryInputBoolKeepClass;
extern const void* const* const gQueryInputBoolKeepClassMethods;
extern long long gQueryIsCreatedByDropClassGuard;
extern game::cls::ClassDescriptor gQueryIsCreatedByDropClass;
extern const void* const* const gQueryIsCreatedByDropClassMethods;
extern long long gQueryIsHitBogClassGuard;
extern game::cls::ClassDescriptor gQueryIsHitBogClass;
extern const void* const* const gQueryIsHitBogClassMethods;
extern long long gQueryIsOtherFairyCapturedClassGuard;
extern game::cls::ClassDescriptor gQueryIsOtherFairyCapturedClass;
extern const void* const* const gQueryIsOtherFairyCapturedClassMethods;
extern long long gQueryLureIsNormalLureClassGuard;
extern game::cls::ClassDescriptor gQueryLureIsNormalLureClass;
extern const void* const* const gQueryLureIsNormalLureClassMethods;
extern long long gQueryMathGetVerticalVectorClassGuard;
extern game::cls::ClassDescriptor gQueryMathGetVerticalVectorClass;
extern const void* const* const gQueryMathGetVerticalVectorClassMethods;
extern long long gQueryMathRotatePitchMat33fClassGuard;
extern game::cls::ClassDescriptor gQueryMathRotatePitchMat33fClass;
extern const void* const* const gQueryMathRotatePitchMat33fClassMethods;
extern long long gQueryMelodyTypeForNormalClassGuard;
extern game::cls::ClassDescriptor gQueryMelodyTypeForNormalClass;
extern const void* const* const gQueryMelodyTypeForNormalClassMethods;
extern long long gQueryNaviGetAroundPlayerPosClassGuard;
extern game::cls::ClassDescriptor gQueryNaviGetAroundPlayerPosClass;
extern const void* const* const gQueryNaviGetAroundPlayerPosClassMethods;
extern long long gQueryNaviGetPosOcarinaPlayingClassGuard;
extern game::cls::ClassDescriptor gQueryNaviGetPosOcarinaPlayingClass;
extern const void* const* const gQueryNaviGetPosOcarinaPlayingClassMethods;
extern long long gQueryOcarinaMgrPlayingAutoNowClassGuard;
extern game::cls::ClassDescriptor gQueryOcarinaMgrPlayingAutoNowClass;
extern const void* const* const gQueryOcarinaMgrPlayingAutoNowClassMethods;
extern long long gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClass;
extern const void* const* const gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClassMethods;
extern long long gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClass;
extern const void* const* const gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClassMethods;
extern long long gQueryPlayerGetRestartPosAndRotClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerGetRestartPosAndRotClass;
extern const void* const* const gQueryPlayerGetRestartPosAndRotClassMethods;
extern long long gQueryPlayerGetSelectedHeadArmorClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerGetSelectedHeadArmorClass;
extern const void* const* const gQueryPlayerGetSelectedHeadArmorClassMethods;
extern long long gQueryPlayerIsOnNoResetFlagClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerIsOnNoResetFlagClass;
extern const void* const* const gQueryPlayerIsOnNoResetFlagClassMethods;
extern long long gQueryPouchPlayerASInfoClassGuard;
extern game::cls::ClassDescriptor gQueryPouchPlayerASInfoClass;
extern const void* const* const gQueryPouchPlayerASInfoClassMethods;
extern long long gQueryShootableGetCreatorActorClassGuard;
extern game::cls::ClassDescriptor gQueryShootableGetCreatorActorClass;
extern const void* const* const gQueryShootableGetCreatorActorClassMethods;
extern long long gQueryWarpMgrCanUseFaroreWindClassGuard;
extern game::cls::ClassDescriptor gQueryWarpMgrCanUseFaroreWindClass;
extern const void* const* const gQueryWarpMgrCanUseFaroreWindClassMethods;
extern long long gQueryWarpMgrIsForbidWarpPointFaroreWindClassGuard;
extern game::cls::ClassDescriptor gQueryWarpMgrIsForbidWarpPointFaroreWindClass;
extern const void* const* const gQueryWarpMgrIsForbidWarpPointFaroreWindClassMethods;
extern long long gQueryIsBadConditionClassGuard;
extern game::cls::ClassDescriptor gQueryIsBadConditionClass;
extern const void* const* const gQueryIsBadConditionClassMethods;
extern long long gQueryIsInHidingHoleToPositionClassGuard;
extern game::cls::ClassDescriptor gQueryIsInHidingHoleToPositionClass;
extern const void* const* const gQueryIsInHidingHoleToPositionClassMethods;
extern long long gQueryCalcClosestPointToLineClassGuard;
extern game::cls::ClassDescriptor gQueryCalcClosestPointToLineClass;
extern const void* const* const gQueryCalcClosestPointToLineClassMethods;
extern long long gQueryIsCompleteGoldTokenClassGuard;
extern game::cls::ClassDescriptor gQueryIsCompleteGoldTokenClass;
extern const void* const* const gQueryIsCompleteGoldTokenClassMethods;
extern long long gQueryPerceptionIsPositionWithinSightClassGuard;
extern game::cls::ClassDescriptor gQueryPerceptionIsPositionWithinSightClass;
extern const void* const* const gQueryPerceptionIsPositionWithinSightClassMethods;
extern long long gQueryActorHolderIsEnableCancelSleepClassGuard;
extern game::cls::ClassDescriptor gQueryActorHolderIsEnableCancelSleepClass;
extern const void* const* const gQueryActorHolderIsEnableCancelSleepClassMethods;
extern long long gQueryIsTargetHaveActionVerbAttributeClassGuard;
extern game::cls::ClassDescriptor gQueryIsTargetHaveActionVerbAttributeClass;
extern const void* const* const gQueryIsTargetHaveActionVerbAttributeClassMethods;
extern long long gQueryMtx34fsetMultTranslationLocalClassGuard;
extern game::cls::ClassDescriptor gQueryMtx34fsetMultTranslationLocalClass;
extern const void* const* const gQueryMtx34fsetMultTranslationLocalClassMethods;
extern long long gQueryIsArrivedAttentionNaviClassGuard;
extern game::cls::ClassDescriptor gQueryIsArrivedAttentionNaviClass;
extern const void* const* const gQueryIsArrivedAttentionNaviClassMethods;
extern long long gQueryMathMakeRotMat33fFromVec3fClassGuard;
extern game::cls::ClassDescriptor gQueryMathMakeRotMat33fFromVec3fClass;
extern const void* const* const gQueryMathMakeRotMat33fFromVec3fClassMethods;
extern long long gQueryPhysicsCctCalcDirAxisRotateToTargetClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCctCalcDirAxisRotateToTargetClass;
extern const void* const* const gQueryPhysicsCctCalcDirAxisRotateToTargetClassMethods;
extern long long gQueryBSAIsActionSeqInterruptedClassGuard;
extern game::cls::ClassDescriptor gQueryBSAIsActionSeqInterruptedClass;
extern const void* const* const gQueryBSAIsActionSeqInterruptedClassMethods;
extern long long gQueryActorHolderGetBoolToBlackboardClassGuard;
extern game::cls::ClassDescriptor gQueryActorHolderGetBoolToBlackboardClass;
extern const void* const* const gQueryActorHolderGetBoolToBlackboardClassMethods;
extern long long gQueryBancChangeEventRequestArgClassGuard;
extern game::cls::ClassDescriptor gQueryBancChangeEventRequestArgClass;
extern const void* const* const gQueryBancChangeEventRequestArgClassMethods;
extern long long gQueryChemicalFireElementPosClassGuard;
extern game::cls::ClassDescriptor gQueryChemicalFireElementPosClass;
extern const void* const* const gQueryChemicalFireElementPosClassMethods;
extern long long gQueryGetCurrentWorldMgrParamClassGuard;
extern game::cls::ClassDescriptor gQueryGetCurrentWorldMgrParamClass;
extern const void* const* const gQueryGetCurrentWorldMgrParamClassMethods;
extern long long gQueryGetPositionAndRotationConstraintClassGuard;
extern game::cls::ClassDescriptor gQueryGetPositionAndRotationConstraintClass;
extern const void* const* const gQueryGetPositionAndRotationConstraintClassMethods;
extern long long gQueryMessageBeansHoleIsReceiveMessageClassGuard;
extern game::cls::ClassDescriptor gQueryMessageBeansHoleIsReceiveMessageClass;
extern const void* const* const gQueryMessageBeansHoleIsReceiveMessageClassMethods;
extern long long gQueryPhysicsCctIsPreLandClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCctIsPreLandClass;
extern const void* const* const gQueryPhysicsCctIsPreLandClassMethods;
extern long long gQueryPhysicsSliderConstraintGetSliderLimitClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsSliderConstraintGetSliderLimitClass;
extern const void* const* const gQueryPhysicsSliderConstraintGetSliderLimitClassMethods;
extern long long gQueryPhysicsSliderConstraintIsOnTheEdgeClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsSliderConstraintIsOnTheEdgeClass;
extern const void* const* const gQueryPhysicsSliderConstraintIsOnTheEdgeClassMethods;
extern long long gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClassGuard;
extern game::cls::ClassDescriptor gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClass;
extern const void* const* const gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClassMethods;
extern long long gQueryActorGetRailSizeClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetRailSizeClass;
extern const void* const* const gQueryActorGetRailSizeClassMethods;
extern long long gQueryActorGetNearestPointOnRailClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetNearestPointOnRailClass;
extern const void* const* const gQueryActorGetNearestPointOnRailClassMethods;
extern long long gQueryIsBadConditionAcceptableTargetActorClassGuard;
extern game::cls::ClassDescriptor gQueryIsBadConditionAcceptableTargetActorClass;
extern const void* const* const gQueryIsBadConditionAcceptableTargetActorClassMethods;
extern long long gQueryCalcSubsTwoVecAngleXZClassGuard;
extern game::cls::ClassDescriptor gQueryCalcSubsTwoVecAngleXZClass;
extern const void* const* const gQueryCalcSubsTwoVecAngleXZClassMethods;
extern long long gGetNextLinearVelocityClassGuard;
extern game::cls::ClassDescriptor gGetNextLinearVelocityClass;
extern const void* const* const gGetNextLinearVelocityClassMethods;
extern long long gQueryActorReferenceLinkAncorsDistanceClassGuard;
extern game::cls::ClassDescriptor gQueryActorReferenceLinkAncorsDistanceClass;
extern const void* const* const gQueryActorReferenceLinkAncorsDistanceClassMethods;
extern long long gQueryDungeonBossGohmaIsClimbWallCylinderClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonBossGohmaIsClimbWallCylinderClass;
extern const void* const* const gQueryDungeonBossGohmaIsClimbWallCylinderClassMethods;
extern long long gQueryGetSceneryNameFromBancParamClassGuard;
extern game::cls::ClassDescriptor gQueryGetSceneryNameFromBancParamClass;
extern const void* const* const gQueryGetSceneryNameFromBancParamClassMethods;
extern long long gQueryGetTrueCountFromGameDataStructBoolClassGuard;
extern game::cls::ClassDescriptor gQueryGetTrueCountFromGameDataStructBoolClass;
extern const void* const* const gQueryGetTrueCountFromGameDataStructBoolClassMethods;
extern long long gQueryIsRupeeMaxClassGuard;
extern game::cls::ClassDescriptor gQueryIsRupeeMaxClass;
extern const void* const* const gQueryIsRupeeMaxClassMethods;
extern long long gQueryPositionInScreenClassGuard;
extern game::cls::ClassDescriptor gQueryPositionInScreenClass;
extern const void* const* const gQueryPositionInScreenClassMethods;
extern long long gQueryTrainingScarecrowGetDamageReactionInfoClassGuard;
extern game::cls::ClassDescriptor gQueryTrainingScarecrowGetDamageReactionInfoClass;
extern const void* const* const gQueryTrainingScarecrowGetDamageReactionInfoClassMethods;
extern long long gQueryAIScheduleGetLastRailPointIndexClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetLastRailPointIndexClass;
extern const void* const* const gQueryAIScheduleGetLastRailPointIndexClassMethods;
extern long long gQueryASGetHoldEventGohmaPointLightTypeClassGuard;
extern game::cls::ClassDescriptor gQueryASGetHoldEventGohmaPointLightTypeClass;
extern const void* const* const gQueryASGetHoldEventGohmaPointLightTypeClassMethods;
extern long long gQueryActorGetDeathReasonIgnoreDelayClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetDeathReasonIgnoreDelayClass;
extern const void* const* const gQueryActorGetDeathReasonIgnoreDelayClassMethods;
extern long long gQueryActorGetModelAABBClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetModelAABBClass;
extern const void* const* const gQueryActorGetModelAABBClassMethods;
extern long long gQueryActorGetReferenceLinkDistActorByInstanceNameClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetReferenceLinkDistActorByInstanceNameClass;
extern const void* const* const gQueryActorGetReferenceLinkDistActorByInstanceNameClassMethods;
extern long long gQueryActorGetRightDirClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetRightDirClass;
extern const void* const* const gQueryActorGetRightDirClassMethods;
extern long long gQueryActorGetTransceiverIDClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetTransceiverIDClass;
extern const void* const* const gQueryActorGetTransceiverIDClassMethods;
extern long long gQueryBancChangeIsLoadedClassGuard;
extern game::cls::ClassDescriptor gQueryBancChangeIsLoadedClass;
extern const void* const* const gQueryBancChangeIsLoadedClassMethods;
extern long long gQueryBancLoadMgrIsStableClassGuard;
extern game::cls::ClassDescriptor gQueryBancLoadMgrIsStableClass;
extern const void* const* const gQueryBancLoadMgrIsStableClassMethods;
extern long long gQueryBancParamIsDreamWorldClassGuard;
extern game::cls::ClassDescriptor gQueryBancParamIsDreamWorldClass;
extern const void* const* const gQueryBancParamIsDreamWorldClassMethods;
extern long long gQueryBlueFishOnMovingElevatorClassGuard;
extern game::cls::ClassDescriptor gQueryBlueFishOnMovingElevatorClass;
extern const void* const* const gQueryBlueFishOnMovingElevatorClassMethods;
extern long long gQueryBoomerangIsContactEntityEnemyClassGuard;
extern game::cls::ClassDescriptor gQueryBoomerangIsContactEntityEnemyClass;
extern const void* const* const gQueryBoomerangIsContactEntityEnemyClassMethods;
extern long long gQueryCameraCalcFovyByTargetAABBClassGuard;
extern game::cls::ClassDescriptor gQueryCameraCalcFovyByTargetAABBClass;
extern const void* const* const gQueryCameraCalcFovyByTargetAABBClassMethods;
extern long long gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClassGuard;
extern game::cls::ClassDescriptor gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClass;
extern const void* const* const gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClassMethods;
extern long long gQueryCameraCheckOcclusionToTargetClassGuard;
extern game::cls::ClassDescriptor gQueryCameraCheckOcclusionToTargetClass;
extern const void* const* const gQueryCameraCheckOcclusionToTargetClassMethods;
extern long long gQueryCameraCheckRayCastForMoveToTargetClassGuard;
extern game::cls::ClassDescriptor gQueryCameraCheckRayCastForMoveToTargetClass;
extern const void* const* const gQueryCameraCheckRayCastForMoveToTargetClassMethods;
extern long long gQueryCameraOutputCameraCollisionModeClassGuard;
extern game::cls::ClassDescriptor gQueryCameraOutputCameraCollisionModeClass;
extern const void* const* const gQueryCameraOutputCameraCollisionModeClassMethods;
extern long long gQueryCheckActorFileNameClassGuard;
extern game::cls::ClassDescriptor gQueryCheckActorFileNameClass;
extern const void* const* const gQueryCheckActorFileNameClassMethods;
extern long long gQueryCheckActorNameClassGuard;
extern game::cls::ClassDescriptor gQueryCheckActorNameClass;
extern const void* const* const gQueryCheckActorNameClassMethods;
extern long long gQueryCheckForRecordingPierreClassGuard;
extern game::cls::ClassDescriptor gQueryCheckForRecordingPierreClass;
extern const void* const* const gQueryCheckForRecordingPierreClassMethods;
extern long long gQueryCheckPorterSendRupeeLimitClassGuard;
extern game::cls::ClassDescriptor gQueryCheckPorterSendRupeeLimitClass;
extern const void* const* const gQueryCheckPorterSendRupeeLimitClassMethods;
extern long long gQueryCheckRayCastForBasedOnLookAtClassGuard;
extern game::cls::ClassDescriptor gQueryCheckRayCastForBasedOnLookAtClass;
extern const void* const* const gQueryCheckRayCastForBasedOnLookAtClassMethods;
extern long long gQueryCheckTimeClassGuard;
extern game::cls::ClassDescriptor gQueryCheckTimeClass;
extern const void* const* const gQueryCheckTimeClassMethods;
extern long long gQueryDungeonGetNaviHelpHeaderTypeClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonGetNaviHelpHeaderTypeClass;
extern const void* const* const gQueryDungeonGetNaviHelpHeaderTypeClassMethods;
extern long long gQueryDungeonGetSmallKeyNumClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonGetSmallKeyNumClass;
extern const void* const* const gQueryDungeonGetSmallKeyNumClassMethods;
extern long long gQueryDungeonGetTotalGetSmallKeyNumClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonGetTotalGetSmallKeyNumClass;
extern const void* const* const gQueryDungeonGetTotalGetSmallKeyNumClassMethods;
extern long long gQueryDungeonIsGetBossKeyClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonIsGetBossKeyClass;
extern const void* const* const gQueryDungeonIsGetBossKeyClassMethods;
extern long long gQueryDungeonIsGetCompassClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonIsGetCompassClass;
extern const void* const* const gQueryDungeonIsGetCompassClassMethods;
extern long long gQueryDungeonIsGetMapClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonIsGetMapClass;
extern const void* const* const gQueryDungeonIsGetMapClassMethods;
extern long long gQueryDungeonIsInDungeonClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonIsInDungeonClass;
extern const void* const* const gQueryDungeonIsInDungeonClassMethods;
extern long long gQueryEquipmentUserGetDynamicEquipmentActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryEquipmentUserGetDynamicEquipmentActorLinkClass;
extern const void* const* const gQueryEquipmentUserGetDynamicEquipmentActorLinkClassMethods;
extern long long gQueryEventGreetTypeToHelloTypeClassGuard;
extern game::cls::ClassDescriptor gQueryEventGreetTypeToHelloTypeClass;
extern const void* const* const gQueryEventGreetTypeToHelloTypeClassMethods;
extern long long gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClassGuard;
extern game::cls::ClassDescriptor gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClass;
extern const void* const* const gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClassMethods;
extern long long gQueryExistEventStarterClassGuard;
extern game::cls::ClassDescriptor gQueryExistEventStarterClass;
extern const void* const* const gQueryExistEventStarterClassMethods;
extern long long gQueryGameDataCheckElapsedNaviTimeClassGuard;
extern game::cls::ClassDescriptor gQueryGameDataCheckElapsedNaviTimeClass;
extern const void* const* const gQueryGameDataCheckElapsedNaviTimeClassMethods;
extern long long gQueryGenericGetCameraCollisionLookAtActorClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetCameraCollisionLookAtActorClass;
extern const void* const* const gQueryGenericGetCameraCollisionLookAtActorClassMethods;
extern long long gQueryGenericGetCameraEntityByIDClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetCameraEntityByIDClass;
extern const void* const* const gQueryGenericGetCameraEntityByIDClassMethods;
extern long long gQueryGenericIsEventSkipedMostRecentClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsEventSkipedMostRecentClass;
extern const void* const* const gQueryGenericIsEventSkipedMostRecentClassMethods;
extern long long gQueryGenericIsPlayerCameraEventAfterConnectingClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsPlayerCameraEventAfterConnectingClass;
extern const void* const* const gQueryGenericIsPlayerCameraEventAfterConnectingClassMethods;
extern long long gQueryGenericIsTalkCameraAndInterpolationEndClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsTalkCameraAndInterpolationEndClass;
extern const void* const* const gQueryGenericIsTalkCameraAndInterpolationEndClassMethods;
extern long long gQueryGetCameraForwardDirClassGuard;
extern game::cls::ClassDescriptor gQueryGetCameraForwardDirClass;
extern const void* const* const gQueryGetCameraForwardDirClassMethods;
extern long long gQueryGetContactAreaCanCallPierreClassGuard;
extern game::cls::ClassDescriptor gQueryGetContactAreaCanCallPierreClass;
extern const void* const* const gQueryGetContactAreaCanCallPierreClassMethods;
extern long long gQueryGetCurrentLocationClassGuard;
extern game::cls::ClassDescriptor gQueryGetCurrentLocationClass;
extern const void* const* const gQueryGetCurrentLocationClassMethods;
extern long long gQueryGetCurrentMenuClassGuard;
extern game::cls::ClassDescriptor gQueryGetCurrentMenuClass;
extern const void* const* const gQueryGetCurrentMenuClassMethods;
extern long long gQueryGetDamagePosClassGuard;
extern game::cls::ClassDescriptor gQueryGetDamagePosClass;
extern const void* const* const gQueryGetDamagePosClassMethods;
extern long long gQueryGetEnumBottleContentClassGuard;
extern game::cls::ClassDescriptor gQueryGetEnumBottleContentClass;
extern const void* const* const gQueryGetEnumBottleContentClassMethods;
extern long long gQueryGetFileNameClassGuard;
extern game::cls::ClassDescriptor gQueryGetFileNameClass;
extern const void* const* const gQueryGetFileNameClassMethods;
extern long long gQueryGetIsDamagedFromExternalDamageCalculatorClassGuard;
extern game::cls::ClassDescriptor gQueryGetIsDamagedFromExternalDamageCalculatorClass;
extern const void* const* const gQueryGetIsDamagedFromExternalDamageCalculatorClassMethods;
extern long long gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClassGuard;
extern game::cls::ClassDescriptor gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClass;
extern const void* const* const gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClassMethods;
extern long long gQueryGetMenuActorDisplayTypeClassGuard;
extern game::cls::ClassDescriptor gQueryGetMenuActorDisplayTypeClass;
extern const void* const* const gQueryGetMenuActorDisplayTypeClassMethods;
extern long long gQueryGetMiniGameFailureReasonClassGuard;
extern game::cls::ClassDescriptor gQueryGetMiniGameFailureReasonClass;
extern const void* const* const gQueryGetMiniGameFailureReasonClassMethods;
extern long long gQueryGetMoonDirClassGuard;
extern game::cls::ClassDescriptor gQueryGetMoonDirClass;
extern const void* const* const gQueryGetMoonDirClassMethods;
extern long long gQueryGetNaviPlayerTurnEventInfoClassGuard;
extern game::cls::ClassDescriptor gQueryGetNaviPlayerTurnEventInfoClass;
extern const void* const* const gQueryGetNaviPlayerTurnEventInfoClassMethods;
extern long long gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClassGuard;
extern game::cls::ClassDescriptor gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClass;
extern const void* const* const gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClassMethods;
extern long long gQueryGetRenderCameraPosClassGuard;
extern game::cls::ClassDescriptor gQueryGetRenderCameraPosClass;
extern const void* const* const gQueryGetRenderCameraPosClassMethods;
extern long long gQueryGetSpeakerPosClassGuard;
extern game::cls::ClassDescriptor gQueryGetSpeakerPosClass;
extern const void* const* const gQueryGetSpeakerPosClassMethods;
extern long long gQueryGetSunDirClassGuard;
extern game::cls::ClassDescriptor gQueryGetSunDirClass;
extern const void* const* const gQueryGetSunDirClassMethods;
extern long long gQueryIsActiveNaviHintSignClassGuard;
extern game::cls::ClassDescriptor gQueryIsActiveNaviHintSignClass;
extern const void* const* const gQueryIsActiveNaviHintSignClassMethods;
extern long long gQueryIsCurrentSceneEnableRideClassGuard;
extern game::cls::ClassDescriptor gQueryIsCurrentSceneEnableRideClass;
extern const void* const* const gQueryIsCurrentSceneEnableRideClassMethods;
extern long long gQueryIsHitAbilityChangeAreaForSceneChangeClassGuard;
extern game::cls::ClassDescriptor gQueryIsHitAbilityChangeAreaForSceneChangeClass;
extern const void* const* const gQueryIsHitAbilityChangeAreaForSceneChangeClassMethods;
extern long long gQueryIsHorseEponaNearClassGuard;
extern game::cls::ClassDescriptor gQueryIsHorseEponaNearClass;
extern const void* const* const gQueryIsHorseEponaNearClassMethods;
extern long long gQueryIsNaviAttentionEqualEventStarterClassGuard;
extern game::cls::ClassDescriptor gQueryIsNaviAttentionEqualEventStarterClass;
extern const void* const* const gQueryIsNaviAttentionEqualEventStarterClassMethods;
extern long long gQueryIsPlayedCurrentGradeSoundNumForSessionClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayedCurrentGradeSoundNumForSessionClass;
extern const void* const* const gQueryIsPlayedCurrentGradeSoundNumForSessionClassMethods;
extern long long gQueryIsPlayerAbyssForEventClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayerAbyssForEventClass;
extern const void* const* const gQueryIsPlayerAbyssForEventClassMethods;
extern long long gQueryIsPlayerOnGroundForEventClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayerOnGroundForEventClass;
extern const void* const* const gQueryIsPlayerOnGroundForEventClassMethods;
extern long long gQueryIsPlayerRagdollStableForEventClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayerRagdollStableForEventClass;
extern const void* const* const gQueryIsPlayerRagdollStableForEventClassMethods;
extern long long gQueryIsPlayerRagollDeadDownForEventClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayerRagollDeadDownForEventClass;
extern const void* const* const gQueryIsPlayerRagollDeadDownForEventClassMethods;
extern long long gQueryIsRecommendedMelodyClassGuard;
extern game::cls::ClassDescriptor gQueryIsRecommendedMelodyClass;
extern const void* const* const gQueryIsRecommendedMelodyClassMethods;
extern long long gQueryLifeGetLifeByActorClassGuard;
extern game::cls::ClassDescriptor gQueryLifeGetLifeByActorClass;
extern const void* const* const gQueryLifeGetLifeByActorClassMethods;
extern long long gQueryLifterIsEnableRequestPuttingAwayClassGuard;
extern game::cls::ClassDescriptor gQueryLifterIsEnableRequestPuttingAwayClass;
extern const void* const* const gQueryLifterIsEnableRequestPuttingAwayClassMethods;
extern long long gQueryMiniGameHitTargetGetPendulumAngularVelocityClassGuard;
extern game::cls::ClassDescriptor gQueryMiniGameHitTargetGetPendulumAngularVelocityClass;
extern const void* const* const gQueryMiniGameHitTargetGetPendulumAngularVelocityClassMethods;
extern long long gQueryNaviGetExtensionMessageIdClassGuard;
extern game::cls::ClassDescriptor gQueryNaviGetExtensionMessageIdClass;
extern const void* const* const gQueryNaviGetExtensionMessageIdClassMethods;
extern long long gQueryNaviGetPosGameOverClassGuard;
extern game::cls::ClassDescriptor gQueryNaviGetPosGameOverClass;
extern const void* const* const gQueryNaviGetPosGameOverClassMethods;
extern long long gQueryNaviGetWaitPositionCenterLeftRightClassGuard;
extern game::cls::ClassDescriptor gQueryNaviGetWaitPositionCenterLeftRightClass;
extern const void* const* const gQueryNaviGetWaitPositionCenterLeftRightClassMethods;
extern long long gQueryNearAnchorPosClassGuard;
extern game::cls::ClassDescriptor gQueryNearAnchorPosClass;
extern const void* const* const gQueryNearAnchorPosClassMethods;
extern long long gQueryOwnedHorseHasOwnedHorseClassGuard;
extern game::cls::ClassDescriptor gQueryOwnedHorseHasOwnedHorseClass;
extern const void* const* const gQueryOwnedHorseHasOwnedHorseClassMethods;
extern long long gQueryOwnedHorseIsOwnedHorseInCurrentSceneClassGuard;
extern game::cls::ClassDescriptor gQueryOwnedHorseIsOwnedHorseInCurrentSceneClass;
extern const void* const* const gQueryOwnedHorseIsOwnedHorseInCurrentSceneClassMethods;
extern long long gQueryOwnedHorseIsOwnedHorseValidClassGuard;
extern game::cls::ClassDescriptor gQueryOwnedHorseIsOwnedHorseValidClass;
extern const void* const* const gQueryOwnedHorseIsOwnedHorseValidClassMethods;
extern long long gQueryPerimeterDetectorWallInfoClassGuard;
extern game::cls::ClassDescriptor gQueryPerimeterDetectorWallInfoClass;
extern const void* const* const gQueryPerimeterDetectorWallInfoClassMethods;
extern long long gQueryPhysicsCheckContactPlayerClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCheckContactPlayerClass;
extern const void* const* const gQueryPhysicsCheckContactPlayerClassMethods;
extern long long gQueryPhysicsGetForwardDirYClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetForwardDirYClass;
extern const void* const* const gQueryPhysicsGetForwardDirYClassMethods;
extern long long gQueryPlayerCameraControllerInputClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerCameraControllerInputClass;
extern const void* const* const gQueryPlayerCameraControllerInputClassMethods;
extern long long gQueryPlayerGetLockOnTargetActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerGetLockOnTargetActorLinkClass;
extern const void* const* const gQueryPlayerGetLockOnTargetActorLinkClassMethods;
extern long long gQueryPlayerGetSelectedBootsClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerGetSelectedBootsClass;
extern const void* const* const gQueryPlayerGetSelectedBootsClassMethods;
extern long long gQueryPlayerGetSelectedItemClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerGetSelectedItemClass;
extern const void* const* const gQueryPlayerGetSelectedItemClassMethods;
extern long long gQueryPlayerIsAbleWarpClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerIsAbleWarpClass;
extern const void* const* const gQueryPlayerIsAbleWarpClassMethods;
extern long long gQueryPlayerIsEnoughMPFaroreWindWarpClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerIsEnoughMPFaroreWindWarpClass;
extern const void* const* const gQueryPlayerIsEnoughMPFaroreWindWarpClassMethods;
extern long long gQueryPlayerIsEquipMiniGameItemClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerIsEquipMiniGameItemClass;
extern const void* const* const gQueryPlayerIsEquipMiniGameItemClassMethods;
extern long long gQueryPlayerIsEquipSinkLureClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerIsEquipSinkLureClass;
extern const void* const* const gQueryPlayerIsEquipSinkLureClassMethods;
extern long long gQueryPlayerIsKeepLiftableDoorMoveClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerIsKeepLiftableDoorMoveClass;
extern const void* const* const gQueryPlayerIsKeepLiftableDoorMoveClassMethods;
extern long long gQueryPlayerShootableInAbilityChangeAreaClassGuard;
extern game::cls::ClassDescriptor gQueryPlayerShootableInAbilityChangeAreaClass;
extern const void* const* const gQueryPlayerShootableInAbilityChangeAreaClassMethods;
extern long long gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClassGuard;
extern game::cls::ClassDescriptor gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClass;
extern const void* const* const gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClassMethods;
extern long long gQueryStepSwitchCanPlayerOnStateClassGuard;
extern game::cls::ClassDescriptor gQueryStepSwitchCanPlayerOnStateClass;
extern const void* const* const gQueryStepSwitchCanPlayerOnStateClassMethods;
extern long long gQueryWeatherClassGuard;
extern game::cls::ClassDescriptor gQueryWeatherClass;
extern const void* const* const gQueryWeatherClassMethods;
extern long long gQueryZeldaNotesSendRupeeResultClassGuard;
extern game::cls::ClassDescriptor gQueryZeldaNotesSendRupeeResultClass;
extern const void* const* const gQueryZeldaNotesSendRupeeResultClassMethods;
extern long long gQueryAIScheduleExistNextRailPointWaitASClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleExistNextRailPointWaitASClass;
extern const void* const* const gQueryAIScheduleExistNextRailPointWaitASClassMethods;
extern long long gQueryAIScheduleIsSwimmingClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsSwimmingClass;
extern const void* const* const gQueryAIScheduleIsSwimmingClassMethods;
extern long long gQueryNaviIsLookAtPlayerClassGuard;
extern game::cls::ClassDescriptor gQueryNaviIsLookAtPlayerClass;
extern const void* const* const gQueryNaviIsLookAtPlayerClassMethods;
extern long long gQueryTBoxIsSensorCheckEnemyClassGuard;
extern game::cls::ClassDescriptor gQueryTBoxIsSensorCheckEnemyClass;
extern const void* const* const gQueryTBoxIsSensorCheckEnemyClassMethods;
extern long long gQueryNaviGetWaitPositionOffsetTypeClassGuard;
extern game::cls::ClassDescriptor gQueryNaviGetWaitPositionOffsetTypeClass;
extern const void* const* const gQueryNaviGetWaitPositionOffsetTypeClassMethods;
extern long long gQueryASGetEndFrameClassGuard;
extern game::cls::ClassDescriptor gQueryASGetEndFrameClass;
extern const void* const* const gQueryASGetEndFrameClassMethods;
extern long long gQueryActorGetLinkInstanceIDClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetLinkInstanceIDClass;
extern const void* const* const gQueryActorGetLinkInstanceIDClassMethods;
extern long long gQueryActorHolderIsAllHoldActorSleepStateClassGuard;
extern game::cls::ClassDescriptor gQueryActorHolderIsAllHoldActorSleepStateClass;
extern const void* const* const gQueryActorHolderIsAllHoldActorSleepStateClassMethods;
extern long long gQueryAutoPlacementMgrSearchElementIndexClassGuard;
extern game::cls::ClassDescriptor gQueryAutoPlacementMgrSearchElementIndexClass;
extern const void* const* const gQueryAutoPlacementMgrSearchElementIndexClassMethods;
extern long long gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClassGuard;
extern game::cls::ClassDescriptor gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClass;
extern const void* const* const gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClassMethods;
extern long long gQueryMathRandomS32OnceClassGuard;
extern game::cls::ClassDescriptor gQueryMathRandomS32OnceClass;
extern const void* const* const gQueryMathRandomS32OnceClassMethods;
extern long long gQueryNpcKokiri006GetTrainingDestinationAnchorClassGuard;
extern game::cls::ClassDescriptor gQueryNpcKokiri006GetTrainingDestinationAnchorClass;
extern const void* const* const gQueryNpcKokiri006GetTrainingDestinationAnchorClassMethods;
extern long long gQueryPhysicsHasConstraintClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsHasConstraintClass;
extern const void* const* const gQueryPhysicsHasConstraintClassMethods;
extern long long gQueryPreActorHasReferenceLinkClassGuard;
extern game::cls::ClassDescriptor gQueryPreActorHasReferenceLinkClass;
extern const void* const* const gQueryPreActorHasReferenceLinkClassMethods;
extern long long gQieryAIScheduleIsRailMoveReverseClassGuard;
extern game::cls::ClassDescriptor gQieryAIScheduleIsRailMoveReverseClass;
extern const void* const* const gQieryAIScheduleIsRailMoveReverseClassMethods;
extern long long gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClass;
extern const void* const* const gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClassMethods;
extern long long gQueryAIScheduleRailIsAdjustAndRotateClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleRailIsAdjustAndRotateClass;
extern const void* const* const gQueryAIScheduleRailIsAdjustAndRotateClassMethods;
extern long long gQueryGenericOutputS32ClassGuard;
extern game::cls::ClassDescriptor gQueryGenericOutputS32Class;
extern const void* const* const gQueryGenericOutputS32ClassMethods;
extern long long gQueryPhysicsRigidBodyEntityGetMassClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsRigidBodyEntityGetMassClass;
extern const void* const* const gQueryPhysicsRigidBodyEntityGetMassClassMethods;
extern long long gQueryAIScheduleGetAnchorByActionTypeClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetAnchorByActionTypeClass;
extern const void* const* const gQueryAIScheduleGetAnchorByActionTypeClassMethods;
extern long long gQueryASCalcAnimeDrivenDeltaPosAndRotClassGuard;
extern game::cls::ClassDescriptor gQueryASCalcAnimeDrivenDeltaPosAndRotClass;
extern const void* const* const gQueryASCalcAnimeDrivenDeltaPosAndRotClassMethods;
extern long long gQueryActorGetNearestPointOnClosedRailInfoClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetNearestPointOnClosedRailInfoClass;
extern const void* const* const gQueryActorGetNearestPointOnClosedRailInfoClassMethods;
extern long long gQueryActorHolderTryGetActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryActorHolderTryGetActorLinkClass;
extern const void* const* const gQueryActorHolderTryGetActorLinkClassMethods;
extern long long gQueryBottleItemEnumToBottleActorClassGuard;
extern game::cls::ClassDescriptor gQueryBottleItemEnumToBottleActorClass;
extern const void* const* const gQueryBottleItemEnumToBottleActorClassMethods;
extern long long gQueryDamageCalculatorIsOnDamageTypeClassGuard;
extern game::cls::ClassDescriptor gQueryDamageCalculatorIsOnDamageTypeClass;
extern const void* const* const gQueryDamageCalculatorIsOnDamageTypeClassMethods;
extern long long gQueryFindStrayDogTakenAwayEnableClassGuard;
extern game::cls::ClassDescriptor gQueryFindStrayDogTakenAwayEnableClass;
extern const void* const* const gQueryFindStrayDogTakenAwayEnableClassMethods;
extern long long gQueryGeneralCounterGetCounterValueClassGuard;
extern game::cls::ClassDescriptor gQueryGeneralCounterGetCounterValueClass;
extern const void* const* const gQueryGeneralCounterGetCounterValueClassMethods;
extern long long gQueryGenericIsVisibleByOcclusionQueryClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsVisibleByOcclusionQueryClass;
extern const void* const* const gQueryGenericIsVisibleByOcclusionQueryClassMethods;
extern long long gQueryGetBaseLocationFromGameBancParamClassGuard;
extern game::cls::ClassDescriptor gQueryGetBaseLocationFromGameBancParamClass;
extern const void* const* const gQueryGetBaseLocationFromGameBancParamClassMethods;
extern long long gQueryGetLastDamageTypeFromExternalDamageCalculatorClassGuard;
extern game::cls::ClassDescriptor gQueryGetLastDamageTypeFromExternalDamageCalculatorClass;
extern const void* const* const gQueryGetLastDamageTypeFromExternalDamageCalculatorClassMethods;
extern long long gQueryGetPlayerInfoFromNpcMgrClassGuard;
extern game::cls::ClassDescriptor gQueryGetPlayerInfoFromNpcMgrClass;
extern const void* const* const gQueryGetPlayerInfoFromNpcMgrClassMethods;
extern long long gQueryGetPouchContentNumByActorNameClassGuard;
extern game::cls::ClassDescriptor gQueryGetPouchContentNumByActorNameClass;
extern const void* const* const gQueryGetPouchContentNumByActorNameClassMethods;
extern long long gQueryIsBadConditionTargetActorClassGuard;
extern game::cls::ClassDescriptor gQueryIsBadConditionTargetActorClass;
extern const void* const* const gQueryIsBadConditionTargetActorClassMethods;
extern long long gQueryIsExistInPouchClassGuard;
extern game::cls::ClassDescriptor gQueryIsExistInPouchClass;
extern const void* const* const gQueryIsExistInPouchClassMethods;
extern long long gQueryIsMaxStockNumClassGuard;
extern game::cls::ClassDescriptor gQueryIsMaxStockNumClass;
extern const void* const* const gQueryIsMaxStockNumClassMethods;
extern long long gQueryIsOverStockNumIfGetClassGuard;
extern game::cls::ClassDescriptor gQueryIsOverStockNumIfGetClass;
extern const void* const* const gQueryIsOverStockNumIfGetClassMethods;
extern long long gQueryLookIKControllerGetIsActiveClassGuard;
extern game::cls::ClassDescriptor gQueryLookIKControllerGetIsActiveClass;
extern const void* const* const gQueryLookIKControllerGetIsActiveClassMethods;
extern long long gQueryMathAngleRadToSignedDegClassGuard;
extern game::cls::ClassDescriptor gQueryMathAngleRadToSignedDegClass;
extern const void* const* const gQueryMathAngleRadToSignedDegClassMethods;
extern long long gQueryMathApproachWithDeltaClampedToF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathApproachWithDeltaClampedToF32Class;
extern const void* const* const gQueryMathApproachWithDeltaClampedToF32ClassMethods;
extern long long gQueryPerceptionGetSystemAffiliationPosClassGuard;
extern game::cls::ClassDescriptor gQueryPerceptionGetSystemAffiliationPosClass;
extern const void* const* const gQueryPerceptionGetSystemAffiliationPosClassMethods;
extern long long gQueryRunningManRunEffectSoundMessageReceiverClassGuard;
extern game::cls::ClassDescriptor gQueryRunningManRunEffectSoundMessageReceiverClass;
extern const void* const* const gQueryRunningManRunEffectSoundMessageReceiverClassMethods;
extern long long gQueryTargetIsPreDynamicEquipmentStateClassGuard;
extern game::cls::ClassDescriptor gQueryTargetIsPreDynamicEquipmentStateClass;
extern const void* const* const gQueryTargetIsPreDynamicEquipmentStateClassMethods;
extern long long gQueryIsDungeonRoomCheckClassGuard;
extern game::cls::ClassDescriptor gQueryIsDungeonRoomCheckClass;
extern const void* const* const gQueryIsDungeonRoomCheckClassMethods;
extern long long gQueryIsEnableSpStepRateClassGuard;
extern game::cls::ClassDescriptor gQueryIsEnableSpStepRateClass;
extern const void* const* const gQueryIsEnableSpStepRateClassMethods;
extern long long gQueryIsInHidingHoleClassGuard;
extern game::cls::ClassDescriptor gQueryIsInHidingHoleClass;
extern const void* const* const gQueryIsInHidingHoleClassMethods;
extern long long gQueryIsNaviAttentionSongOfTimeBlockClassGuard;
extern game::cls::ClassDescriptor gQueryIsNaviAttentionSongOfTimeBlockClass;
extern const void* const* const gQueryIsNaviAttentionSongOfTimeBlockClassMethods;
extern long long gQueryIsPlayerInHidingHoleClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayerInHidingHoleClass;
extern const void* const* const gQueryIsPlayerInHidingHoleClassMethods;
extern long long gQueryVolumeStatsIsOutSideOfRoomClassGuard;
extern game::cls::ClassDescriptor gQueryVolumeStatsIsOutSideOfRoomClass;
extern const void* const* const gQueryVolumeStatsIsOutSideOfRoomClassMethods;
extern long long gQueryVolumeStatsIsPlayerOutSideOfRoomClassGuard;
extern game::cls::ClassDescriptor gQueryVolumeStatsIsPlayerOutSideOfRoomClass;
extern const void* const* const gQueryVolumeStatsIsPlayerOutSideOfRoomClassMethods;
extern long long gExecuteBSAOverwriteActionVerbAttributeClassGuard;
extern game::cls::ClassDescriptor gExecuteBSAOverwriteActionVerbAttributeClass;
extern const void* const* const gExecuteBSAOverwriteActionVerbAttributeClassMethods;
void* castNode_8099f460(void* node, const game::cls::ClassDescriptor* requested);
extern long long gExecuteNaviSetArrivedPositionDiffClassGuard;
extern game::cls::ClassDescriptor gExecuteNaviSetArrivedPositionDiffClass;
extern const void* const* const gExecuteNaviSetArrivedPositionDiffClassMethods;
extern long long gExecutePhysicsRigidBodyRotateToYUpClassGuard;
extern game::cls::ClassDescriptor gExecutePhysicsRigidBodyRotateToYUpClass;
extern const void* const* const gExecutePhysicsRigidBodyRotateToYUpClassMethods;
extern long long gSelectorLoopChangeChildOnCounterEndClassGuard;
extern game::cls::ClassDescriptor gSelectorLoopChangeChildOnCounterEndClass;
extern const void* const* const gSelectorLoopChangeChildOnCounterEndClassMethods;
void* castNode_80f4bbe0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryAIScheduleGetRailCurrentIndexClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetRailCurrentIndexClass;
extern const void* const* const gQueryAIScheduleGetRailCurrentIndexClassMethods;
extern long long gQueryAIScheduleGetRailPointClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetRailPointClass;
extern const void* const* const gQueryAIScheduleGetRailPointClassMethods;
extern long long gQueryGetIsF32BetweenMinAndMaxClassGuard;
extern game::cls::ClassDescriptor gQueryGetIsF32BetweenMinAndMaxClass;
extern const void* const* const gQueryGetIsF32BetweenMinAndMaxClassMethods;
extern long long gQueryMathRotateVectorAboutAxisClassGuard;
extern game::cls::ClassDescriptor gQueryMathRotateVectorAboutAxisClass;
extern const void* const* const gQueryMathRotateVectorAboutAxisClassMethods;
extern long long gQueryPhysicsCctCheckWallHitClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCctCheckWallHitClass;
extern const void* const* const gQueryPhysicsCctCheckWallHitClassMethods;
extern long long gPlayerParamClassGuard;
extern game::cls::ClassDescriptor gPlayerParamClass;
extern const void* const* const gPlayerParamClassMethods;
void* castNode_80f97cb0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gFishingLineParamClassGuard;
extern game::cls::ClassDescriptor gFishingLineParamClass;
extern const void* const* const gFishingLineParamClassMethods;
extern long long gQueryAABBInScreenClassGuard;
extern game::cls::ClassDescriptor gQueryAABBInScreenClass;
extern const void* const* const gQueryAABBInScreenClassMethods;
extern long long gQueryActorHolderGetMaxSizeOfActorHolderDataClassGuard;
extern game::cls::ClassDescriptor gQueryActorHolderGetMaxSizeOfActorHolderDataClass;
extern const void* const* const gQueryActorHolderGetMaxSizeOfActorHolderDataClassMethods;
extern long long gQueryBSAActionVerbToStringClassGuard;
extern game::cls::ClassDescriptor gQueryBSAActionVerbToStringClass;
extern const void* const* const gQueryBSAActionVerbToStringClassMethods;
extern long long gQueryBSAGetCurrentFormChangeKeyClassGuard;
extern game::cls::ClassDescriptor gQueryBSAGetCurrentFormChangeKeyClass;
extern const void* const* const gQueryBSAGetCurrentFormChangeKeyClassMethods;
extern long long gQueryBSAIsActionVerbAttributeClassGuard;
extern game::cls::ClassDescriptor gQueryBSAIsActionVerbAttributeClass;
extern const void* const* const gQueryBSAIsActionVerbAttributeClassMethods;
extern long long gQueryCompareGameDataFloatClassGuard;
extern game::cls::ClassDescriptor gQueryCompareGameDataFloatClass;
extern const void* const* const gQueryCompareGameDataFloatClassMethods;
extern long long gQueryCompareGameDataIntClassGuard;
extern game::cls::ClassDescriptor gQueryCompareGameDataIntClass;
extern const void* const* const gQueryCompareGameDataIntClassMethods;
extern long long gQueryDungeonBossGohmaCalcWayPointClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonBossGohmaCalcWayPointClass;
extern const void* const* const gQueryDungeonBossGohmaCalcWayPointClassMethods;
extern long long gQueryEnemyCheckEnableAttackFromPerceptionDataClassGuard;
extern game::cls::ClassDescriptor gQueryEnemyCheckEnableAttackFromPerceptionDataClass;
extern const void* const* const gQueryEnemyCheckEnableAttackFromPerceptionDataClassMethods;
extern long long gQueryGameDataCheckElapsedTimeClassGuard;
extern game::cls::ClassDescriptor gQueryGameDataCheckElapsedTimeClass;
extern const void* const* const gQueryGameDataCheckElapsedTimeClassMethods;
extern long long gQueryGenericIsReceiveInObserverAreaMessageClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsReceiveInObserverAreaMessageClass;
extern const void* const* const gQueryGenericIsReceiveInObserverAreaMessageClassMethods;
extern long long gNode_82a28210ClassGuard;
extern game::cls::ClassDescriptor gNode_82a28210Class;
extern const void* const* const gNode_82a28210ClassMethods;
extern long long gQueryGetActionGuideTypeTextClassGuard;
extern game::cls::ClassDescriptor gQueryGetActionGuideTypeTextClass;
extern const void* const* const gQueryGetActionGuideTypeTextClassMethods;
extern long long gQueryGetCurrentFormClassGuard;
extern game::cls::ClassDescriptor gQueryGetCurrentFormClass;
extern const void* const* const gQueryGetCurrentFormClassMethods;
extern long long gQueryGetHavePlayedGetEventClassGuard;
extern game::cls::ClassDescriptor gQueryGetHavePlayedGetEventClass;
extern const void* const* const gQueryGetHavePlayedGetEventClassMethods;
extern long long gQueryGetHeartPieceNumClassGuard;
extern game::cls::ClassDescriptor gQueryGetHeartPieceNumClass;
extern const void* const* const gQueryGetHeartPieceNumClassMethods;
extern long long gQueryGetNowDungeonFloorNumClassGuard;
extern game::cls::ClassDescriptor gQueryGetNowDungeonFloorNumClass;
extern const void* const* const gQueryGetNowDungeonFloorNumClassMethods;
extern long long gQueryGetSelectedAssignableItemClassGuard;
extern game::cls::ClassDescriptor gQueryGetSelectedAssignableItemClass;
extern const void* const* const gQueryGetSelectedAssignableItemClassMethods;
extern long long gQueryGetSpiritBogPoeNumInPouchClassGuard;
extern game::cls::ClassDescriptor gQueryGetSpiritBogPoeNumInPouchClass;
extern const void* const* const gQueryGetSpiritBogPoeNumInPouchClassMethods;
extern long long gQueryGetTimeLimitForDreamWorldClassGuard;
extern game::cls::ClassDescriptor gQueryGetTimeLimitForDreamWorldClass;
extern const void* const* const gQueryGetTimeLimitForDreamWorldClassMethods;
extern long long gQueryHasAnyBottleClassGuard;
extern game::cls::ClassDescriptor gQueryHasAnyBottleClass;
extern const void* const* const gQueryHasAnyBottleClassMethods;
extern long long gQueryHasValidRailClassGuard;
extern game::cls::ClassDescriptor gQueryHasValidRailClass;
extern const void* const* const gQueryHasValidRailClassMethods;
extern long long gQueryHaveOpenedActionGuideClassGuard;
extern game::cls::ClassDescriptor gQueryHaveOpenedActionGuideClass;
extern const void* const* const gQueryHaveOpenedActionGuideClassMethods;
extern long long gQueryInsideTheDekuFallingFloorReceiveFallMessageClassGuard;
extern game::cls::ClassDescriptor gQueryInsideTheDekuFallingFloorReceiveFallMessageClass;
extern const void* const* const gQueryInsideTheDekuFallingFloorReceiveFallMessageClassMethods;
extern long long gQueryInvertF32ClassGuard;
extern game::cls::ClassDescriptor gQueryInvertF32Class;
extern const void* const* const gQueryInvertF32ClassMethods;
extern long long gQueryIsAllBottleEmptyClassGuard;
extern game::cls::ClassDescriptor gQueryIsAllBottleEmptyClass;
extern const void* const* const gQueryIsAllBottleEmptyClassMethods;
}

namespace game::cls {

[[gnu::noinline]] void* QueryBancStartPosByName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBancStartPosByNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBancStartPosByNameClassGuard)) {
            gQueryBancStartPosByNameClass.methods = gQueryBancStartPosByNameClassMethods + 2;
            __cxa_guard_release(&gQueryBancStartPosByNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBancStartPosByNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCalcFairyEscapePos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCalcFairyEscapePosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCalcFairyEscapePosClassGuard)) {
            gQueryCalcFairyEscapePosClass.methods = gQueryCalcFairyEscapePosClassMethods + 2;
            __cxa_guard_release(&gQueryCalcFairyEscapePosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCalcFairyEscapePosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraGetCameraWorldDirectionVector::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraGetCameraWorldDirectionVectorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraGetCameraWorldDirectionVectorClassGuard)) {
            gQueryCameraGetCameraWorldDirectionVectorClass.methods = gQueryCameraGetCameraWorldDirectionVectorClassMethods + 2;
            __cxa_guard_release(&gQueryCameraGetCameraWorldDirectionVectorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraGetCameraWorldDirectionVectorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCheckLureStatus::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCheckLureStatusClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCheckLureStatusClassGuard)) {
            gQueryCheckLureStatusClass.methods = gQueryCheckLureStatusClassMethods + 2;
            __cxa_guard_release(&gQueryCheckLureStatusClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCheckLureStatusClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDACIsInDynamicActorContainer::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDACIsInDynamicActorContainerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDACIsInDynamicActorContainerClassGuard)) {
            gQueryDACIsInDynamicActorContainerClass.methods = gQueryDACIsInDynamicActorContainerClassMethods + 2;
            __cxa_guard_release(&gQueryDACIsInDynamicActorContainerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDACIsInDynamicActorContainerClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEquipmentGetCurrentEquipState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEquipmentGetCurrentEquipStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEquipmentGetCurrentEquipStateClassGuard)) {
            gQueryEquipmentGetCurrentEquipStateClass.methods = gQueryEquipmentGetCurrentEquipStateClassMethods + 2;
            __cxa_guard_release(&gQueryEquipmentGetCurrentEquipStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEquipmentGetCurrentEquipStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEquipmentUserGetStaticEquipmentGameActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEquipmentUserGetStaticEquipmentGameActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEquipmentUserGetStaticEquipmentGameActorLinkClassGuard)) {
            gQueryEquipmentUserGetStaticEquipmentGameActorLinkClass.methods = gQueryEquipmentUserGetStaticEquipmentGameActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryEquipmentUserGetStaticEquipmentGameActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEquipmentUserGetStaticEquipmentGameActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryFishBlueFindTarget::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryFishBlueFindTargetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryFishBlueFindTargetClassGuard)) {
            gQueryFishBlueFindTargetClass.methods = gQueryFishBlueFindTargetClassMethods + 2;
            __cxa_guard_release(&gQueryFishBlueFindTargetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryFishBlueFindTargetClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericCheckStateAbyss::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericCheckStateAbyssClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericCheckStateAbyssClassGuard)) {
            gQueryGenericCheckStateAbyssClass.methods = gQueryGenericCheckStateAbyssClassMethods + 2;
            __cxa_guard_release(&gQueryGenericCheckStateAbyssClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericCheckStateAbyssClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetCurrentNormalizedBancName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetCurrentNormalizedBancNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetCurrentNormalizedBancNameClassGuard)) {
            gQueryGetCurrentNormalizedBancNameClass.methods = gQueryGetCurrentNormalizedBancNameClassMethods + 2;
            __cxa_guard_release(&gQueryGetCurrentNormalizedBancNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetCurrentNormalizedBancNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetDisableShieldDekuBurningFromGameBancParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetDisableShieldDekuBurningFromGameBancParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetDisableShieldDekuBurningFromGameBancParamClassGuard)) {
            gQueryGetDisableShieldDekuBurningFromGameBancParamClass.methods = gQueryGetDisableShieldDekuBurningFromGameBancParamClassMethods + 2;
            __cxa_guard_release(&gQueryGetDisableShieldDekuBurningFromGameBancParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetDisableShieldDekuBurningFromGameBancParamClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetF32FromWorldMgrParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetF32FromWorldMgrParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetF32FromWorldMgrParamClassGuard)) {
            gQueryGetF32FromWorldMgrParamClass.methods = gQueryGetF32FromWorldMgrParamClassMethods + 2;
            __cxa_guard_release(&gQueryGetF32FromWorldMgrParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetF32FromWorldMgrParamClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetNaviBalloonEventName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetNaviBalloonEventNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetNaviBalloonEventNameClassGuard)) {
            gQueryGetNaviBalloonEventNameClass.methods = gQueryGetNaviBalloonEventNameClassMethods + 2;
            __cxa_guard_release(&gQueryGetNaviBalloonEventNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetNaviBalloonEventNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetPlayerSubDeathReason::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetPlayerSubDeathReasonClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetPlayerSubDeathReasonClassGuard)) {
            gQueryGetPlayerSubDeathReasonClass.methods = gQueryGetPlayerSubDeathReasonClassMethods + 2;
            __cxa_guard_release(&gQueryGetPlayerSubDeathReasonClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetPlayerSubDeathReasonClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryHasFaroreWindPoint::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryHasFaroreWindPointClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryHasFaroreWindPointClassGuard)) {
            gQueryHasFaroreWindPointClass.methods = gQueryHasFaroreWindPointClassMethods + 2;
            __cxa_guard_release(&gQueryHasFaroreWindPointClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryHasFaroreWindPointClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryInputBoolKeep::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryInputBoolKeepClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryInputBoolKeepClassGuard)) {
            gQueryInputBoolKeepClass.methods = gQueryInputBoolKeepClassMethods + 2;
            __cxa_guard_release(&gQueryInputBoolKeepClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryInputBoolKeepClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsCreatedByDrop::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsCreatedByDropClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsCreatedByDropClassGuard)) {
            gQueryIsCreatedByDropClass.methods = gQueryIsCreatedByDropClassMethods + 2;
            __cxa_guard_release(&gQueryIsCreatedByDropClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsCreatedByDropClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsHitBog::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsHitBogClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsHitBogClassGuard)) {
            gQueryIsHitBogClass.methods = gQueryIsHitBogClassMethods + 2;
            __cxa_guard_release(&gQueryIsHitBogClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsHitBogClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsOtherFairyCaptured::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsOtherFairyCapturedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsOtherFairyCapturedClassGuard)) {
            gQueryIsOtherFairyCapturedClass.methods = gQueryIsOtherFairyCapturedClassMethods + 2;
            __cxa_guard_release(&gQueryIsOtherFairyCapturedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsOtherFairyCapturedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLureIsNormalLure::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLureIsNormalLureClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLureIsNormalLureClassGuard)) {
            gQueryLureIsNormalLureClass.methods = gQueryLureIsNormalLureClassMethods + 2;
            __cxa_guard_release(&gQueryLureIsNormalLureClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLureIsNormalLureClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathGetVerticalVector::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathGetVerticalVectorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathGetVerticalVectorClassGuard)) {
            gQueryMathGetVerticalVectorClass.methods = gQueryMathGetVerticalVectorClassMethods + 2;
            __cxa_guard_release(&gQueryMathGetVerticalVectorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathGetVerticalVectorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathRotatePitchMat33f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathRotatePitchMat33fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathRotatePitchMat33fClassGuard)) {
            gQueryMathRotatePitchMat33fClass.methods = gQueryMathRotatePitchMat33fClassMethods + 2;
            __cxa_guard_release(&gQueryMathRotatePitchMat33fClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathRotatePitchMat33fClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMelodyTypeForNormal::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMelodyTypeForNormalClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMelodyTypeForNormalClassGuard)) {
            gQueryMelodyTypeForNormalClass.methods = gQueryMelodyTypeForNormalClassMethods + 2;
            __cxa_guard_release(&gQueryMelodyTypeForNormalClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMelodyTypeForNormalClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviGetAroundPlayerPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviGetAroundPlayerPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviGetAroundPlayerPosClassGuard)) {
            gQueryNaviGetAroundPlayerPosClass.methods = gQueryNaviGetAroundPlayerPosClassMethods + 2;
            __cxa_guard_release(&gQueryNaviGetAroundPlayerPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviGetAroundPlayerPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviGetPosOcarinaPlaying::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviGetPosOcarinaPlayingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviGetPosOcarinaPlayingClassGuard)) {
            gQueryNaviGetPosOcarinaPlayingClass.methods = gQueryNaviGetPosOcarinaPlayingClassMethods + 2;
            __cxa_guard_release(&gQueryNaviGetPosOcarinaPlayingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviGetPosOcarinaPlayingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryOcarinaMgrPlayingAutoNow::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryOcarinaMgrPlayingAutoNowClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryOcarinaMgrPlayingAutoNowClassGuard)) {
            gQueryOcarinaMgrPlayingAutoNowClass.methods = gQueryOcarinaMgrPlayingAutoNowClassMethods + 2;
            __cxa_guard_release(&gQueryOcarinaMgrPlayingAutoNowClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryOcarinaMgrPlayingAutoNowClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsIsAnyHitEntityOptionImpulseAndOverlap::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClassGuard)) {
            gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClass.methods = gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsIsAnyHitEntityOptionImpulseAndOverlapClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerGetPrevHeadLookIKTargetPosFromAttention::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClassGuard)) {
            gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClass.methods = gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerGetPrevHeadLookIKTargetPosFromAttentionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerGetRestartPosAndRot::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerGetRestartPosAndRotClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerGetRestartPosAndRotClassGuard)) {
            gQueryPlayerGetRestartPosAndRotClass.methods = gQueryPlayerGetRestartPosAndRotClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerGetRestartPosAndRotClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerGetRestartPosAndRotClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerGetSelectedHeadArmor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerGetSelectedHeadArmorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerGetSelectedHeadArmorClassGuard)) {
            gQueryPlayerGetSelectedHeadArmorClass.methods = gQueryPlayerGetSelectedHeadArmorClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerGetSelectedHeadArmorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerGetSelectedHeadArmorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerIsOnNoResetFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerIsOnNoResetFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerIsOnNoResetFlagClassGuard)) {
            gQueryPlayerIsOnNoResetFlagClass.methods = gQueryPlayerIsOnNoResetFlagClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerIsOnNoResetFlagClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerIsOnNoResetFlagClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchPlayerASInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchPlayerASInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchPlayerASInfoClassGuard)) {
            gQueryPouchPlayerASInfoClass.methods = gQueryPouchPlayerASInfoClassMethods + 2;
            __cxa_guard_release(&gQueryPouchPlayerASInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchPlayerASInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryShootableGetCreatorActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryShootableGetCreatorActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryShootableGetCreatorActorClassGuard)) {
            gQueryShootableGetCreatorActorClass.methods = gQueryShootableGetCreatorActorClassMethods + 2;
            __cxa_guard_release(&gQueryShootableGetCreatorActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryShootableGetCreatorActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryWarpMgrCanUseFaroreWind::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryWarpMgrCanUseFaroreWindClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryWarpMgrCanUseFaroreWindClassGuard)) {
            gQueryWarpMgrCanUseFaroreWindClass.methods = gQueryWarpMgrCanUseFaroreWindClassMethods + 2;
            __cxa_guard_release(&gQueryWarpMgrCanUseFaroreWindClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryWarpMgrCanUseFaroreWindClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryWarpMgrIsForbidWarpPointFaroreWind::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryWarpMgrIsForbidWarpPointFaroreWindClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryWarpMgrIsForbidWarpPointFaroreWindClassGuard)) {
            gQueryWarpMgrIsForbidWarpPointFaroreWindClass.methods = gQueryWarpMgrIsForbidWarpPointFaroreWindClassMethods + 2;
            __cxa_guard_release(&gQueryWarpMgrIsForbidWarpPointFaroreWindClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryWarpMgrIsForbidWarpPointFaroreWindClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsBadCondition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsBadConditionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsBadConditionClassGuard)) {
            gQueryIsBadConditionClass.methods = gQueryIsBadConditionClassMethods + 2;
            __cxa_guard_release(&gQueryIsBadConditionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsBadConditionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsInHidingHoleToPosition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsInHidingHoleToPositionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsInHidingHoleToPositionClassGuard)) {
            gQueryIsInHidingHoleToPositionClass.methods = gQueryIsInHidingHoleToPositionClassMethods + 2;
            __cxa_guard_release(&gQueryIsInHidingHoleToPositionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsInHidingHoleToPositionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCalcClosestPointToLine::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCalcClosestPointToLineClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCalcClosestPointToLineClassGuard)) {
            gQueryCalcClosestPointToLineClass.methods = gQueryCalcClosestPointToLineClassMethods + 2;
            __cxa_guard_release(&gQueryCalcClosestPointToLineClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCalcClosestPointToLineClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsCompleteGoldToken::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsCompleteGoldTokenClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsCompleteGoldTokenClassGuard)) {
            gQueryIsCompleteGoldTokenClass.methods = gQueryIsCompleteGoldTokenClassMethods + 2;
            __cxa_guard_release(&gQueryIsCompleteGoldTokenClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsCompleteGoldTokenClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPerceptionIsPositionWithinSight::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPerceptionIsPositionWithinSightClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPerceptionIsPositionWithinSightClassGuard)) {
            gQueryPerceptionIsPositionWithinSightClass.methods = gQueryPerceptionIsPositionWithinSightClassMethods + 2;
            __cxa_guard_release(&gQueryPerceptionIsPositionWithinSightClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPerceptionIsPositionWithinSightClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHolderIsEnableCancelSleep::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHolderIsEnableCancelSleepClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHolderIsEnableCancelSleepClassGuard)) {
            gQueryActorHolderIsEnableCancelSleepClass.methods = gQueryActorHolderIsEnableCancelSleepClassMethods + 2;
            __cxa_guard_release(&gQueryActorHolderIsEnableCancelSleepClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHolderIsEnableCancelSleepClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsTargetHaveActionVerbAttribute::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsTargetHaveActionVerbAttributeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsTargetHaveActionVerbAttributeClassGuard)) {
            gQueryIsTargetHaveActionVerbAttributeClass.methods = gQueryIsTargetHaveActionVerbAttributeClassMethods + 2;
            __cxa_guard_release(&gQueryIsTargetHaveActionVerbAttributeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsTargetHaveActionVerbAttributeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMtx34fsetMultTranslationLocal::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMtx34fsetMultTranslationLocalClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMtx34fsetMultTranslationLocalClassGuard)) {
            gQueryMtx34fsetMultTranslationLocalClass.methods = gQueryMtx34fsetMultTranslationLocalClassMethods + 2;
            __cxa_guard_release(&gQueryMtx34fsetMultTranslationLocalClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMtx34fsetMultTranslationLocalClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsArrivedAttentionNavi::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsArrivedAttentionNaviClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsArrivedAttentionNaviClassGuard)) {
            gQueryIsArrivedAttentionNaviClass.methods = gQueryIsArrivedAttentionNaviClassMethods + 2;
            __cxa_guard_release(&gQueryIsArrivedAttentionNaviClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsArrivedAttentionNaviClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathMakeRotMat33fFromVec3f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathMakeRotMat33fFromVec3fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathMakeRotMat33fFromVec3fClassGuard)) {
            gQueryMathMakeRotMat33fFromVec3fClass.methods = gQueryMathMakeRotMat33fFromVec3fClassMethods + 2;
            __cxa_guard_release(&gQueryMathMakeRotMat33fFromVec3fClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathMakeRotMat33fFromVec3fClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCctCalcDirAxisRotateToTarget::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCctCalcDirAxisRotateToTargetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCctCalcDirAxisRotateToTargetClassGuard)) {
            gQueryPhysicsCctCalcDirAxisRotateToTargetClass.methods = gQueryPhysicsCctCalcDirAxisRotateToTargetClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCctCalcDirAxisRotateToTargetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCctCalcDirAxisRotateToTargetClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAIsActionSeqInterrupted::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAIsActionSeqInterruptedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAIsActionSeqInterruptedClassGuard)) {
            gQueryBSAIsActionSeqInterruptedClass.methods = gQueryBSAIsActionSeqInterruptedClassMethods + 2;
            __cxa_guard_release(&gQueryBSAIsActionSeqInterruptedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAIsActionSeqInterruptedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHolderGetBoolToBlackboard::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHolderGetBoolToBlackboardClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHolderGetBoolToBlackboardClassGuard)) {
            gQueryActorHolderGetBoolToBlackboardClass.methods = gQueryActorHolderGetBoolToBlackboardClassMethods + 2;
            __cxa_guard_release(&gQueryActorHolderGetBoolToBlackboardClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHolderGetBoolToBlackboardClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBancChangeEventRequestArg::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBancChangeEventRequestArgClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBancChangeEventRequestArgClassGuard)) {
            gQueryBancChangeEventRequestArgClass.methods = gQueryBancChangeEventRequestArgClassMethods + 2;
            __cxa_guard_release(&gQueryBancChangeEventRequestArgClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBancChangeEventRequestArgClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryChemicalFireElementPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryChemicalFireElementPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryChemicalFireElementPosClassGuard)) {
            gQueryChemicalFireElementPosClass.methods = gQueryChemicalFireElementPosClassMethods + 2;
            __cxa_guard_release(&gQueryChemicalFireElementPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryChemicalFireElementPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetCurrentWorldMgrParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetCurrentWorldMgrParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetCurrentWorldMgrParamClassGuard)) {
            gQueryGetCurrentWorldMgrParamClass.methods = gQueryGetCurrentWorldMgrParamClassMethods + 2;
            __cxa_guard_release(&gQueryGetCurrentWorldMgrParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetCurrentWorldMgrParamClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetPositionAndRotationConstraint::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetPositionAndRotationConstraintClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetPositionAndRotationConstraintClassGuard)) {
            gQueryGetPositionAndRotationConstraintClass.methods = gQueryGetPositionAndRotationConstraintClassMethods + 2;
            __cxa_guard_release(&gQueryGetPositionAndRotationConstraintClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetPositionAndRotationConstraintClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMessageBeansHoleIsReceiveMessage::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMessageBeansHoleIsReceiveMessageClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMessageBeansHoleIsReceiveMessageClassGuard)) {
            gQueryMessageBeansHoleIsReceiveMessageClass.methods = gQueryMessageBeansHoleIsReceiveMessageClassMethods + 2;
            __cxa_guard_release(&gQueryMessageBeansHoleIsReceiveMessageClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMessageBeansHoleIsReceiveMessageClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCctIsPreLand::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCctIsPreLandClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCctIsPreLandClassGuard)) {
            gQueryPhysicsCctIsPreLandClass.methods = gQueryPhysicsCctIsPreLandClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCctIsPreLandClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCctIsPreLandClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsSliderConstraintGetSliderLimit::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsSliderConstraintGetSliderLimitClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsSliderConstraintGetSliderLimitClassGuard)) {
            gQueryPhysicsSliderConstraintGetSliderLimitClass.methods = gQueryPhysicsSliderConstraintGetSliderLimitClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsSliderConstraintGetSliderLimitClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsSliderConstraintGetSliderLimitClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsSliderConstraintIsOnTheEdge::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsSliderConstraintIsOnTheEdgeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsSliderConstraintIsOnTheEdgeClassGuard)) {
            gQueryPhysicsSliderConstraintIsOnTheEdgeClass.methods = gQueryPhysicsSliderConstraintIsOnTheEdgeClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsSliderConstraintIsOnTheEdgeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsSliderConstraintIsOnTheEdgeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySensorHitGetDefenderGuardTypeFromAtHitInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClassGuard)) {
            gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClass.methods = gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClassMethods + 2;
            __cxa_guard_release(&gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySensorHitGetDefenderGuardTypeFromAtHitInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetRailSize::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetRailSizeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetRailSizeClassGuard)) {
            gQueryActorGetRailSizeClass.methods = gQueryActorGetRailSizeClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetRailSizeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetRailSizeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetNearestPointOnRail::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetNearestPointOnRailClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetNearestPointOnRailClassGuard)) {
            gQueryActorGetNearestPointOnRailClass.methods = gQueryActorGetNearestPointOnRailClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetNearestPointOnRailClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetNearestPointOnRailClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsBadConditionAcceptableTargetActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsBadConditionAcceptableTargetActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsBadConditionAcceptableTargetActorClassGuard)) {
            gQueryIsBadConditionAcceptableTargetActorClass.methods = gQueryIsBadConditionAcceptableTargetActorClassMethods + 2;
            __cxa_guard_release(&gQueryIsBadConditionAcceptableTargetActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsBadConditionAcceptableTargetActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCalcSubsTwoVecAngleXZ::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCalcSubsTwoVecAngleXZClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCalcSubsTwoVecAngleXZClassGuard)) {
            gQueryCalcSubsTwoVecAngleXZClass.methods = gQueryCalcSubsTwoVecAngleXZClassMethods + 2;
            __cxa_guard_release(&gQueryCalcSubsTwoVecAngleXZClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCalcSubsTwoVecAngleXZClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* GetNextLinearVelocity::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gGetNextLinearVelocityClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gGetNextLinearVelocityClassGuard)) {
            gGetNextLinearVelocityClass.methods = gGetNextLinearVelocityClassMethods + 2;
            __cxa_guard_release(&gGetNextLinearVelocityClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gGetNextLinearVelocityClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorReferenceLinkAncorsDistance::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorReferenceLinkAncorsDistanceClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorReferenceLinkAncorsDistanceClassGuard)) {
            gQueryActorReferenceLinkAncorsDistanceClass.methods = gQueryActorReferenceLinkAncorsDistanceClassMethods + 2;
            __cxa_guard_release(&gQueryActorReferenceLinkAncorsDistanceClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorReferenceLinkAncorsDistanceClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonBossGohmaIsClimbWallCylinder::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonBossGohmaIsClimbWallCylinderClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonBossGohmaIsClimbWallCylinderClassGuard)) {
            gQueryDungeonBossGohmaIsClimbWallCylinderClass.methods = gQueryDungeonBossGohmaIsClimbWallCylinderClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonBossGohmaIsClimbWallCylinderClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonBossGohmaIsClimbWallCylinderClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetSceneryNameFromBancParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetSceneryNameFromBancParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetSceneryNameFromBancParamClassGuard)) {
            gQueryGetSceneryNameFromBancParamClass.methods = gQueryGetSceneryNameFromBancParamClassMethods + 2;
            __cxa_guard_release(&gQueryGetSceneryNameFromBancParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetSceneryNameFromBancParamClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetTrueCountFromGameDataStructBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetTrueCountFromGameDataStructBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetTrueCountFromGameDataStructBoolClassGuard)) {
            gQueryGetTrueCountFromGameDataStructBoolClass.methods = gQueryGetTrueCountFromGameDataStructBoolClassMethods + 2;
            __cxa_guard_release(&gQueryGetTrueCountFromGameDataStructBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetTrueCountFromGameDataStructBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsRupeeMax::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsRupeeMaxClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsRupeeMaxClassGuard)) {
            gQueryIsRupeeMaxClass.methods = gQueryIsRupeeMaxClassMethods + 2;
            __cxa_guard_release(&gQueryIsRupeeMaxClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsRupeeMaxClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPositionInScreen::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPositionInScreenClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPositionInScreenClassGuard)) {
            gQueryPositionInScreenClass.methods = gQueryPositionInScreenClassMethods + 2;
            __cxa_guard_release(&gQueryPositionInScreenClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPositionInScreenClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTrainingScarecrowGetDamageReactionInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTrainingScarecrowGetDamageReactionInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryTrainingScarecrowGetDamageReactionInfoClassGuard)) {
            gQueryTrainingScarecrowGetDamageReactionInfoClass.methods = gQueryTrainingScarecrowGetDamageReactionInfoClassMethods + 2;
            __cxa_guard_release(&gQueryTrainingScarecrowGetDamageReactionInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTrainingScarecrowGetDamageReactionInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetLastRailPointIndex::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetLastRailPointIndexClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetLastRailPointIndexClassGuard)) {
            gQueryAIScheduleGetLastRailPointIndexClass.methods = gQueryAIScheduleGetLastRailPointIndexClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetLastRailPointIndexClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetLastRailPointIndexClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASGetHoldEventGohmaPointLightType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetHoldEventGohmaPointLightTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetHoldEventGohmaPointLightTypeClassGuard)) {
            gQueryASGetHoldEventGohmaPointLightTypeClass.methods = gQueryASGetHoldEventGohmaPointLightTypeClassMethods + 2;
            __cxa_guard_release(&gQueryASGetHoldEventGohmaPointLightTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetHoldEventGohmaPointLightTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetDeathReasonIgnoreDelay::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetDeathReasonIgnoreDelayClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetDeathReasonIgnoreDelayClassGuard)) {
            gQueryActorGetDeathReasonIgnoreDelayClass.methods = gQueryActorGetDeathReasonIgnoreDelayClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetDeathReasonIgnoreDelayClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetDeathReasonIgnoreDelayClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetModelAABB::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetModelAABBClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetModelAABBClassGuard)) {
            gQueryActorGetModelAABBClass.methods = gQueryActorGetModelAABBClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetModelAABBClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetModelAABBClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetReferenceLinkDistActorByInstanceName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetReferenceLinkDistActorByInstanceNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetReferenceLinkDistActorByInstanceNameClassGuard)) {
            gQueryActorGetReferenceLinkDistActorByInstanceNameClass.methods = gQueryActorGetReferenceLinkDistActorByInstanceNameClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetReferenceLinkDistActorByInstanceNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetReferenceLinkDistActorByInstanceNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetRightDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetRightDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetRightDirClassGuard)) {
            gQueryActorGetRightDirClass.methods = gQueryActorGetRightDirClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetRightDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetRightDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetTransceiverID::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetTransceiverIDClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetTransceiverIDClassGuard)) {
            gQueryActorGetTransceiverIDClass.methods = gQueryActorGetTransceiverIDClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetTransceiverIDClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetTransceiverIDClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBancChangeIsLoaded::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBancChangeIsLoadedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBancChangeIsLoadedClassGuard)) {
            gQueryBancChangeIsLoadedClass.methods = gQueryBancChangeIsLoadedClassMethods + 2;
            __cxa_guard_release(&gQueryBancChangeIsLoadedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBancChangeIsLoadedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBancLoadMgrIsStable::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBancLoadMgrIsStableClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBancLoadMgrIsStableClassGuard)) {
            gQueryBancLoadMgrIsStableClass.methods = gQueryBancLoadMgrIsStableClassMethods + 2;
            __cxa_guard_release(&gQueryBancLoadMgrIsStableClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBancLoadMgrIsStableClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBancParamIsDreamWorld::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBancParamIsDreamWorldClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBancParamIsDreamWorldClassGuard)) {
            gQueryBancParamIsDreamWorldClass.methods = gQueryBancParamIsDreamWorldClassMethods + 2;
            __cxa_guard_release(&gQueryBancParamIsDreamWorldClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBancParamIsDreamWorldClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBlueFishOnMovingElevator::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBlueFishOnMovingElevatorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBlueFishOnMovingElevatorClassGuard)) {
            gQueryBlueFishOnMovingElevatorClass.methods = gQueryBlueFishOnMovingElevatorClassMethods + 2;
            __cxa_guard_release(&gQueryBlueFishOnMovingElevatorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBlueFishOnMovingElevatorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBoomerangIsContactEntityEnemy::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBoomerangIsContactEntityEnemyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBoomerangIsContactEntityEnemyClassGuard)) {
            gQueryBoomerangIsContactEntityEnemyClass.methods = gQueryBoomerangIsContactEntityEnemyClassMethods + 2;
            __cxa_guard_release(&gQueryBoomerangIsContactEntityEnemyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBoomerangIsContactEntityEnemyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraCalcFovyByTargetAABB::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraCalcFovyByTargetAABBClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraCalcFovyByTargetAABBClassGuard)) {
            gQueryCameraCalcFovyByTargetAABBClass.methods = gQueryCameraCalcFovyByTargetAABBClassMethods + 2;
            __cxa_guard_release(&gQueryCameraCalcFovyByTargetAABBClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraCalcFovyByTargetAABBClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraCheckIsCameraAnimeConflictCameraCollision::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClassGuard)) {
            gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClass.methods = gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClassMethods + 2;
            __cxa_guard_release(&gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraCheckIsCameraAnimeConflictCameraCollisionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraCheckOcclusionToTarget::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraCheckOcclusionToTargetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraCheckOcclusionToTargetClassGuard)) {
            gQueryCameraCheckOcclusionToTargetClass.methods = gQueryCameraCheckOcclusionToTargetClassMethods + 2;
            __cxa_guard_release(&gQueryCameraCheckOcclusionToTargetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraCheckOcclusionToTargetClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraCheckRayCastForMoveToTarget::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraCheckRayCastForMoveToTargetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraCheckRayCastForMoveToTargetClassGuard)) {
            gQueryCameraCheckRayCastForMoveToTargetClass.methods = gQueryCameraCheckRayCastForMoveToTargetClassMethods + 2;
            __cxa_guard_release(&gQueryCameraCheckRayCastForMoveToTargetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraCheckRayCastForMoveToTargetClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraOutputCameraCollisionMode::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraOutputCameraCollisionModeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraOutputCameraCollisionModeClassGuard)) {
            gQueryCameraOutputCameraCollisionModeClass.methods = gQueryCameraOutputCameraCollisionModeClassMethods + 2;
            __cxa_guard_release(&gQueryCameraOutputCameraCollisionModeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraOutputCameraCollisionModeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCheckActorFileName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCheckActorFileNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCheckActorFileNameClassGuard)) {
            gQueryCheckActorFileNameClass.methods = gQueryCheckActorFileNameClassMethods + 2;
            __cxa_guard_release(&gQueryCheckActorFileNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCheckActorFileNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCheckActorName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCheckActorNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCheckActorNameClassGuard)) {
            gQueryCheckActorNameClass.methods = gQueryCheckActorNameClassMethods + 2;
            __cxa_guard_release(&gQueryCheckActorNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCheckActorNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCheckForRecordingPierre::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCheckForRecordingPierreClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCheckForRecordingPierreClassGuard)) {
            gQueryCheckForRecordingPierreClass.methods = gQueryCheckForRecordingPierreClassMethods + 2;
            __cxa_guard_release(&gQueryCheckForRecordingPierreClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCheckForRecordingPierreClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCheckPorterSendRupeeLimit::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCheckPorterSendRupeeLimitClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCheckPorterSendRupeeLimitClassGuard)) {
            gQueryCheckPorterSendRupeeLimitClass.methods = gQueryCheckPorterSendRupeeLimitClassMethods + 2;
            __cxa_guard_release(&gQueryCheckPorterSendRupeeLimitClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCheckPorterSendRupeeLimitClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCheckRayCastForBasedOnLookAt::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCheckRayCastForBasedOnLookAtClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCheckRayCastForBasedOnLookAtClassGuard)) {
            gQueryCheckRayCastForBasedOnLookAtClass.methods = gQueryCheckRayCastForBasedOnLookAtClassMethods + 2;
            __cxa_guard_release(&gQueryCheckRayCastForBasedOnLookAtClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCheckRayCastForBasedOnLookAtClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCheckTime::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCheckTimeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCheckTimeClassGuard)) {
            gQueryCheckTimeClass.methods = gQueryCheckTimeClassMethods + 2;
            __cxa_guard_release(&gQueryCheckTimeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCheckTimeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonGetNaviHelpHeaderType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonGetNaviHelpHeaderTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonGetNaviHelpHeaderTypeClassGuard)) {
            gQueryDungeonGetNaviHelpHeaderTypeClass.methods = gQueryDungeonGetNaviHelpHeaderTypeClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonGetNaviHelpHeaderTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonGetNaviHelpHeaderTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonGetSmallKeyNum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonGetSmallKeyNumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonGetSmallKeyNumClassGuard)) {
            gQueryDungeonGetSmallKeyNumClass.methods = gQueryDungeonGetSmallKeyNumClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonGetSmallKeyNumClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonGetSmallKeyNumClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonGetTotalGetSmallKeyNum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonGetTotalGetSmallKeyNumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonGetTotalGetSmallKeyNumClassGuard)) {
            gQueryDungeonGetTotalGetSmallKeyNumClass.methods = gQueryDungeonGetTotalGetSmallKeyNumClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonGetTotalGetSmallKeyNumClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonGetTotalGetSmallKeyNumClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonIsGetBossKey::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonIsGetBossKeyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonIsGetBossKeyClassGuard)) {
            gQueryDungeonIsGetBossKeyClass.methods = gQueryDungeonIsGetBossKeyClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonIsGetBossKeyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonIsGetBossKeyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonIsGetCompass::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonIsGetCompassClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonIsGetCompassClassGuard)) {
            gQueryDungeonIsGetCompassClass.methods = gQueryDungeonIsGetCompassClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonIsGetCompassClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonIsGetCompassClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonIsGetMap::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonIsGetMapClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonIsGetMapClassGuard)) {
            gQueryDungeonIsGetMapClass.methods = gQueryDungeonIsGetMapClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonIsGetMapClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonIsGetMapClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonIsInDungeon::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonIsInDungeonClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonIsInDungeonClassGuard)) {
            gQueryDungeonIsInDungeonClass.methods = gQueryDungeonIsInDungeonClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonIsInDungeonClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonIsInDungeonClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEquipmentUserGetDynamicEquipmentActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEquipmentUserGetDynamicEquipmentActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEquipmentUserGetDynamicEquipmentActorLinkClassGuard)) {
            gQueryEquipmentUserGetDynamicEquipmentActorLinkClass.methods = gQueryEquipmentUserGetDynamicEquipmentActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryEquipmentUserGetDynamicEquipmentActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEquipmentUserGetDynamicEquipmentActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEventGreetTypeToHelloType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEventGreetTypeToHelloTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEventGreetTypeToHelloTypeClassGuard)) {
            gQueryEventGreetTypeToHelloTypeClass.methods = gQueryEventGreetTypeToHelloTypeClassMethods + 2;
            __cxa_guard_release(&gQueryEventGreetTypeToHelloTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEventGreetTypeToHelloTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClassGuard)) {
            gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClass.methods = gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClassMethods + 2;
            __cxa_guard_release(&gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryExistEventStarter::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryExistEventStarterClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryExistEventStarterClassGuard)) {
            gQueryExistEventStarterClass.methods = gQueryExistEventStarterClassMethods + 2;
            __cxa_guard_release(&gQueryExistEventStarterClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryExistEventStarterClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGameDataCheckElapsedNaviTime::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGameDataCheckElapsedNaviTimeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGameDataCheckElapsedNaviTimeClassGuard)) {
            gQueryGameDataCheckElapsedNaviTimeClass.methods = gQueryGameDataCheckElapsedNaviTimeClassMethods + 2;
            __cxa_guard_release(&gQueryGameDataCheckElapsedNaviTimeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGameDataCheckElapsedNaviTimeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetCameraCollisionLookAtActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetCameraCollisionLookAtActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericGetCameraCollisionLookAtActorClassGuard)) {
            gQueryGenericGetCameraCollisionLookAtActorClass.methods = gQueryGenericGetCameraCollisionLookAtActorClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetCameraCollisionLookAtActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetCameraCollisionLookAtActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetCameraEntityByID::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetCameraEntityByIDClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericGetCameraEntityByIDClassGuard)) {
            gQueryGenericGetCameraEntityByIDClass.methods = gQueryGenericGetCameraEntityByIDClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetCameraEntityByIDClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetCameraEntityByIDClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsEventSkipedMostRecent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsEventSkipedMostRecentClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericIsEventSkipedMostRecentClassGuard)) {
            gQueryGenericIsEventSkipedMostRecentClass.methods = gQueryGenericIsEventSkipedMostRecentClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsEventSkipedMostRecentClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsEventSkipedMostRecentClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsPlayerCameraEventAfterConnecting::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsPlayerCameraEventAfterConnectingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericIsPlayerCameraEventAfterConnectingClassGuard)) {
            gQueryGenericIsPlayerCameraEventAfterConnectingClass.methods = gQueryGenericIsPlayerCameraEventAfterConnectingClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsPlayerCameraEventAfterConnectingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsPlayerCameraEventAfterConnectingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsTalkCameraAndInterpolationEnd::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsTalkCameraAndInterpolationEndClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericIsTalkCameraAndInterpolationEndClassGuard)) {
            gQueryGenericIsTalkCameraAndInterpolationEndClass.methods = gQueryGenericIsTalkCameraAndInterpolationEndClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsTalkCameraAndInterpolationEndClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsTalkCameraAndInterpolationEndClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetCameraForwardDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetCameraForwardDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetCameraForwardDirClassGuard)) {
            gQueryGetCameraForwardDirClass.methods = gQueryGetCameraForwardDirClassMethods + 2;
            __cxa_guard_release(&gQueryGetCameraForwardDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetCameraForwardDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetContactAreaCanCallPierre::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetContactAreaCanCallPierreClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetContactAreaCanCallPierreClassGuard)) {
            gQueryGetContactAreaCanCallPierreClass.methods = gQueryGetContactAreaCanCallPierreClassMethods + 2;
            __cxa_guard_release(&gQueryGetContactAreaCanCallPierreClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetContactAreaCanCallPierreClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetCurrentLocation::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetCurrentLocationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetCurrentLocationClassGuard)) {
            gQueryGetCurrentLocationClass.methods = gQueryGetCurrentLocationClassMethods + 2;
            __cxa_guard_release(&gQueryGetCurrentLocationClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetCurrentLocationClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetCurrentMenu::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetCurrentMenuClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetCurrentMenuClassGuard)) {
            gQueryGetCurrentMenuClass.methods = gQueryGetCurrentMenuClassMethods + 2;
            __cxa_guard_release(&gQueryGetCurrentMenuClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetCurrentMenuClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetDamagePos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetDamagePosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetDamagePosClassGuard)) {
            gQueryGetDamagePosClass.methods = gQueryGetDamagePosClassMethods + 2;
            __cxa_guard_release(&gQueryGetDamagePosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetDamagePosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetEnumBottleContent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetEnumBottleContentClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetEnumBottleContentClassGuard)) {
            gQueryGetEnumBottleContentClass.methods = gQueryGetEnumBottleContentClassMethods + 2;
            __cxa_guard_release(&gQueryGetEnumBottleContentClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetEnumBottleContentClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetFileName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetFileNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetFileNameClassGuard)) {
            gQueryGetFileNameClass.methods = gQueryGetFileNameClassMethods + 2;
            __cxa_guard_release(&gQueryGetFileNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetFileNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetIsDamagedFromExternalDamageCalculator::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetIsDamagedFromExternalDamageCalculatorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetIsDamagedFromExternalDamageCalculatorClassGuard)) {
            gQueryGetIsDamagedFromExternalDamageCalculatorClass.methods = gQueryGetIsDamagedFromExternalDamageCalculatorClassMethods + 2;
            __cxa_guard_release(&gQueryGetIsDamagedFromExternalDamageCalculatorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetIsDamagedFromExternalDamageCalculatorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetIsSunSongMakesMiddleTimeFromGameBancParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClassGuard)) {
            gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClass.methods = gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClassMethods + 2;
            __cxa_guard_release(&gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetIsSunSongMakesMiddleTimeFromGameBancParamClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetMenuActorDisplayType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetMenuActorDisplayTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetMenuActorDisplayTypeClassGuard)) {
            gQueryGetMenuActorDisplayTypeClass.methods = gQueryGetMenuActorDisplayTypeClassMethods + 2;
            __cxa_guard_release(&gQueryGetMenuActorDisplayTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetMenuActorDisplayTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetMiniGameFailureReason::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetMiniGameFailureReasonClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetMiniGameFailureReasonClassGuard)) {
            gQueryGetMiniGameFailureReasonClass.methods = gQueryGetMiniGameFailureReasonClassMethods + 2;
            __cxa_guard_release(&gQueryGetMiniGameFailureReasonClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetMiniGameFailureReasonClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetMoonDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetMoonDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetMoonDirClassGuard)) {
            gQueryGetMoonDirClass.methods = gQueryGetMoonDirClassMethods + 2;
            __cxa_guard_release(&gQueryGetMoonDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetMoonDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetNaviPlayerTurnEventInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetNaviPlayerTurnEventInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetNaviPlayerTurnEventInfoClassGuard)) {
            gQueryGetNaviPlayerTurnEventInfoClass.methods = gQueryGetNaviPlayerTurnEventInfoClassMethods + 2;
            __cxa_guard_release(&gQueryGetNaviPlayerTurnEventInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetNaviPlayerTurnEventInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetPosMoveToEventStarterLinkAnchorFrontDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClassGuard)) {
            gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClass.methods = gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClassMethods + 2;
            __cxa_guard_release(&gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetPosMoveToEventStarterLinkAnchorFrontDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetRenderCameraPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetRenderCameraPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetRenderCameraPosClassGuard)) {
            gQueryGetRenderCameraPosClass.methods = gQueryGetRenderCameraPosClassMethods + 2;
            __cxa_guard_release(&gQueryGetRenderCameraPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetRenderCameraPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetSpeakerPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetSpeakerPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetSpeakerPosClassGuard)) {
            gQueryGetSpeakerPosClass.methods = gQueryGetSpeakerPosClassMethods + 2;
            __cxa_guard_release(&gQueryGetSpeakerPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetSpeakerPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetSunDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetSunDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetSunDirClassGuard)) {
            gQueryGetSunDirClass.methods = gQueryGetSunDirClassMethods + 2;
            __cxa_guard_release(&gQueryGetSunDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetSunDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsActiveNaviHintSign::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsActiveNaviHintSignClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsActiveNaviHintSignClassGuard)) {
            gQueryIsActiveNaviHintSignClass.methods = gQueryIsActiveNaviHintSignClassMethods + 2;
            __cxa_guard_release(&gQueryIsActiveNaviHintSignClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsActiveNaviHintSignClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsCurrentSceneEnableRide::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsCurrentSceneEnableRideClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsCurrentSceneEnableRideClassGuard)) {
            gQueryIsCurrentSceneEnableRideClass.methods = gQueryIsCurrentSceneEnableRideClassMethods + 2;
            __cxa_guard_release(&gQueryIsCurrentSceneEnableRideClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsCurrentSceneEnableRideClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsHitAbilityChangeAreaForSceneChange::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsHitAbilityChangeAreaForSceneChangeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsHitAbilityChangeAreaForSceneChangeClassGuard)) {
            gQueryIsHitAbilityChangeAreaForSceneChangeClass.methods = gQueryIsHitAbilityChangeAreaForSceneChangeClassMethods + 2;
            __cxa_guard_release(&gQueryIsHitAbilityChangeAreaForSceneChangeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsHitAbilityChangeAreaForSceneChangeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsHorseEponaNear::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsHorseEponaNearClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsHorseEponaNearClassGuard)) {
            gQueryIsHorseEponaNearClass.methods = gQueryIsHorseEponaNearClassMethods + 2;
            __cxa_guard_release(&gQueryIsHorseEponaNearClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsHorseEponaNearClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsNaviAttentionEqualEventStarter::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsNaviAttentionEqualEventStarterClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsNaviAttentionEqualEventStarterClassGuard)) {
            gQueryIsNaviAttentionEqualEventStarterClass.methods = gQueryIsNaviAttentionEqualEventStarterClassMethods + 2;
            __cxa_guard_release(&gQueryIsNaviAttentionEqualEventStarterClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsNaviAttentionEqualEventStarterClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayedCurrentGradeSoundNumForSession::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayedCurrentGradeSoundNumForSessionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayedCurrentGradeSoundNumForSessionClassGuard)) {
            gQueryIsPlayedCurrentGradeSoundNumForSessionClass.methods = gQueryIsPlayedCurrentGradeSoundNumForSessionClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayedCurrentGradeSoundNumForSessionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayedCurrentGradeSoundNumForSessionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayerAbyssForEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayerAbyssForEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayerAbyssForEventClassGuard)) {
            gQueryIsPlayerAbyssForEventClass.methods = gQueryIsPlayerAbyssForEventClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayerAbyssForEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayerAbyssForEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayerOnGroundForEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayerOnGroundForEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayerOnGroundForEventClassGuard)) {
            gQueryIsPlayerOnGroundForEventClass.methods = gQueryIsPlayerOnGroundForEventClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayerOnGroundForEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayerOnGroundForEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayerRagdollStableForEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayerRagdollStableForEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayerRagdollStableForEventClassGuard)) {
            gQueryIsPlayerRagdollStableForEventClass.methods = gQueryIsPlayerRagdollStableForEventClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayerRagdollStableForEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayerRagdollStableForEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayerRagollDeadDownForEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayerRagollDeadDownForEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayerRagollDeadDownForEventClassGuard)) {
            gQueryIsPlayerRagollDeadDownForEventClass.methods = gQueryIsPlayerRagollDeadDownForEventClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayerRagollDeadDownForEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayerRagollDeadDownForEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsRecommendedMelody::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsRecommendedMelodyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsRecommendedMelodyClassGuard)) {
            gQueryIsRecommendedMelodyClass.methods = gQueryIsRecommendedMelodyClassMethods + 2;
            __cxa_guard_release(&gQueryIsRecommendedMelodyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsRecommendedMelodyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLifeGetLifeByActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLifeGetLifeByActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLifeGetLifeByActorClassGuard)) {
            gQueryLifeGetLifeByActorClass.methods = gQueryLifeGetLifeByActorClassMethods + 2;
            __cxa_guard_release(&gQueryLifeGetLifeByActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLifeGetLifeByActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLifterIsEnableRequestPuttingAway::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLifterIsEnableRequestPuttingAwayClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLifterIsEnableRequestPuttingAwayClassGuard)) {
            gQueryLifterIsEnableRequestPuttingAwayClass.methods = gQueryLifterIsEnableRequestPuttingAwayClassMethods + 2;
            __cxa_guard_release(&gQueryLifterIsEnableRequestPuttingAwayClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLifterIsEnableRequestPuttingAwayClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMiniGameHitTargetGetPendulumAngularVelocity::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMiniGameHitTargetGetPendulumAngularVelocityClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMiniGameHitTargetGetPendulumAngularVelocityClassGuard)) {
            gQueryMiniGameHitTargetGetPendulumAngularVelocityClass.methods = gQueryMiniGameHitTargetGetPendulumAngularVelocityClassMethods + 2;
            __cxa_guard_release(&gQueryMiniGameHitTargetGetPendulumAngularVelocityClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMiniGameHitTargetGetPendulumAngularVelocityClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviGetExtensionMessageId::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviGetExtensionMessageIdClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviGetExtensionMessageIdClassGuard)) {
            gQueryNaviGetExtensionMessageIdClass.methods = gQueryNaviGetExtensionMessageIdClassMethods + 2;
            __cxa_guard_release(&gQueryNaviGetExtensionMessageIdClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviGetExtensionMessageIdClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviGetPosGameOver::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviGetPosGameOverClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviGetPosGameOverClassGuard)) {
            gQueryNaviGetPosGameOverClass.methods = gQueryNaviGetPosGameOverClassMethods + 2;
            __cxa_guard_release(&gQueryNaviGetPosGameOverClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviGetPosGameOverClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviGetWaitPositionCenterLeftRight::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviGetWaitPositionCenterLeftRightClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviGetWaitPositionCenterLeftRightClassGuard)) {
            gQueryNaviGetWaitPositionCenterLeftRightClass.methods = gQueryNaviGetWaitPositionCenterLeftRightClassMethods + 2;
            __cxa_guard_release(&gQueryNaviGetWaitPositionCenterLeftRightClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviGetWaitPositionCenterLeftRightClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNearAnchorPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNearAnchorPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNearAnchorPosClassGuard)) {
            gQueryNearAnchorPosClass.methods = gQueryNearAnchorPosClassMethods + 2;
            __cxa_guard_release(&gQueryNearAnchorPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNearAnchorPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryOwnedHorseHasOwnedHorse::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryOwnedHorseHasOwnedHorseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryOwnedHorseHasOwnedHorseClassGuard)) {
            gQueryOwnedHorseHasOwnedHorseClass.methods = gQueryOwnedHorseHasOwnedHorseClassMethods + 2;
            __cxa_guard_release(&gQueryOwnedHorseHasOwnedHorseClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryOwnedHorseHasOwnedHorseClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryOwnedHorseIsOwnedHorseInCurrentScene::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryOwnedHorseIsOwnedHorseInCurrentSceneClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryOwnedHorseIsOwnedHorseInCurrentSceneClassGuard)) {
            gQueryOwnedHorseIsOwnedHorseInCurrentSceneClass.methods = gQueryOwnedHorseIsOwnedHorseInCurrentSceneClassMethods + 2;
            __cxa_guard_release(&gQueryOwnedHorseIsOwnedHorseInCurrentSceneClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryOwnedHorseIsOwnedHorseInCurrentSceneClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryOwnedHorseIsOwnedHorseValid::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryOwnedHorseIsOwnedHorseValidClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryOwnedHorseIsOwnedHorseValidClassGuard)) {
            gQueryOwnedHorseIsOwnedHorseValidClass.methods = gQueryOwnedHorseIsOwnedHorseValidClassMethods + 2;
            __cxa_guard_release(&gQueryOwnedHorseIsOwnedHorseValidClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryOwnedHorseIsOwnedHorseValidClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPerimeterDetectorWallInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPerimeterDetectorWallInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPerimeterDetectorWallInfoClassGuard)) {
            gQueryPerimeterDetectorWallInfoClass.methods = gQueryPerimeterDetectorWallInfoClassMethods + 2;
            __cxa_guard_release(&gQueryPerimeterDetectorWallInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPerimeterDetectorWallInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCheckContactPlayer::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCheckContactPlayerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCheckContactPlayerClassGuard)) {
            gQueryPhysicsCheckContactPlayerClass.methods = gQueryPhysicsCheckContactPlayerClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCheckContactPlayerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCheckContactPlayerClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetForwardDirY::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetForwardDirYClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetForwardDirYClassGuard)) {
            gQueryPhysicsGetForwardDirYClass.methods = gQueryPhysicsGetForwardDirYClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetForwardDirYClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetForwardDirYClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerCameraControllerInput::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerCameraControllerInputClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerCameraControllerInputClassGuard)) {
            gQueryPlayerCameraControllerInputClass.methods = gQueryPlayerCameraControllerInputClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerCameraControllerInputClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerCameraControllerInputClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerGetLockOnTargetActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerGetLockOnTargetActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerGetLockOnTargetActorLinkClassGuard)) {
            gQueryPlayerGetLockOnTargetActorLinkClass.methods = gQueryPlayerGetLockOnTargetActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerGetLockOnTargetActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerGetLockOnTargetActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerGetSelectedBoots::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerGetSelectedBootsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerGetSelectedBootsClassGuard)) {
            gQueryPlayerGetSelectedBootsClass.methods = gQueryPlayerGetSelectedBootsClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerGetSelectedBootsClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerGetSelectedBootsClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerGetSelectedItem::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerGetSelectedItemClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerGetSelectedItemClassGuard)) {
            gQueryPlayerGetSelectedItemClass.methods = gQueryPlayerGetSelectedItemClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerGetSelectedItemClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerGetSelectedItemClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerIsAbleWarp::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerIsAbleWarpClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerIsAbleWarpClassGuard)) {
            gQueryPlayerIsAbleWarpClass.methods = gQueryPlayerIsAbleWarpClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerIsAbleWarpClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerIsAbleWarpClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerIsEnoughMPFaroreWindWarp::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerIsEnoughMPFaroreWindWarpClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerIsEnoughMPFaroreWindWarpClassGuard)) {
            gQueryPlayerIsEnoughMPFaroreWindWarpClass.methods = gQueryPlayerIsEnoughMPFaroreWindWarpClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerIsEnoughMPFaroreWindWarpClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerIsEnoughMPFaroreWindWarpClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerIsEquipMiniGameItem::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerIsEquipMiniGameItemClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerIsEquipMiniGameItemClassGuard)) {
            gQueryPlayerIsEquipMiniGameItemClass.methods = gQueryPlayerIsEquipMiniGameItemClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerIsEquipMiniGameItemClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerIsEquipMiniGameItemClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerIsEquipSinkLure::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerIsEquipSinkLureClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerIsEquipSinkLureClassGuard)) {
            gQueryPlayerIsEquipSinkLureClass.methods = gQueryPlayerIsEquipSinkLureClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerIsEquipSinkLureClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerIsEquipSinkLureClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerIsKeepLiftableDoorMove::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerIsKeepLiftableDoorMoveClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerIsKeepLiftableDoorMoveClassGuard)) {
            gQueryPlayerIsKeepLiftableDoorMoveClass.methods = gQueryPlayerIsKeepLiftableDoorMoveClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerIsKeepLiftableDoorMoveClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerIsKeepLiftableDoorMoveClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPlayerShootableInAbilityChangeArea::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPlayerShootableInAbilityChangeAreaClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPlayerShootableInAbilityChangeAreaClassGuard)) {
            gQueryPlayerShootableInAbilityChangeAreaClass.methods = gQueryPlayerShootableInAbilityChangeAreaClassMethods + 2;
            __cxa_guard_release(&gQueryPlayerShootableInAbilityChangeAreaClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPlayerShootableInAbilityChangeAreaClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySearchEventActorByNameAndGetActorPositionCalculatorPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClassGuard)) {
            gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClass.methods = gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClassMethods + 2;
            __cxa_guard_release(&gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySearchEventActorByNameAndGetActorPositionCalculatorPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryStepSwitchCanPlayerOnState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryStepSwitchCanPlayerOnStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryStepSwitchCanPlayerOnStateClassGuard)) {
            gQueryStepSwitchCanPlayerOnStateClass.methods = gQueryStepSwitchCanPlayerOnStateClassMethods + 2;
            __cxa_guard_release(&gQueryStepSwitchCanPlayerOnStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryStepSwitchCanPlayerOnStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryWeather::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryWeatherClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryWeatherClassGuard)) {
            gQueryWeatherClass.methods = gQueryWeatherClassMethods + 2;
            __cxa_guard_release(&gQueryWeatherClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryWeatherClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryZeldaNotesSendRupeeResult::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryZeldaNotesSendRupeeResultClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryZeldaNotesSendRupeeResultClassGuard)) {
            gQueryZeldaNotesSendRupeeResultClass.methods = gQueryZeldaNotesSendRupeeResultClassMethods + 2;
            __cxa_guard_release(&gQueryZeldaNotesSendRupeeResultClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryZeldaNotesSendRupeeResultClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleExistNextRailPointWaitAS::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleExistNextRailPointWaitASClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleExistNextRailPointWaitASClassGuard)) {
            gQueryAIScheduleExistNextRailPointWaitASClass.methods = gQueryAIScheduleExistNextRailPointWaitASClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleExistNextRailPointWaitASClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleExistNextRailPointWaitASClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsSwimming::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsSwimmingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsSwimmingClassGuard)) {
            gQueryAIScheduleIsSwimmingClass.methods = gQueryAIScheduleIsSwimmingClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsSwimmingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsSwimmingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviIsLookAtPlayer::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviIsLookAtPlayerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviIsLookAtPlayerClassGuard)) {
            gQueryNaviIsLookAtPlayerClass.methods = gQueryNaviIsLookAtPlayerClassMethods + 2;
            __cxa_guard_release(&gQueryNaviIsLookAtPlayerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviIsLookAtPlayerClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTBoxIsSensorCheckEnemy::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTBoxIsSensorCheckEnemyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryTBoxIsSensorCheckEnemyClassGuard)) {
            gQueryTBoxIsSensorCheckEnemyClass.methods = gQueryTBoxIsSensorCheckEnemyClassMethods + 2;
            __cxa_guard_release(&gQueryTBoxIsSensorCheckEnemyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTBoxIsSensorCheckEnemyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviGetWaitPositionOffsetType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviGetWaitPositionOffsetTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviGetWaitPositionOffsetTypeClassGuard)) {
            gQueryNaviGetWaitPositionOffsetTypeClass.methods = gQueryNaviGetWaitPositionOffsetTypeClassMethods + 2;
            __cxa_guard_release(&gQueryNaviGetWaitPositionOffsetTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviGetWaitPositionOffsetTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASGetEndFrame::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetEndFrameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetEndFrameClassGuard)) {
            gQueryASGetEndFrameClass.methods = gQueryASGetEndFrameClassMethods + 2;
            __cxa_guard_release(&gQueryASGetEndFrameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetEndFrameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetLinkInstanceID::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetLinkInstanceIDClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetLinkInstanceIDClassGuard)) {
            gQueryActorGetLinkInstanceIDClass.methods = gQueryActorGetLinkInstanceIDClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetLinkInstanceIDClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetLinkInstanceIDClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHolderIsAllHoldActorSleepState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHolderIsAllHoldActorSleepStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHolderIsAllHoldActorSleepStateClassGuard)) {
            gQueryActorHolderIsAllHoldActorSleepStateClass.methods = gQueryActorHolderIsAllHoldActorSleepStateClassMethods + 2;
            __cxa_guard_release(&gQueryActorHolderIsAllHoldActorSleepStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHolderIsAllHoldActorSleepStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAutoPlacementMgrSearchElementIndex::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAutoPlacementMgrSearchElementIndexClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAutoPlacementMgrSearchElementIndexClassGuard)) {
            gQueryAutoPlacementMgrSearchElementIndexClass.methods = gQueryAutoPlacementMgrSearchElementIndexClassMethods + 2;
            __cxa_guard_release(&gQueryAutoPlacementMgrSearchElementIndexClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAutoPlacementMgrSearchElementIndexClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClassGuard)) {
            gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClass.methods = gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClassMethods + 2;
            __cxa_guard_release(&gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawnClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathRandomS32Once::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathRandomS32OnceClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathRandomS32OnceClassGuard)) {
            gQueryMathRandomS32OnceClass.methods = gQueryMathRandomS32OnceClassMethods + 2;
            __cxa_guard_release(&gQueryMathRandomS32OnceClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathRandomS32OnceClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNpcKokiri006GetTrainingDestinationAnchor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcKokiri006GetTrainingDestinationAnchorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcKokiri006GetTrainingDestinationAnchorClassGuard)) {
            gQueryNpcKokiri006GetTrainingDestinationAnchorClass.methods = gQueryNpcKokiri006GetTrainingDestinationAnchorClassMethods + 2;
            __cxa_guard_release(&gQueryNpcKokiri006GetTrainingDestinationAnchorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcKokiri006GetTrainingDestinationAnchorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsHasConstraint::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsHasConstraintClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsHasConstraintClassGuard)) {
            gQueryPhysicsHasConstraintClass.methods = gQueryPhysicsHasConstraintClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsHasConstraintClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsHasConstraintClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPreActorHasReferenceLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPreActorHasReferenceLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPreActorHasReferenceLinkClassGuard)) {
            gQueryPreActorHasReferenceLinkClass.methods = gQueryPreActorHasReferenceLinkClassMethods + 2;
            __cxa_guard_release(&gQueryPreActorHasReferenceLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPreActorHasReferenceLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QieryAIScheduleIsRailMoveReverse::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQieryAIScheduleIsRailMoveReverseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQieryAIScheduleIsRailMoveReverseClassGuard)) {
            gQieryAIScheduleIsRailMoveReverseClass.methods = gQieryAIScheduleIsRailMoveReverseClassMethods + 2;
            __cxa_guard_release(&gQieryAIScheduleIsRailMoveReverseClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQieryAIScheduleIsRailMoveReverseClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetCurRailIndexRelatedToChallengeProgress::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClassGuard)) {
            gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClass.methods = gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetCurRailIndexRelatedToChallengeProgressClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleRailIsAdjustAndRotate::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleRailIsAdjustAndRotateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleRailIsAdjustAndRotateClassGuard)) {
            gQueryAIScheduleRailIsAdjustAndRotateClass.methods = gQueryAIScheduleRailIsAdjustAndRotateClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleRailIsAdjustAndRotateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleRailIsAdjustAndRotateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericOutputS32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericOutputS32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericOutputS32ClassGuard)) {
            gQueryGenericOutputS32Class.methods = gQueryGenericOutputS32ClassMethods + 2;
            __cxa_guard_release(&gQueryGenericOutputS32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericOutputS32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsRigidBodyEntityGetMass::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsRigidBodyEntityGetMassClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsRigidBodyEntityGetMassClassGuard)) {
            gQueryPhysicsRigidBodyEntityGetMassClass.methods = gQueryPhysicsRigidBodyEntityGetMassClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsRigidBodyEntityGetMassClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsRigidBodyEntityGetMassClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetAnchorByActionType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetAnchorByActionTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetAnchorByActionTypeClassGuard)) {
            gQueryAIScheduleGetAnchorByActionTypeClass.methods = gQueryAIScheduleGetAnchorByActionTypeClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetAnchorByActionTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetAnchorByActionTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASCalcAnimeDrivenDeltaPosAndRot::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASCalcAnimeDrivenDeltaPosAndRotClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASCalcAnimeDrivenDeltaPosAndRotClassGuard)) {
            gQueryASCalcAnimeDrivenDeltaPosAndRotClass.methods = gQueryASCalcAnimeDrivenDeltaPosAndRotClassMethods + 2;
            __cxa_guard_release(&gQueryASCalcAnimeDrivenDeltaPosAndRotClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASCalcAnimeDrivenDeltaPosAndRotClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetNearestPointOnClosedRailInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetNearestPointOnClosedRailInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetNearestPointOnClosedRailInfoClassGuard)) {
            gQueryActorGetNearestPointOnClosedRailInfoClass.methods = gQueryActorGetNearestPointOnClosedRailInfoClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetNearestPointOnClosedRailInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetNearestPointOnClosedRailInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHolderTryGetActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHolderTryGetActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHolderTryGetActorLinkClassGuard)) {
            gQueryActorHolderTryGetActorLinkClass.methods = gQueryActorHolderTryGetActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryActorHolderTryGetActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHolderTryGetActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBottleItemEnumToBottleActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBottleItemEnumToBottleActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBottleItemEnumToBottleActorClassGuard)) {
            gQueryBottleItemEnumToBottleActorClass.methods = gQueryBottleItemEnumToBottleActorClassMethods + 2;
            __cxa_guard_release(&gQueryBottleItemEnumToBottleActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBottleItemEnumToBottleActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDamageCalculatorIsOnDamageType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDamageCalculatorIsOnDamageTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDamageCalculatorIsOnDamageTypeClassGuard)) {
            gQueryDamageCalculatorIsOnDamageTypeClass.methods = gQueryDamageCalculatorIsOnDamageTypeClassMethods + 2;
            __cxa_guard_release(&gQueryDamageCalculatorIsOnDamageTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDamageCalculatorIsOnDamageTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryFindStrayDogTakenAwayEnable::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryFindStrayDogTakenAwayEnableClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryFindStrayDogTakenAwayEnableClassGuard)) {
            gQueryFindStrayDogTakenAwayEnableClass.methods = gQueryFindStrayDogTakenAwayEnableClassMethods + 2;
            __cxa_guard_release(&gQueryFindStrayDogTakenAwayEnableClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryFindStrayDogTakenAwayEnableClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGeneralCounterGetCounterValue::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGeneralCounterGetCounterValueClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGeneralCounterGetCounterValueClassGuard)) {
            gQueryGeneralCounterGetCounterValueClass.methods = gQueryGeneralCounterGetCounterValueClassMethods + 2;
            __cxa_guard_release(&gQueryGeneralCounterGetCounterValueClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGeneralCounterGetCounterValueClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsVisibleByOcclusionQuery::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsVisibleByOcclusionQueryClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericIsVisibleByOcclusionQueryClassGuard)) {
            gQueryGenericIsVisibleByOcclusionQueryClass.methods = gQueryGenericIsVisibleByOcclusionQueryClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsVisibleByOcclusionQueryClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsVisibleByOcclusionQueryClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetBaseLocationFromGameBancParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetBaseLocationFromGameBancParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetBaseLocationFromGameBancParamClassGuard)) {
            gQueryGetBaseLocationFromGameBancParamClass.methods = gQueryGetBaseLocationFromGameBancParamClassMethods + 2;
            __cxa_guard_release(&gQueryGetBaseLocationFromGameBancParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetBaseLocationFromGameBancParamClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetLastDamageTypeFromExternalDamageCalculator::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetLastDamageTypeFromExternalDamageCalculatorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetLastDamageTypeFromExternalDamageCalculatorClassGuard)) {
            gQueryGetLastDamageTypeFromExternalDamageCalculatorClass.methods = gQueryGetLastDamageTypeFromExternalDamageCalculatorClassMethods + 2;
            __cxa_guard_release(&gQueryGetLastDamageTypeFromExternalDamageCalculatorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetLastDamageTypeFromExternalDamageCalculatorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetPlayerInfoFromNpcMgr::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetPlayerInfoFromNpcMgrClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetPlayerInfoFromNpcMgrClassGuard)) {
            gQueryGetPlayerInfoFromNpcMgrClass.methods = gQueryGetPlayerInfoFromNpcMgrClassMethods + 2;
            __cxa_guard_release(&gQueryGetPlayerInfoFromNpcMgrClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetPlayerInfoFromNpcMgrClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetPouchContentNumByActorName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetPouchContentNumByActorNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetPouchContentNumByActorNameClassGuard)) {
            gQueryGetPouchContentNumByActorNameClass.methods = gQueryGetPouchContentNumByActorNameClassMethods + 2;
            __cxa_guard_release(&gQueryGetPouchContentNumByActorNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetPouchContentNumByActorNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsBadConditionTargetActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsBadConditionTargetActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsBadConditionTargetActorClassGuard)) {
            gQueryIsBadConditionTargetActorClass.methods = gQueryIsBadConditionTargetActorClassMethods + 2;
            __cxa_guard_release(&gQueryIsBadConditionTargetActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsBadConditionTargetActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsExistInPouch::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsExistInPouchClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsExistInPouchClassGuard)) {
            gQueryIsExistInPouchClass.methods = gQueryIsExistInPouchClassMethods + 2;
            __cxa_guard_release(&gQueryIsExistInPouchClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsExistInPouchClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsMaxStockNum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsMaxStockNumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsMaxStockNumClassGuard)) {
            gQueryIsMaxStockNumClass.methods = gQueryIsMaxStockNumClassMethods + 2;
            __cxa_guard_release(&gQueryIsMaxStockNumClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsMaxStockNumClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsOverStockNumIfGet::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsOverStockNumIfGetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsOverStockNumIfGetClassGuard)) {
            gQueryIsOverStockNumIfGetClass.methods = gQueryIsOverStockNumIfGetClassMethods + 2;
            __cxa_guard_release(&gQueryIsOverStockNumIfGetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsOverStockNumIfGetClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLookIKControllerGetIsActive::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLookIKControllerGetIsActiveClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLookIKControllerGetIsActiveClassGuard)) {
            gQueryLookIKControllerGetIsActiveClass.methods = gQueryLookIKControllerGetIsActiveClassMethods + 2;
            __cxa_guard_release(&gQueryLookIKControllerGetIsActiveClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLookIKControllerGetIsActiveClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathAngleRadToSignedDeg::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathAngleRadToSignedDegClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathAngleRadToSignedDegClassGuard)) {
            gQueryMathAngleRadToSignedDegClass.methods = gQueryMathAngleRadToSignedDegClassMethods + 2;
            __cxa_guard_release(&gQueryMathAngleRadToSignedDegClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathAngleRadToSignedDegClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathApproachWithDeltaClampedToF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathApproachWithDeltaClampedToF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathApproachWithDeltaClampedToF32ClassGuard)) {
            gQueryMathApproachWithDeltaClampedToF32Class.methods = gQueryMathApproachWithDeltaClampedToF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathApproachWithDeltaClampedToF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathApproachWithDeltaClampedToF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPerceptionGetSystemAffiliationPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPerceptionGetSystemAffiliationPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPerceptionGetSystemAffiliationPosClassGuard)) {
            gQueryPerceptionGetSystemAffiliationPosClass.methods = gQueryPerceptionGetSystemAffiliationPosClassMethods + 2;
            __cxa_guard_release(&gQueryPerceptionGetSystemAffiliationPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPerceptionGetSystemAffiliationPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryRunningManRunEffectSoundMessageReceiver::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryRunningManRunEffectSoundMessageReceiverClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryRunningManRunEffectSoundMessageReceiverClassGuard)) {
            gQueryRunningManRunEffectSoundMessageReceiverClass.methods = gQueryRunningManRunEffectSoundMessageReceiverClassMethods + 2;
            __cxa_guard_release(&gQueryRunningManRunEffectSoundMessageReceiverClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryRunningManRunEffectSoundMessageReceiverClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTargetIsPreDynamicEquipmentState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTargetIsPreDynamicEquipmentStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryTargetIsPreDynamicEquipmentStateClassGuard)) {
            gQueryTargetIsPreDynamicEquipmentStateClass.methods = gQueryTargetIsPreDynamicEquipmentStateClassMethods + 2;
            __cxa_guard_release(&gQueryTargetIsPreDynamicEquipmentStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTargetIsPreDynamicEquipmentStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsDungeonRoomCheck::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsDungeonRoomCheckClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsDungeonRoomCheckClassGuard)) {
            gQueryIsDungeonRoomCheckClass.methods = gQueryIsDungeonRoomCheckClassMethods + 2;
            __cxa_guard_release(&gQueryIsDungeonRoomCheckClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsDungeonRoomCheckClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsEnableSpStepRate::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsEnableSpStepRateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsEnableSpStepRateClassGuard)) {
            gQueryIsEnableSpStepRateClass.methods = gQueryIsEnableSpStepRateClassMethods + 2;
            __cxa_guard_release(&gQueryIsEnableSpStepRateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsEnableSpStepRateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsInHidingHole::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsInHidingHoleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsInHidingHoleClassGuard)) {
            gQueryIsInHidingHoleClass.methods = gQueryIsInHidingHoleClassMethods + 2;
            __cxa_guard_release(&gQueryIsInHidingHoleClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsInHidingHoleClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsNaviAttentionSongOfTimeBlock::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsNaviAttentionSongOfTimeBlockClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsNaviAttentionSongOfTimeBlockClassGuard)) {
            gQueryIsNaviAttentionSongOfTimeBlockClass.methods = gQueryIsNaviAttentionSongOfTimeBlockClassMethods + 2;
            __cxa_guard_release(&gQueryIsNaviAttentionSongOfTimeBlockClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsNaviAttentionSongOfTimeBlockClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayerInHidingHole::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayerInHidingHoleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayerInHidingHoleClassGuard)) {
            gQueryIsPlayerInHidingHoleClass.methods = gQueryIsPlayerInHidingHoleClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayerInHidingHoleClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayerInHidingHoleClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryVolumeStatsIsOutSideOfRoom::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryVolumeStatsIsOutSideOfRoomClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryVolumeStatsIsOutSideOfRoomClassGuard)) {
            gQueryVolumeStatsIsOutSideOfRoomClass.methods = gQueryVolumeStatsIsOutSideOfRoomClassMethods + 2;
            __cxa_guard_release(&gQueryVolumeStatsIsOutSideOfRoomClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryVolumeStatsIsOutSideOfRoomClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryVolumeStatsIsPlayerOutSideOfRoom::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryVolumeStatsIsPlayerOutSideOfRoomClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryVolumeStatsIsPlayerOutSideOfRoomClassGuard)) {
            gQueryVolumeStatsIsPlayerOutSideOfRoomClass.methods = gQueryVolumeStatsIsPlayerOutSideOfRoomClassMethods + 2;
            __cxa_guard_release(&gQueryVolumeStatsIsPlayerOutSideOfRoomClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryVolumeStatsIsPlayerOutSideOfRoomClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* ExecuteBSAOverwriteActionVerbAttribute::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecuteBSAOverwriteActionVerbAttributeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gExecuteBSAOverwriteActionVerbAttributeClassGuard)) {
            gExecuteBSAOverwriteActionVerbAttributeClass.methods = gExecuteBSAOverwriteActionVerbAttributeClassMethods + 2;
            __cxa_guard_release(&gExecuteBSAOverwriteActionVerbAttributeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gExecuteBSAOverwriteActionVerbAttributeClass, true, 0.00001))
        return node;
    return castNode_8099f460(node, requested);
}

[[gnu::noinline]] void* ExecuteNaviSetArrivedPositionDiff::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecuteNaviSetArrivedPositionDiffClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gExecuteNaviSetArrivedPositionDiffClassGuard)) {
            gExecuteNaviSetArrivedPositionDiffClass.methods = gExecuteNaviSetArrivedPositionDiffClassMethods + 2;
            __cxa_guard_release(&gExecuteNaviSetArrivedPositionDiffClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gExecuteNaviSetArrivedPositionDiffClass, true, 0.00001))
        return node;
    return castNode_8099f460(node, requested);
}

[[gnu::noinline]] void* ExecutePhysicsRigidBodyRotateToYUp::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePhysicsRigidBodyRotateToYUpClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gExecutePhysicsRigidBodyRotateToYUpClassGuard)) {
            gExecutePhysicsRigidBodyRotateToYUpClass.methods = gExecutePhysicsRigidBodyRotateToYUpClassMethods + 2;
            __cxa_guard_release(&gExecutePhysicsRigidBodyRotateToYUpClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gExecutePhysicsRigidBodyRotateToYUpClass, true, 0.00001))
        return node;
    return castNode_8099f460(node, requested);
}

[[gnu::noinline]] void* SelectorLoopChangeChildOnCounterEnd::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSelectorLoopChangeChildOnCounterEndClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gSelectorLoopChangeChildOnCounterEndClassGuard)) {
            gSelectorLoopChangeChildOnCounterEndClass.methods = gSelectorLoopChangeChildOnCounterEndClassMethods + 2;
            __cxa_guard_release(&gSelectorLoopChangeChildOnCounterEndClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gSelectorLoopChangeChildOnCounterEndClass, true, 0.00001))
        return node;
    return castNode_80f4bbe0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetRailCurrentIndex::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetRailCurrentIndexClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetRailCurrentIndexClassGuard)) {
            gQueryAIScheduleGetRailCurrentIndexClass.methods = gQueryAIScheduleGetRailCurrentIndexClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetRailCurrentIndexClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetRailCurrentIndexClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetRailPoint::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetRailPointClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetRailPointClassGuard)) {
            gQueryAIScheduleGetRailPointClass.methods = gQueryAIScheduleGetRailPointClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetRailPointClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetRailPointClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetIsF32BetweenMinAndMax::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetIsF32BetweenMinAndMaxClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetIsF32BetweenMinAndMaxClassGuard)) {
            gQueryGetIsF32BetweenMinAndMaxClass.methods = gQueryGetIsF32BetweenMinAndMaxClassMethods + 2;
            __cxa_guard_release(&gQueryGetIsF32BetweenMinAndMaxClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetIsF32BetweenMinAndMaxClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathRotateVectorAboutAxis::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathRotateVectorAboutAxisClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathRotateVectorAboutAxisClassGuard)) {
            gQueryMathRotateVectorAboutAxisClass.methods = gQueryMathRotateVectorAboutAxisClassMethods + 2;
            __cxa_guard_release(&gQueryMathRotateVectorAboutAxisClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathRotateVectorAboutAxisClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCctCheckWallHit::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCctCheckWallHitClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCctCheckWallHitClassGuard)) {
            gQueryPhysicsCctCheckWallHitClass.methods = gQueryPhysicsCctCheckWallHitClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCctCheckWallHitClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCctCheckWallHitClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* PlayerParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gPlayerParamClassGuard)) {
            gPlayerParamClass.methods = gPlayerParamClassMethods + 2;
            __cxa_guard_release(&gPlayerParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gPlayerParamClass, true, 0.00001))
        return node;
    return castNode_80f97cb0(node, requested);
}

[[gnu::noinline]] void* FishingLineParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gFishingLineParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gFishingLineParamClassGuard)) {
            gFishingLineParamClass.methods = gFishingLineParamClassMethods + 2;
            __cxa_guard_release(&gFishingLineParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gFishingLineParamClass, true, 0.00001))
        return node;
    return castNode_80f97cb0(node, requested);
}

[[gnu::noinline]] void* QueryAABBInScreen::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAABBInScreenClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAABBInScreenClassGuard)) {
            gQueryAABBInScreenClass.methods = gQueryAABBInScreenClassMethods + 2;
            __cxa_guard_release(&gQueryAABBInScreenClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAABBInScreenClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHolderGetMaxSizeOfActorHolderData::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHolderGetMaxSizeOfActorHolderDataClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHolderGetMaxSizeOfActorHolderDataClassGuard)) {
            gQueryActorHolderGetMaxSizeOfActorHolderDataClass.methods = gQueryActorHolderGetMaxSizeOfActorHolderDataClassMethods + 2;
            __cxa_guard_release(&gQueryActorHolderGetMaxSizeOfActorHolderDataClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHolderGetMaxSizeOfActorHolderDataClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAActionVerbToString::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAActionVerbToStringClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAActionVerbToStringClassGuard)) {
            gQueryBSAActionVerbToStringClass.methods = gQueryBSAActionVerbToStringClassMethods + 2;
            __cxa_guard_release(&gQueryBSAActionVerbToStringClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAActionVerbToStringClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAGetCurrentFormChangeKey::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAGetCurrentFormChangeKeyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAGetCurrentFormChangeKeyClassGuard)) {
            gQueryBSAGetCurrentFormChangeKeyClass.methods = gQueryBSAGetCurrentFormChangeKeyClassMethods + 2;
            __cxa_guard_release(&gQueryBSAGetCurrentFormChangeKeyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAGetCurrentFormChangeKeyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAIsActionVerbAttribute::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAIsActionVerbAttributeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAIsActionVerbAttributeClassGuard)) {
            gQueryBSAIsActionVerbAttributeClass.methods = gQueryBSAIsActionVerbAttributeClassMethods + 2;
            __cxa_guard_release(&gQueryBSAIsActionVerbAttributeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAIsActionVerbAttributeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCompareGameDataFloat::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCompareGameDataFloatClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCompareGameDataFloatClassGuard)) {
            gQueryCompareGameDataFloatClass.methods = gQueryCompareGameDataFloatClassMethods + 2;
            __cxa_guard_release(&gQueryCompareGameDataFloatClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCompareGameDataFloatClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCompareGameDataInt::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCompareGameDataIntClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCompareGameDataIntClassGuard)) {
            gQueryCompareGameDataIntClass.methods = gQueryCompareGameDataIntClassMethods + 2;
            __cxa_guard_release(&gQueryCompareGameDataIntClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCompareGameDataIntClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonBossGohmaCalcWayPoint::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonBossGohmaCalcWayPointClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonBossGohmaCalcWayPointClassGuard)) {
            gQueryDungeonBossGohmaCalcWayPointClass.methods = gQueryDungeonBossGohmaCalcWayPointClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonBossGohmaCalcWayPointClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonBossGohmaCalcWayPointClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEnemyCheckEnableAttackFromPerceptionData::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEnemyCheckEnableAttackFromPerceptionDataClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEnemyCheckEnableAttackFromPerceptionDataClassGuard)) {
            gQueryEnemyCheckEnableAttackFromPerceptionDataClass.methods = gQueryEnemyCheckEnableAttackFromPerceptionDataClassMethods + 2;
            __cxa_guard_release(&gQueryEnemyCheckEnableAttackFromPerceptionDataClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEnemyCheckEnableAttackFromPerceptionDataClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGameDataCheckElapsedTime::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGameDataCheckElapsedTimeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGameDataCheckElapsedTimeClassGuard)) {
            gQueryGameDataCheckElapsedTimeClass.methods = gQueryGameDataCheckElapsedTimeClassMethods + 2;
            __cxa_guard_release(&gQueryGameDataCheckElapsedTimeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGameDataCheckElapsedTimeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsReceiveInObserverAreaMessage::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsReceiveInObserverAreaMessageClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericIsReceiveInObserverAreaMessageClassGuard)) {
            gQueryGenericIsReceiveInObserverAreaMessageClass.methods = gQueryGenericIsReceiveInObserverAreaMessageClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsReceiveInObserverAreaMessageClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsReceiveInObserverAreaMessageClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* Node_82a28210::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82a28210ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82a28210ClassGuard)) {
            gNode_82a28210Class.methods = gNode_82a28210ClassMethods + 2;
            __cxa_guard_release(&gNode_82a28210ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82a28210Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetActionGuideTypeText::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetActionGuideTypeTextClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetActionGuideTypeTextClassGuard)) {
            gQueryGetActionGuideTypeTextClass.methods = gQueryGetActionGuideTypeTextClassMethods + 2;
            __cxa_guard_release(&gQueryGetActionGuideTypeTextClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetActionGuideTypeTextClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetCurrentForm::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetCurrentFormClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetCurrentFormClassGuard)) {
            gQueryGetCurrentFormClass.methods = gQueryGetCurrentFormClassMethods + 2;
            __cxa_guard_release(&gQueryGetCurrentFormClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetCurrentFormClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetHavePlayedGetEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetHavePlayedGetEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetHavePlayedGetEventClassGuard)) {
            gQueryGetHavePlayedGetEventClass.methods = gQueryGetHavePlayedGetEventClassMethods + 2;
            __cxa_guard_release(&gQueryGetHavePlayedGetEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetHavePlayedGetEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetHeartPieceNum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetHeartPieceNumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetHeartPieceNumClassGuard)) {
            gQueryGetHeartPieceNumClass.methods = gQueryGetHeartPieceNumClassMethods + 2;
            __cxa_guard_release(&gQueryGetHeartPieceNumClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetHeartPieceNumClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetNowDungeonFloorNum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetNowDungeonFloorNumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetNowDungeonFloorNumClassGuard)) {
            gQueryGetNowDungeonFloorNumClass.methods = gQueryGetNowDungeonFloorNumClassMethods + 2;
            __cxa_guard_release(&gQueryGetNowDungeonFloorNumClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetNowDungeonFloorNumClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetSelectedAssignableItem::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetSelectedAssignableItemClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetSelectedAssignableItemClassGuard)) {
            gQueryGetSelectedAssignableItemClass.methods = gQueryGetSelectedAssignableItemClassMethods + 2;
            __cxa_guard_release(&gQueryGetSelectedAssignableItemClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetSelectedAssignableItemClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetSpiritBogPoeNumInPouch::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetSpiritBogPoeNumInPouchClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetSpiritBogPoeNumInPouchClassGuard)) {
            gQueryGetSpiritBogPoeNumInPouchClass.methods = gQueryGetSpiritBogPoeNumInPouchClassMethods + 2;
            __cxa_guard_release(&gQueryGetSpiritBogPoeNumInPouchClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetSpiritBogPoeNumInPouchClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetTimeLimitForDreamWorld::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetTimeLimitForDreamWorldClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetTimeLimitForDreamWorldClassGuard)) {
            gQueryGetTimeLimitForDreamWorldClass.methods = gQueryGetTimeLimitForDreamWorldClassMethods + 2;
            __cxa_guard_release(&gQueryGetTimeLimitForDreamWorldClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetTimeLimitForDreamWorldClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryHasAnyBottle::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryHasAnyBottleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryHasAnyBottleClassGuard)) {
            gQueryHasAnyBottleClass.methods = gQueryHasAnyBottleClassMethods + 2;
            __cxa_guard_release(&gQueryHasAnyBottleClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryHasAnyBottleClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryHasValidRail::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryHasValidRailClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryHasValidRailClassGuard)) {
            gQueryHasValidRailClass.methods = gQueryHasValidRailClassMethods + 2;
            __cxa_guard_release(&gQueryHasValidRailClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryHasValidRailClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryHaveOpenedActionGuide::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryHaveOpenedActionGuideClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryHaveOpenedActionGuideClassGuard)) {
            gQueryHaveOpenedActionGuideClass.methods = gQueryHaveOpenedActionGuideClassMethods + 2;
            __cxa_guard_release(&gQueryHaveOpenedActionGuideClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryHaveOpenedActionGuideClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryInsideTheDekuFallingFloorReceiveFallMessage::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryInsideTheDekuFallingFloorReceiveFallMessageClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryInsideTheDekuFallingFloorReceiveFallMessageClassGuard)) {
            gQueryInsideTheDekuFallingFloorReceiveFallMessageClass.methods = gQueryInsideTheDekuFallingFloorReceiveFallMessageClassMethods + 2;
            __cxa_guard_release(&gQueryInsideTheDekuFallingFloorReceiveFallMessageClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryInsideTheDekuFallingFloorReceiveFallMessageClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryInvertF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryInvertF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryInvertF32ClassGuard)) {
            gQueryInvertF32Class.methods = gQueryInvertF32ClassMethods + 2;
            __cxa_guard_release(&gQueryInvertF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryInvertF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsAllBottleEmpty::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsAllBottleEmptyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsAllBottleEmptyClassGuard)) {
            gQueryIsAllBottleEmptyClass.methods = gQueryIsAllBottleEmptyClassMethods + 2;
            __cxa_guard_release(&gQueryIsAllBottleEmptyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsAllBottleEmptyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

}  // namespace game::cls
