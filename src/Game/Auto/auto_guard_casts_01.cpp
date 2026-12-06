#include "game/cls/autoGuardCasts01.h"
#include "game/cls/autoClassDescriptors14.h"
#include "game/cls/autoClassDescriptors18.h"
#include "game/cls/autoClassDescriptors17.h"
#include "game/cls/autoClassDescriptors16.h"
#include "game/cls/autoClassDescriptors11.h"
#include "game/cls/autoClassDescriptors15.h"
#include "game/cls/autoClassDescriptors13.h"
#include "game/cls/autoClassDescriptors12.h"
#include "game/cls/autoClassDescriptors23.h"
#include "game/cls/autoClassDescriptors29.h"
#include "game/cls/autoClassDescriptors21.h"
#include "game/cls/autoClassDescriptors28.h"
#include "game/cls/autoClassDescriptors19.h"
#include "game/cls/autoClassDescriptors04.h"

extern "C" {
extern long long gQueryGenericGetInstanceIdClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetInstanceIdClass;
extern const void* const* const gQueryGenericGetInstanceIdClassMethods;
void* castNode_8063d8e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryHaveTalkedClassGuard;
extern game::cls::ClassDescriptor gQueryHaveTalkedClass;
extern const void* const* const gQueryHaveTalkedClassMethods;
extern long long gQueryReceiveShopItemMessageClassGuard;
extern game::cls::ClassDescriptor gQueryReceiveShopItemMessageClass;
extern const void* const* const gQueryReceiveShopItemMessageClassMethods;
extern long long gQueryPerceptionExtractPerceiveDataClassGuard;
extern game::cls::ClassDescriptor gQueryPerceptionExtractPerceiveDataClass;
extern const void* const* const gQueryPerceptionExtractPerceiveDataClassMethods;
extern long long gQueryMathMat33fGetElementsClassGuard;
extern game::cls::ClassDescriptor gQueryMathMat33fGetElementsClass;
extern const void* const* const gQueryMathMat33fGetElementsClassMethods;
extern long long gQueryGetSelectItemStockNumClassGuard;
extern game::cls::ClassDescriptor gQueryGetSelectItemStockNumClass;
extern const void* const* const gQueryGetSelectItemStockNumClassMethods;
extern long long gQueryAIScheduleIsDisplayTerrorMessageOnlyClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsDisplayTerrorMessageOnlyClass;
extern const void* const* const gQueryAIScheduleIsDisplayTerrorMessageOnlyClassMethods;
extern long long gQueryIsOnRecentTalkFlagClassGuard;
extern game::cls::ClassDescriptor gQueryIsOnRecentTalkFlagClass;
extern const void* const* const gQueryIsOnRecentTalkFlagClassMethods;
extern long long gQueryGetBoolSimpleClassGuard;
extern game::cls::ClassDescriptor gQueryGetBoolSimpleClass;
extern const void* const* const gQueryGetBoolSimpleClassMethods;
extern long long gQueryAIScheduleIsEventContinueArrivalASClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsEventContinueArrivalASClass;
extern const void* const* const gQueryAIScheduleIsEventContinueArrivalASClassMethods;
extern long long gQueryNpcSpreadTerrorMessageReceiverClassGuard;
extern game::cls::ClassDescriptor gQueryNpcSpreadTerrorMessageReceiverClass;
extern const void* const* const gQueryNpcSpreadTerrorMessageReceiverClassMethods;
extern long long gQueryDoorShutterGetMoveTargetPositionClassGuard;
extern game::cls::ClassDescriptor gQueryDoorShutterGetMoveTargetPositionClass;
extern const void* const* const gQueryDoorShutterGetMoveTargetPositionClassMethods;
extern long long gQueryPathfindingGetStateClassGuard;
extern game::cls::ClassDescriptor gQueryPathfindingGetStateClass;
extern const void* const* const gQueryPathfindingGetStateClassMethods;
extern long long gQuerySplitMessageIDToMstxtAndLabelClassGuard;
extern game::cls::ClassDescriptor gQuerySplitMessageIDToMstxtAndLabelClass;
extern const void* const* const gQuerySplitMessageIDToMstxtAndLabelClassMethods;
extern long long gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClass;
extern const void* const* const gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClassMethods;
extern long long gQuerySensorHitGetAtHitInfoClassGuard;
extern game::cls::ClassDescriptor gQuerySensorHitGetAtHitInfoClass;
extern const void* const* const gQuerySensorHitGetAtHitInfoClassMethods;
extern long long gQueryASGetTriggerEventClassGuard;
extern game::cls::ClassDescriptor gQueryASGetTriggerEventClass;
extern const void* const* const gQueryASGetTriggerEventClassMethods;
extern long long gQueryAIScheduleGetArrivalASNameClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetArrivalASNameClass;
extern const void* const* const gQueryAIScheduleGetArrivalASNameClassMethods;
extern long long gQueryActorGetHomePositionClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetHomePositionClass;
extern const void* const* const gQueryActorGetHomePositionClassMethods;
extern long long gQueryCameraGetGameCameraWorldPositionClassGuard;
extern game::cls::ClassDescriptor gQueryCameraGetGameCameraWorldPositionClass;
extern const void* const* const gQueryCameraGetGameCameraWorldPositionClassMethods;
extern long long gQueryFormatStringFromIntClassGuard;
extern game::cls::ClassDescriptor gQueryFormatStringFromIntClass;
extern const void* const* const gQueryFormatStringFromIntClassMethods;
extern long long gQueryAIScheduleGetEventTurnTargetPosClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetEventTurnTargetPosClass;
extern const void* const* const gQueryAIScheduleGetEventTurnTargetPosClassMethods;
extern long long gQueryPhysicsCreateSensorHitInfoFromContactPointClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCreateSensorHitInfoFromContactPointClass;
extern const void* const* const gQueryPhysicsCreateSensorHitInfoFromContactPointClassMethods;
extern long long gQueryLiftableIsBindStateClassGuard;
extern game::cls::ClassDescriptor gQueryLiftableIsBindStateClass;
extern const void* const* const gQueryLiftableIsBindStateClassMethods;
extern long long gQueryAIScheduleIsAIScheduleFlagClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsAIScheduleFlagClass;
extern const void* const* const gQueryAIScheduleIsAIScheduleFlagClassMethods;
extern long long gQueryAIScheduleGetPostureClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetPostureClass;
extern const void* const* const gQueryAIScheduleGetPostureClassMethods;
extern long long gQueryTargetGetTargetInfoForNaviClassGuard;
extern game::cls::ClassDescriptor gQueryTargetGetTargetInfoForNaviClass;
extern const void* const* const gQueryTargetGetTargetInfoForNaviClassMethods;
extern long long gQueryPhysicsGetRigidBodyByControllerAndBodyNameClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetRigidBodyByControllerAndBodyNameClass;
extern const void* const* const gQueryPhysicsGetRigidBodyByControllerAndBodyNameClassMethods;
extern long long gQueryCalcLockOnDoFParamClassGuard;
extern game::cls::ClassDescriptor gQueryCalcLockOnDoFParamClass;
extern const void* const* const gQueryCalcLockOnDoFParamClassMethods;
extern long long gQueryGenericConcatStringClassGuard;
extern game::cls::ClassDescriptor gQueryGenericConcatStringClass;
extern const void* const* const gQueryGenericConcatStringClassMethods;
extern long long gQueryMathrad2degClassGuard;
extern game::cls::ClassDescriptor gQueryMathrad2degClass;
extern const void* const* const gQueryMathrad2degClassMethods;
extern long long gQueryLogicalConjunctionClassGuard;
extern game::cls::ClassDescriptor gQueryLogicalConjunctionClass;
extern const void* const* const gQueryLogicalConjunctionClassMethods;
extern long long gQueryCalcStringHashMurMur3ClassGuard;
extern game::cls::ClassDescriptor gQueryCalcStringHashMurMur3Class;
extern const void* const* const gQueryCalcStringHashMurMur3ClassMethods;
extern long long gQueryStringIsEqualClassGuard;
extern game::cls::ClassDescriptor gQueryStringIsEqualClass;
extern const void* const* const gQueryStringIsEqualClassMethods;
extern long long gQueryMathMulF32AndVector3fClassGuard;
extern game::cls::ClassDescriptor gQueryMathMulF32AndVector3fClass;
extern const void* const* const gQueryMathMulF32AndVector3fClassMethods;
extern long long gQueryBSAGetActionVerbArgsFromPointerClassGuard;
extern game::cls::ClassDescriptor gQueryBSAGetActionVerbArgsFromPointerClass;
extern const void* const* const gQueryBSAGetActionVerbArgsFromPointerClassMethods;
extern long long gQueryPouchContentGetRequestedTargetProcessClassGuard;
extern game::cls::ClassDescriptor gQueryPouchContentGetRequestedTargetProcessClass;
extern const void* const* const gQueryPouchContentGetRequestedTargetProcessClassMethods;
extern long long gQueryOffsetTypeTargetPosClassGuard;
extern game::cls::ClassDescriptor gQueryOffsetTypeTargetPosClass;
extern const void* const* const gQueryOffsetTypeTargetPosClassMethods;
extern long long gQueryASIsCurrentCommandFinishedClassGuard;
extern game::cls::ClassDescriptor gQueryASIsCurrentCommandFinishedClass;
extern const void* const* const gQueryASIsCurrentCommandFinishedClassMethods;
extern long long gQueryActorHasPreActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryActorHasPreActorLinkClass;
extern const void* const* const gQueryActorHasPreActorLinkClassMethods;
extern long long gQueryPouchContentIsNotPushToPouchInEventClassGuard;
extern game::cls::ClassDescriptor gQueryPouchContentIsNotPushToPouchInEventClass;
extern const void* const* const gQueryPouchContentIsNotPushToPouchInEventClassMethods;
extern long long gQueryGetBundleActorNumClassGuard;
extern game::cls::ClassDescriptor gQueryGetBundleActorNumClass;
extern const void* const* const gQueryGetBundleActorNumClassMethods;
extern long long gQueryOutBottlePosClassGuard;
extern game::cls::ClassDescriptor gQueryOutBottlePosClass;
extern const void* const* const gQueryOutBottlePosClassMethods;
extern long long gQueryMathEqualS32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathEqualS32Class;
extern const void* const* const gQueryMathEqualS32ClassMethods;
extern long long gQueryActorGetRotationFromActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetRotationFromActorLinkClass;
extern const void* const* const gQueryActorGetRotationFromActorLinkClassMethods;
extern long long gQueryReceiveItemBottleMessageClassGuard;
extern game::cls::ClassDescriptor gQueryReceiveItemBottleMessageClass;
extern const void* const* const gQueryReceiveItemBottleMessageClassMethods;
extern long long gQueryGetPouchContentCategoryByNameClassGuard;
extern game::cls::ClassDescriptor gQueryGetPouchContentCategoryByNameClass;
extern const void* const* const gQueryGetPouchContentCategoryByNameClassMethods;
extern long long gQueryGetCurrentDofGuussianClassGuard;
extern game::cls::ClassDescriptor gQueryGetCurrentDofGuussianClass;
extern const void* const* const gQueryGetCurrentDofGuussianClassMethods;
extern long long gQuerySelectF32ByBoolClassGuard;
extern game::cls::ClassDescriptor gQuerySelectF32ByBoolClass;
extern const void* const* const gQuerySelectF32ByBoolClassMethods;
extern long long gQueryPhysicsGetMainRigidBodyClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetMainRigidBodyClass;
extern const void* const* const gQueryPhysicsGetMainRigidBodyClassMethods;
extern long long gQueryPouchContentGetSpecialDealClassGuard;
extern game::cls::ClassDescriptor gQueryPouchContentGetSpecialDealClass;
extern const void* const* const gQueryPouchContentGetSpecialDealClassMethods;
extern long long gQuerySelectVector3fByBoolClassGuard;
extern game::cls::ClassDescriptor gQuerySelectVector3fByBoolClass;
extern const void* const* const gQuerySelectVector3fByBoolClassMethods;
extern long long gQueryMathDeg2RadClassGuard;
extern game::cls::ClassDescriptor gQueryMathDeg2RadClass;
extern const void* const* const gQueryMathDeg2RadClassMethods;
extern long long gQueryActorGetCreatorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetCreatorLinkClass;
extern const void* const* const gQueryActorGetCreatorLinkClassMethods;
extern long long gQueryMathRotateAxisMat33fClassGuard;
extern game::cls::ClassDescriptor gQueryMathRotateAxisMat33fClass;
extern const void* const* const gQueryMathRotateAxisMat33fClassMethods;
extern long long gQueryIsOpenActionGuideActorClassGuard;
extern game::cls::ClassDescriptor gQueryIsOpenActionGuideActorClass;
extern const void* const* const gQueryIsOpenActionGuideActorClassMethods;
extern long long gQueryPouchContentIsAutoSaveAfterPlayGetClassGuard;
extern game::cls::ClassDescriptor gQueryPouchContentIsAutoSaveAfterPlayGetClass;
extern const void* const* const gQueryPouchContentIsAutoSaveAfterPlayGetClassMethods;
extern long long gQueryGetGetDemoItemOffsetPosClassGuard;
extern game::cls::ClassDescriptor gQueryGetGetDemoItemOffsetPosClass;
extern const void* const* const gQueryGetGetDemoItemOffsetPosClassMethods;
extern long long gQueryPouchMgrIsEnablePushToPouchClassGuard;
extern game::cls::ClassDescriptor gQueryPouchMgrIsEnablePushToPouchClass;
extern const void* const* const gQueryPouchMgrIsEnablePushToPouchClassMethods;
extern long long gQueryAIScheduleGetTerrorLevelClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetTerrorLevelClass;
extern const void* const* const gQueryAIScheduleGetTerrorLevelClassMethods;
extern long long gQueryActorHasActorLogicBinderClassGuard;
extern game::cls::ClassDescriptor gQueryActorHasActorLogicBinderClass;
extern const void* const* const gQueryActorHasActorLogicBinderClassMethods;
extern long long gQueryActorIsArmorClassGuard;
extern game::cls::ClassDescriptor gQueryActorIsArmorClass;
extern const void* const* const gQueryActorIsArmorClassMethods;
extern long long gQueryActorIsEquipmentClassGuard;
extern game::cls::ClassDescriptor gQueryActorIsEquipmentClass;
extern const void* const* const gQueryActorIsEquipmentClassMethods;
extern long long gQueryMathMtx34fToVec3fMat33fClassGuard;
extern game::cls::ClassDescriptor gQueryMathMtx34fToVec3fMat33fClass;
extern const void* const* const gQueryMathMtx34fToVec3fMat33fClassMethods;
extern long long gQueryASGetCurrentCommandClassGuard;
extern game::cls::ClassDescriptor gQueryASGetCurrentCommandClass;
extern const void* const* const gQueryASGetCurrentCommandClassMethods;
extern long long gQueryActorGetForwardDirClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetForwardDirClass;
extern const void* const* const gQueryActorGetForwardDirClassMethods;
extern long long gQueryModelGetBoneMatrix34fClassGuard;
extern game::cls::ClassDescriptor gQueryModelGetBoneMatrix34fClass;
extern const void* const* const gQueryModelGetBoneMatrix34fClassMethods;
extern long long gQueryMathMakeVector3fFromXYZClassGuard;
extern game::cls::ClassDescriptor gQueryMathMakeVector3fFromXYZClass;
extern const void* const* const gQueryMathMakeVector3fFromXYZClassMethods;
extern long long gQueryGenericGetIsMultiBattleAreaClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetIsMultiBattleAreaClass;
extern const void* const* const gQueryGenericGetIsMultiBattleAreaClassMethods;
extern long long gQueryPhysicsRayCastEntityClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsRayCastEntityClass;
extern const void* const* const gQueryPhysicsRayCastEntityClassMethods;
extern long long gQueryGenericStringIsEmptyClassGuard;
extern game::cls::ClassDescriptor gQueryGenericStringIsEmptyClass;
extern const void* const* const gQueryGenericStringIsEmptyClassMethods;
extern long long gQueryAISchedulergetCurrentAIScheduleClassGuard;
extern game::cls::ClassDescriptor gQueryAISchedulergetCurrentAIScheduleClass;
extern const void* const* const gQueryAISchedulergetCurrentAIScheduleClassMethods;
extern long long gQueryTargetGetTargetInfoActorOrPositionClassGuard;
extern game::cls::ClassDescriptor gQueryTargetGetTargetInfoActorOrPositionClass;
extern const void* const* const gQueryTargetGetTargetInfoActorOrPositionClassMethods;
extern long long gQueryMathLessOrEqualF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathLessOrEqualF32Class;
extern const void* const* const gQueryMathLessOrEqualF32ClassMethods;
extern long long gQueryEventMemberIsEventMemberSomeReasonClassGuard;
extern game::cls::ClassDescriptor gQueryEventMemberIsEventMemberSomeReasonClass;
extern const void* const* const gQueryEventMemberIsEventMemberSomeReasonClassMethods;
extern long long gQueryGenericSearchActorByNameWithInstanceNameClassGuard;
extern game::cls::ClassDescriptor gQueryGenericSearchActorByNameWithInstanceNameClass;
extern const void* const* const gQueryGenericSearchActorByNameWithInstanceNameClassMethods;
extern long long gQueryMathMakeRotFromForwardClassGuard;
extern game::cls::ClassDescriptor gQueryMathMakeRotFromForwardClass;
extern const void* const* const gQueryMathMakeRotFromForwardClassMethods;
extern long long gQueryGetNaviAttentionInfoClassGuard;
extern game::cls::ClassDescriptor gQueryGetNaviAttentionInfoClass;
extern const void* const* const gQueryGetNaviAttentionInfoClassMethods;
extern long long gQueryMathSpeedMps2SpeedMpfClassGuard;
extern game::cls::ClassDescriptor gQueryMathSpeedMps2SpeedMpfClass;
extern const void* const* const gQueryMathSpeedMps2SpeedMpfClassMethods;
extern long long gQueryRiderGetRidingTargetInfoClassGuard;
extern game::cls::ClassDescriptor gQueryRiderGetRidingTargetInfoClass;
extern const void* const* const gQueryRiderGetRidingTargetInfoClassMethods;
extern long long gQueryMathCalcVectorAngleClassGuard;
extern game::cls::ClassDescriptor gQueryMathCalcVectorAngleClass;
extern const void* const* const gQueryMathCalcVectorAngleClassMethods;
extern long long gQueryAvoidDuplicationRandomChoiceClassGuard;
extern game::cls::ClassDescriptor gQueryAvoidDuplicationRandomChoiceClass;
extern const void* const* const gQueryAvoidDuplicationRandomChoiceClassMethods;
extern long long gQueryPerceptionFilterClassGuard;
extern game::cls::ClassDescriptor gQueryPerceptionFilterClass;
extern const void* const* const gQueryPerceptionFilterClassMethods;
extern long long gQueryPathfindingCheckLineOfSightClassGuard;
extern game::cls::ClassDescriptor gQueryPathfindingCheckLineOfSightClass;
extern const void* const* const gQueryPathfindingCheckLineOfSightClassMethods;
extern long long gQueryGetBundleActorNameClassGuard;
extern game::cls::ClassDescriptor gQueryGetBundleActorNameClass;
extern const void* const* const gQueryGetBundleActorNameClassMethods;
extern long long gQueryPhysicsGetRigidBodyTypeClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetRigidBodyTypeClass;
extern const void* const* const gQueryPhysicsGetRigidBodyTypeClassMethods;
extern long long gQueryMathCalcDirAndDistToTargetClassGuard;
extern game::cls::ClassDescriptor gQueryMathCalcDirAndDistToTargetClass;
extern const void* const* const gQueryMathCalcDirAndDistToTargetClassMethods;
extern long long gQueryPhysicsCctGetGravityClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCctGetGravityClass;
extern const void* const* const gQueryPhysicsCctGetGravityClassMethods;
extern long long gQueryPerceptionMakePerceiveDataListClassGuard;
extern game::cls::ClassDescriptor gQueryPerceptionMakePerceiveDataListClass;
extern const void* const* const gQueryPerceptionMakePerceiveDataListClassMethods;
extern long long gQueryPathfindingIsRequestingPathClassGuard;
extern game::cls::ClassDescriptor gQueryPathfindingIsRequestingPathClass;
extern const void* const* const gQueryPathfindingIsRequestingPathClassMethods;
extern long long gQueryNpcBalloonDisplayRestrictionMessageReceiverClassGuard;
extern game::cls::ClassDescriptor gQueryNpcBalloonDisplayRestrictionMessageReceiverClass;
extern const void* const* const gQueryNpcBalloonDisplayRestrictionMessageReceiverClassMethods;
extern long long gQueryLogicalDisjunctionClassGuard;
extern game::cls::ClassDescriptor gQueryLogicalDisjunctionClass;
extern const void* const* const gQueryLogicalDisjunctionClassMethods;
extern long long gQueryActorGetReferenceLinkSrcActorClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetReferenceLinkSrcActorClass;
extern const void* const* const gQueryActorGetReferenceLinkSrcActorClassMethods;
extern long long gQueryActorInputLinkIsValidClassGuard;
extern game::cls::ClassDescriptor gQueryActorInputLinkIsValidClass;
extern const void* const* const gQueryActorInputLinkIsValidClassMethods;
extern long long gHoldSensorHitInfoInvalidateRestartPosClassGuard;
extern game::cls::ClassDescriptor gHoldSensorHitInfoInvalidateRestartPosClass;
extern const void* const* const gHoldSensorHitInfoInvalidateRestartPosClassMethods;
void* castNode_806a5980(void* node, const game::cls::ClassDescriptor* requested);
extern long long gHoldSensorHitInfoSendClimbCtrlGuideClassGuard;
extern game::cls::ClassDescriptor gHoldSensorHitInfoSendClimbCtrlGuideClass;
extern const void* const* const gHoldSensorHitInfoSendClimbCtrlGuideClassMethods;
extern long long gHoldSensorHitInfoSendSwapRestartPosClassGuard;
extern game::cls::ClassDescriptor gHoldSensorHitInfoSendSwapRestartPosClass;
extern const void* const* const gHoldSensorHitInfoSendSwapRestartPosClassMethods;
extern long long gHoldSensorHitInfoSendJumpCtrlGuideClassGuard;
extern game::cls::ClassDescriptor gHoldSensorHitInfoSendJumpCtrlGuideClass;
extern const void* const* const gHoldSensorHitInfoSendJumpCtrlGuideClassMethods;
extern long long gNode_83b85a10ClassGuard;
extern game::cls::ClassDescriptor gNode_83b85a10Class;
extern const void* const* const gNode_83b85a10ClassMethods;
void* castNode_80747c50(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82f2cb90ClassGuard;
extern game::cls::ClassDescriptor gNode_82f2cb90Class;
extern const void* const* const gNode_82f2cb90ClassMethods;
void* castNode_808ee210(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82d90410ClassGuard;
extern game::cls::ClassDescriptor gNode_82d90410Class;
extern const void* const* const gNode_82d90410ClassMethods;
extern long long gNode_8398c260ClassGuard;
extern game::cls::ClassDescriptor gNode_8398c260Class;
extern const void* const* const gNode_8398c260ClassMethods;
extern long long gNode_82d713a0ClassGuard;
extern game::cls::ClassDescriptor gNode_82d713a0Class;
extern const void* const* const gNode_82d713a0ClassMethods;
extern long long gNode_83918e60ClassGuard;
extern game::cls::ClassDescriptor gNode_83918e60Class;
extern const void* const* const gNode_83918e60ClassMethods;
extern long long gNode_83918760ClassGuard;
extern game::cls::ClassDescriptor gNode_83918760Class;
extern const void* const* const gNode_83918760ClassMethods;
extern long long gNode_839181d0ClassGuard;
extern game::cls::ClassDescriptor gNode_839181d0Class;
extern const void* const* const gNode_839181d0ClassMethods;
extern long long gNode_839189a0ClassGuard;
extern game::cls::ClassDescriptor gNode_839189a0Class;
extern const void* const* const gNode_839189a0ClassMethods;
extern long long gNode_83918b20ClassGuard;
extern game::cls::ClassDescriptor gNode_83918b20Class;
extern const void* const* const gNode_83918b20ClassMethods;
extern long long gNode_83918350ClassGuard;
extern game::cls::ClassDescriptor gNode_83918350Class;
extern const void* const* const gNode_83918350ClassMethods;
extern long long gNode_83918de0ClassGuard;
extern game::cls::ClassDescriptor gNode_83918de0Class;
extern const void* const* const gNode_83918de0ClassMethods;
extern long long gNode_83918660ClassGuard;
extern game::cls::ClassDescriptor gNode_83918660Class;
extern const void* const* const gNode_83918660ClassMethods;
extern long long gNode_83996540ClassGuard;
extern game::cls::ClassDescriptor gNode_83996540Class;
extern const void* const* const gNode_83996540ClassMethods;
extern long long gNode_83918a20ClassGuard;
extern game::cls::ClassDescriptor gNode_83918a20Class;
extern const void* const* const gNode_83918a20ClassMethods;
extern long long gNode_82d8f790ClassGuard;
extern game::cls::ClassDescriptor gNode_82d8f790Class;
extern const void* const* const gNode_82d8f790ClassMethods;
extern long long gNode_82d8f430ClassGuard;
extern game::cls::ClassDescriptor gNode_82d8f430Class;
extern const void* const* const gNode_82d8f430ClassMethods;
extern long long gNode_82d8f150ClassGuard;
extern game::cls::ClassDescriptor gNode_82d8f150Class;
extern const void* const* const gNode_82d8f150ClassMethods;
extern long long gNode_82d8f4b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82d8f4b0Class;
extern const void* const* const gNode_82d8f4b0ClassMethods;
extern long long gNode_82d8f910ClassGuard;
extern game::cls::ClassDescriptor gNode_82d8f910Class;
extern const void* const* const gNode_82d8f910ClassMethods;
extern long long gNode_83918250ClassGuard;
extern game::cls::ClassDescriptor gNode_83918250Class;
extern const void* const* const gNode_83918250ClassMethods;
extern long long gNode_839964c0ClassGuard;
extern game::cls::ClassDescriptor gNode_839964c0Class;
extern const void* const* const gNode_839964c0ClassMethods;
extern long long gNode_83918aa0ClassGuard;
extern game::cls::ClassDescriptor gNode_83918aa0Class;
extern const void* const* const gNode_83918aa0ClassMethods;
extern long long gNode_82d90490ClassGuard;
extern game::cls::ClassDescriptor gNode_82d90490Class;
extern const void* const* const gNode_82d90490ClassMethods;
extern long long gNode_839190a0ClassGuard;
extern game::cls::ClassDescriptor gNode_839190a0Class;
extern const void* const* const gNode_839190a0ClassMethods;
extern long long gNode_839183d0ClassGuard;
extern game::cls::ClassDescriptor gNode_839183d0Class;
extern const void* const* const gNode_839183d0ClassMethods;
extern long long gNode_839182d0ClassGuard;
extern game::cls::ClassDescriptor gNode_839182d0Class;
extern const void* const* const gNode_839182d0ClassMethods;
extern long long gNode_839186e0ClassGuard;
extern game::cls::ClassDescriptor gNode_839186e0Class;
extern const void* const* const gNode_839186e0ClassMethods;
extern long long gNode_83918ba0ClassGuard;
extern game::cls::ClassDescriptor gNode_83918ba0Class;
extern const void* const* const gNode_83918ba0ClassMethods;
extern long long gNode_82d70e40ClassGuard;
extern game::cls::ClassDescriptor gNode_82d70e40Class;
extern const void* const* const gNode_82d70e40ClassMethods;
extern long long gNode_8398bff0ClassGuard;
extern game::cls::ClassDescriptor gNode_8398bff0Class;
extern const void* const* const gNode_8398bff0ClassMethods;
extern long long gNode_8398c2e0ClassGuard;
extern game::cls::ClassDescriptor gNode_8398c2e0Class;
extern const void* const* const gNode_8398c2e0ClassMethods;
extern long long gNode_831c1e60ClassGuard;
extern game::cls::ClassDescriptor gNode_831c1e60Class;
extern const void* const* const gNode_831c1e60ClassMethods;
extern long long gNode_82f2cc10ClassGuard;
extern game::cls::ClassDescriptor gNode_82f2cc10Class;
extern const void* const* const gNode_82f2cc10ClassMethods;
extern long long gQueryNpcGetReceiveIntrestTypeClassGuard;
extern game::cls::ClassDescriptor gQueryNpcGetReceiveIntrestTypeClass;
extern const void* const* const gQueryNpcGetReceiveIntrestTypeClassMethods;
extern long long gQueryBSAGetActionVerbClassGuard;
extern game::cls::ClassDescriptor gQueryBSAGetActionVerbClass;
extern const void* const* const gQueryBSAGetActionVerbClassMethods;
extern long long gQueryPerceptionGetPerceiveDataFromListClassGuard;
extern game::cls::ClassDescriptor gQueryPerceptionGetPerceiveDataFromListClass;
extern const void* const* const gQueryPerceptionGetPerceiveDataFromListClassMethods;
extern long long gQueryMathF32Max2ClassGuard;
extern game::cls::ClassDescriptor gQueryMathF32Max2Class;
extern const void* const* const gQueryMathF32Max2ClassMethods;
extern long long gQueryAIScheduleGetRailTraceTargetPosClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetRailTraceTargetPosClass;
extern const void* const* const gQueryAIScheduleGetRailTraceTargetPosClassMethods;
extern long long gQueryGenericIsGameCameraLockOnClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsGameCameraLockOnClass;
extern const void* const* const gQueryGenericIsGameCameraLockOnClassMethods;
extern long long gQueryCalcTargetAngleSubsClassGuard;
extern game::cls::ClassDescriptor gQueryCalcTargetAngleSubsClass;
extern const void* const* const gQueryCalcTargetAngleSubsClassMethods;
extern long long gQueryMathCrossVectorClassGuard;
extern game::cls::ClassDescriptor gQueryMathCrossVectorClass;
extern const void* const* const gQueryMathCrossVectorClassMethods;
extern long long gQueryGenericgetActiveCameraEntityByLayerIDClassGuard;
extern game::cls::ClassDescriptor gQueryGenericgetActiveCameraEntityByLayerIDClass;
extern const void* const* const gQueryGenericgetActiveCameraEntityByLayerIDClassMethods;
extern long long gQueryAIScheduleGetEventTurnTypeClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetEventTurnTypeClass;
extern const void* const* const gQueryAIScheduleGetEventTurnTypeClassMethods;
extern long long gQueryActorNameFromActorFileNameClassGuard;
extern game::cls::ClassDescriptor gQueryActorNameFromActorFileNameClass;
extern const void* const* const gQueryActorNameFromActorFileNameClassMethods;
extern long long gQuerySelectStringByBoolClassGuard;
extern game::cls::ClassDescriptor gQuerySelectStringByBoolClass;
extern const void* const* const gQuerySelectStringByBoolClassMethods;
extern long long gQueryActorIsTagOnFromActorClassGuard;
extern game::cls::ClassDescriptor gQueryActorIsTagOnFromActorClass;
extern const void* const* const gQueryActorIsTagOnFromActorClassMethods;
extern long long gQueryASIsPlayingSpecifySkeletalAnimationClassGuard;
extern game::cls::ClassDescriptor gQueryASIsPlayingSpecifySkeletalAnimationClass;
extern const void* const* const gQueryASIsPlayingSpecifySkeletalAnimationClassMethods;
extern long long gQueryNpcIsCrouchRideHorseClassGuard;
extern game::cls::ClassDescriptor gQueryNpcIsCrouchRideHorseClass;
extern const void* const* const gQueryNpcIsCrouchRideHorseClassMethods;
extern long long gQueryMathRandomF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathRandomF32Class;
extern const void* const* const gQueryMathRandomF32ClassMethods;
extern long long gQueryIsOnAmiiboMaskTalkFlagClassGuard;
extern game::cls::ClassDescriptor gQueryIsOnAmiiboMaskTalkFlagClass;
extern const void* const* const gQueryIsOnAmiiboMaskTalkFlagClassMethods;
extern long long gQueryBlackboardGetBoolNoErrorClassGuard;
extern game::cls::ClassDescriptor gQueryBlackboardGetBoolNoErrorClass;
extern const void* const* const gQueryBlackboardGetBoolNoErrorClassMethods;
extern long long gQueryMathVec3fMat33fToMtx34fClassGuard;
extern game::cls::ClassDescriptor gQueryMathVec3fMat33fToMtx34fClass;
extern const void* const* const gQueryMathVec3fMat33fToMtx34fClassMethods;
extern long long gQueryMessageBombInsideLargePotReceiveClassGuard;
extern game::cls::ClassDescriptor gQueryMessageBombInsideLargePotReceiveClass;
extern const void* const* const gQueryMessageBombInsideLargePotReceiveClassMethods;
extern long long gQueryActorGetHomeRotationClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetHomeRotationClass;
extern const void* const* const gQueryActorGetHomeRotationClassMethods;
extern long long gQueryEquipmentUserCheckIsEquippedStaticClassGuard;
extern game::cls::ClassDescriptor gQueryEquipmentUserCheckIsEquippedStaticClass;
extern const void* const* const gQueryEquipmentUserCheckIsEquippedStaticClassMethods;
extern long long gQueryGetVolatileGeneralPurposeFlagClassGuard;
extern game::cls::ClassDescriptor gQueryGetVolatileGeneralPurposeFlagClass;
extern const void* const* const gQueryGetVolatileGeneralPurposeFlagClassMethods;
extern long long gQueryIsBBNavimeshHandleIsSearchingClassGuard;
extern game::cls::ClassDescriptor gQueryIsBBNavimeshHandleIsSearchingClass;
extern const void* const* const gQueryIsBBNavimeshHandleIsSearchingClassMethods;
extern long long gQueryIsOnMaskTalkFlagClassGuard;
extern game::cls::ClassDescriptor gQueryIsOnMaskTalkFlagClass;
extern const void* const* const gQueryIsOnMaskTalkFlagClassMethods;
extern long long gQueryAIScheduleIsFloatingWaterClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsFloatingWaterClass;
extern const void* const* const gQueryAIScheduleIsFloatingWaterClassMethods;
extern long long gQueryPhysicsGetLaunchVelocityByAngleClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetLaunchVelocityByAngleClass;
extern const void* const* const gQueryPhysicsGetLaunchVelocityByAngleClassMethods;
extern long long gQueryRiderGetRidingTargetInfoAsQuadrupedClassGuard;
extern game::cls::ClassDescriptor gQueryRiderGetRidingTargetInfoAsQuadrupedClass;
extern const void* const* const gQueryRiderGetRidingTargetInfoAsQuadrupedClassMethods;
extern long long gQueryNpcSecurityGuardIsSecurityModeClassGuard;
extern game::cls::ClassDescriptor gQueryNpcSecurityGuardIsSecurityModeClass;
extern const void* const* const gQueryNpcSecurityGuardIsSecurityModeClassMethods;
extern long long gQueryPhysicsGetBoneModifierIndexClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetBoneModifierIndexClass;
extern const void* const* const gQueryPhysicsGetBoneModifierIndexClassMethods;
extern long long gQueryRiderIsRidingGetRidableTypeGetRidingModeClassGuard;
extern game::cls::ClassDescriptor gQueryRiderIsRidingGetRidableTypeGetRidingModeClass;
extern const void* const* const gQueryRiderIsRidingGetRidableTypeGetRidingModeClassMethods;
extern long long gQueryWorldInfoGetIsIndoorClassGuard;
extern game::cls::ClassDescriptor gQueryWorldInfoGetIsIndoorClass;
extern const void* const* const gQueryWorldInfoGetIsIndoorClassMethods;
extern long long gQueryIsPlayingMainEventClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayingMainEventClass;
extern const void* const* const gQueryIsPlayingMainEventClassMethods;
extern long long gQueryAIScheduleIsArrivedClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsArrivedClass;
extern const void* const* const gQueryAIScheduleIsArrivedClassMethods;
extern long long gQueryMathLessS32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathLessS32Class;
extern const void* const* const gQueryMathLessS32ClassMethods;
extern long long gQueryNaviIsNaviFlagClassGuard;
extern game::cls::ClassDescriptor gQueryNaviIsNaviFlagClass;
extern const void* const* const gQueryNaviIsNaviFlagClassMethods;
extern long long gQueryActorGetPosFromGameActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetPosFromGameActorLinkClass;
extern const void* const* const gQueryActorGetPosFromGameActorLinkClassMethods;
extern long long gQueryEventMemberIsEventPerformerClassGuard;
extern game::cls::ClassDescriptor gQueryEventMemberIsEventPerformerClass;
extern const void* const* const gQueryEventMemberIsEventPerformerClassMethods;
extern long long gExecutePlayerCameraEventTalkAIRetClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerCameraEventTalkAIRetClass;
extern const void* const* const gExecutePlayerCameraEventTalkAIRetClassMethods;
void* castNode_809a14b0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryMathGetMtxBaseVectorClassGuard;
extern game::cls::ClassDescriptor gQueryMathGetMtxBaseVectorClass;
extern const void* const* const gQueryMathGetMtxBaseVectorClassMethods;
void* castNode_809a2e00(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryMathLessF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathLessF32Class;
extern const void* const* const gQueryMathLessF32ClassMethods;
extern long long gQueryMathCalcVectorDistanceClassGuard;
extern game::cls::ClassDescriptor gQueryMathCalcVectorDistanceClass;
extern const void* const* const gQueryMathCalcVectorDistanceClassMethods;
extern long long gQueryPhysicsGetRigidBodySensorByIndexClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetRigidBodySensorByIndexClass;
extern const void* const* const gQueryPhysicsGetRigidBodySensorByIndexClassMethods;
extern long long gQueryGenericGetTotalStepRateClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetTotalStepRateClass;
extern const void* const* const gQueryGenericGetTotalStepRateClassMethods;
extern long long gQueryMathfClamp2ClassGuard;
extern game::cls::ClassDescriptor gQueryMathfClamp2Class;
extern const void* const* const gQueryMathfClamp2ClassMethods;
extern long long gQueryActorGetMat33FClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetMat33FClass;
extern const void* const* const gQueryActorGetMat33FClassMethods;
extern long long gQueryMathDotVectorClassGuard;
extern game::cls::ClassDescriptor gQueryMathDotVectorClass;
extern const void* const* const gQueryMathDotVectorClassMethods;
extern long long gQueryControllerTrigMaskCheckerClassGuard;
extern game::cls::ClassDescriptor gQueryControllerTrigMaskCheckerClass;
extern const void* const* const gQueryControllerTrigMaskCheckerClassMethods;
extern long long gQueryControllerGetMaskClassGuard;
extern game::cls::ClassDescriptor gQueryControllerGetMaskClass;
extern const void* const* const gQueryControllerGetMaskClassMethods;
extern long long gQueryASGetHoldEventTransClassGuard;
extern game::cls::ClassDescriptor gQueryASGetHoldEventTransClass;
extern const void* const* const gQueryASGetHoldEventTransClassMethods;
void* castNode_809a9020(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryASGetHoldEventChanceAttackAfterClassGuard;
extern game::cls::ClassDescriptor gQueryASGetHoldEventChanceAttackAfterClass;
extern const void* const* const gQueryASGetHoldEventChanceAttackAfterClassMethods;
extern long long gQueryASGetHoldEventAnmGroupClassGuard;
extern game::cls::ClassDescriptor gQueryASGetHoldEventAnmGroupClass;
extern const void* const* const gQueryASGetHoldEventAnmGroupClassMethods;
extern long long gQueryASGetHoldEventRollingClassGuard;
extern game::cls::ClassDescriptor gQueryASGetHoldEventRollingClass;
extern const void* const* const gQueryASGetHoldEventRollingClassMethods;
extern long long gQueryASGetHoldEventLimitLookIKClassGuard;
extern game::cls::ClassDescriptor gQueryASGetHoldEventLimitLookIKClass;
extern const void* const* const gQueryASGetHoldEventLimitLookIKClassMethods;
extern long long gQueryActorGetPostionAndRotationClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetPostionAndRotationClass;
extern const void* const* const gQueryActorGetPostionAndRotationClassMethods;
extern long long gQueryMathNormalizeVectorClassGuard;
extern game::cls::ClassDescriptor gQueryMathNormalizeVectorClass;
extern const void* const* const gQueryMathNormalizeVectorClassMethods;
extern long long gQueryASGetTriggerEventFadeStartClassGuard;
extern game::cls::ClassDescriptor gQueryASGetTriggerEventFadeStartClass;
extern const void* const* const gQueryASGetTriggerEventFadeStartClassMethods;
extern long long gQueryASGetTriggerEventBreakClassGuard;
extern game::cls::ClassDescriptor gQueryASGetTriggerEventBreakClass;
extern const void* const* const gQueryASGetTriggerEventBreakClassMethods;
extern long long gQueryASGetTriggerEventShowClassGuard;
extern game::cls::ClassDescriptor gQueryASGetTriggerEventShowClass;
extern const void* const* const gQueryASGetTriggerEventShowClassMethods;
extern long long gQueryASGetTriggerEventParameterChangeClassGuard;
extern game::cls::ClassDescriptor gQueryASGetTriggerEventParameterChangeClass;
extern const void* const* const gQueryASGetTriggerEventParameterChangeClassMethods;
extern long long gQueryXYZVectorToXZVectorClassGuard;
extern game::cls::ClassDescriptor gQueryXYZVectorToXZVectorClass;
extern const void* const* const gQueryXYZVectorToXZVectorClassMethods;
extern long long gQueryMathGetVectorLengthClassGuard;
extern game::cls::ClassDescriptor gQueryMathGetVectorLengthClass;
extern const void* const* const gQueryMathGetVectorLengthClassMethods;
extern long long gQueryIsPlayerChildClassGuard;
extern game::cls::ClassDescriptor gQueryIsPlayerChildClass;
extern const void* const* const gQueryIsPlayerChildClassMethods;
extern long long gQueryBSAGetBrainVerbClassGuard;
extern game::cls::ClassDescriptor gQueryBSAGetBrainVerbClass;
extern const void* const* const gQueryBSAGetBrainVerbClassMethods;
extern long long gQueryBSAGetActionVerbStatusClassGuard;
extern game::cls::ClassDescriptor gQueryBSAGetActionVerbStatusClass;
extern const void* const* const gQueryBSAGetActionVerbStatusClassMethods;
extern long long gQueryGetActorVelocityFromDisplacementFromActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryGetActorVelocityFromDisplacementFromActorLinkClass;
extern const void* const* const gQueryGetActorVelocityFromDisplacementFromActorLinkClassMethods;
extern long long gQueryMathApproachVector3ClassGuard;
extern game::cls::ClassDescriptor gQueryMathApproachVector3Class;
extern const void* const* const gQueryMathApproachVector3ClassMethods;
extern long long gQueryGenericIsRequestDeleteOrSleepOrFadingOutClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsRequestDeleteOrSleepOrFadingOutClass;
extern const void* const* const gQueryGenericIsRequestDeleteOrSleepOrFadingOutClassMethods;
extern long long gQuerySelectBoolByBoolClassGuard;
extern game::cls::ClassDescriptor gQuerySelectBoolByBoolClass;
extern const void* const* const gQuerySelectBoolByBoolClassMethods;
extern long long gQueryMathAxisRotationClassGuard;
extern game::cls::ClassDescriptor gQueryMathAxisRotationClass;
extern const void* const* const gQueryMathAxisRotationClassMethods;
extern long long gQueryASCheckEnableAndSearchPartialSlotClassGuard;
extern game::cls::ClassDescriptor gQueryASCheckEnableAndSearchPartialSlotClass;
extern const void* const* const gQueryASCheckEnableAndSearchPartialSlotClassMethods;
extern long long gQueryActorHolderIsValidActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryActorHolderIsValidActorLinkClass;
extern const void* const* const gQueryActorHolderIsValidActorLinkClassMethods;
extern long long gQueryPhysicsGetRigidBodyMotionTypeEntityClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetRigidBodyMotionTypeEntityClass;
extern const void* const* const gQueryPhysicsGetRigidBodyMotionTypeEntityClassMethods;
extern long long gQueryLiftableIsPutStateClassGuard;
extern game::cls::ClassDescriptor gQueryLiftableIsPutStateClass;
extern const void* const* const gQueryLiftableIsPutStateClassMethods;
extern long long gQueryMathEqualF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathEqualF32Class;
extern const void* const* const gQueryMathEqualF32ClassMethods;
extern long long gQueryLiftableIsThrownStateClassGuard;
extern game::cls::ClassDescriptor gQueryLiftableIsThrownStateClass;
extern const void* const* const gQueryLiftableIsThrownStateClassMethods;
extern long long gQueryASGetHoldEventClassGuard;
extern game::cls::ClassDescriptor gQueryASGetHoldEventClass;
extern const void* const* const gQueryASGetHoldEventClassMethods;
extern long long gQueryReceiveEventProxyRequestMessageClassGuard;
extern game::cls::ClassDescriptor gQueryReceiveEventProxyRequestMessageClass;
extern const void* const* const gQueryReceiveEventProxyRequestMessageClassMethods;
extern long long gQueryMathRotateAroundAxisYClassGuard;
extern game::cls::ClassDescriptor gQueryMathRotateAroundAxisYClass;
extern const void* const* const gQueryMathRotateAroundAxisYClassMethods;
extern long long gQueryAIScheduleIsWaitingAtRailPointClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsWaitingAtRailPointClass;
extern const void* const* const gQueryAIScheduleIsWaitingAtRailPointClassMethods;
extern long long gQueryMakeMatrixFromFrontUpClassGuard;
extern game::cls::ClassDescriptor gQueryMakeMatrixFromFrontUpClass;
extern const void* const* const gQueryMakeMatrixFromFrontUpClassMethods;
extern long long gQueryASGetCurrentFrameClassGuard;
extern game::cls::ClassDescriptor gQueryASGetCurrentFrameClass;
extern const void* const* const gQueryASGetCurrentFrameClassMethods;
extern long long gQueryNpcIsGoBackHomeClassGuard;
extern game::cls::ClassDescriptor gQueryNpcIsGoBackHomeClass;
extern const void* const* const gQueryNpcIsGoBackHomeClassMethods;
extern long long gQueryAIScheduleIsInRailTraceRatePosClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsInRailTraceRatePosClass;
extern const void* const* const gQueryAIScheduleIsInRailTraceRatePosClassMethods;
extern long long gQueryAIScheduleIsArriveTransformFixedClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsArriveTransformFixedClass;
extern const void* const* const gQueryAIScheduleIsArriveTransformFixedClassMethods;
extern long long gQueryMat33AndTransToMat34ClassGuard;
extern game::cls::ClassDescriptor gQueryMat33AndTransToMat34Class;
extern const void* const* const gQueryMat33AndTransToMat34ClassMethods;
extern long long gQuerySelectS32ByBoolClassGuard;
extern game::cls::ClassDescriptor gQuerySelectS32ByBoolClass;
extern const void* const* const gQuerySelectS32ByBoolClassMethods;
extern long long gQueryPhysicsCctGetForwardDirClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCctGetForwardDirClass;
extern const void* const* const gQueryPhysicsCctGetForwardDirClassMethods;
extern long long gQueryAIScheduleIsSleepBedAndGroundClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsSleepBedAndGroundClass;
extern const void* const* const gQueryAIScheduleIsSleepBedAndGroundClassMethods;
extern long long gQueryMathRandomInRangeF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathRandomInRangeF32Class;
extern const void* const* const gQueryMathRandomInRangeF32ClassMethods;
extern long long gQueryAIScheduleIsOwnerSleepingClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsOwnerSleepingClass;
extern const void* const* const gQueryAIScheduleIsOwnerSleepingClassMethods;
extern long long gQueryGetGameDataPathToNameClassGuard;
extern game::cls::ClassDescriptor gQueryGetGameDataPathToNameClass;
extern const void* const* const gQueryGetGameDataPathToNameClassMethods;
extern long long gQueryBSAGetSleepPosInBedClassGuard;
extern game::cls::ClassDescriptor gQueryBSAGetSleepPosInBedClass;
extern const void* const* const gQueryBSAGetSleepPosInBedClassMethods;
extern long long gQueryShootableGetStateClassGuard;
extern game::cls::ClassDescriptor gQueryShootableGetStateClass;
extern const void* const* const gQueryShootableGetStateClassMethods;
extern long long gQueryAIScheduleGetChaseStateClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetChaseStateClass;
extern const void* const* const gQueryAIScheduleGetChaseStateClassMethods;
extern long long gQueryCameraGetTargetActorClassGuard;
extern game::cls::ClassDescriptor gQueryCameraGetTargetActorClass;
extern const void* const* const gQueryCameraGetTargetActorClassMethods;
extern long long gQueryAIScheduleGetVectorDegree180ClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetVectorDegree180Class;
extern const void* const* const gQueryAIScheduleGetVectorDegree180ClassMethods;
extern long long gQueryAIScheduleGetGatheringASNameClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetGatheringASNameClass;
extern const void* const* const gQueryAIScheduleGetGatheringASNameClassMethods;
extern long long gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClassGuard;
extern game::cls::ClassDescriptor gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClass;
extern const void* const* const gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClassMethods;
extern long long gQueryDungeonGetPlayerPosClassGuard;
extern game::cls::ClassDescriptor gQueryDungeonGetPlayerPosClass;
extern const void* const* const gQueryDungeonGetPlayerPosClassMethods;
extern long long gQueryGenericGetActorPosFromInputClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetActorPosFromInputClass;
extern const void* const* const gQueryGenericGetActorPosFromInputClassMethods;
extern long long gQueryMathMatrix33fGetBaseClassGuard;
extern game::cls::ClassDescriptor gQueryMathMatrix33fGetBaseClass;
extern const void* const* const gQueryMathMatrix33fGetBaseClassMethods;
extern long long gQueryAIScheduleGetTargetAnchorClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetTargetAnchorClass;
extern const void* const* const gQueryAIScheduleGetTargetAnchorClassMethods;
extern long long gQueryAttentionSenderIsReservedDoActionClassGuard;
extern game::cls::ClassDescriptor gQueryAttentionSenderIsReservedDoActionClass;
extern const void* const* const gQueryAttentionSenderIsReservedDoActionClassMethods;
extern long long gQueryAIScheduleIsGetUpWhenTalkClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleIsGetUpWhenTalkClass;
extern const void* const* const gQueryAIScheduleIsGetUpWhenTalkClassMethods;
extern long long gQueryGetEmotionClassGuard;
extern game::cls::ClassDescriptor gQueryGetEmotionClass;
extern const void* const* const gQueryGetEmotionClassMethods;
extern long long gQueryNpcIsActiveOcarinaReactionClassGuard;
extern game::cls::ClassDescriptor gQueryNpcIsActiveOcarinaReactionClass;
extern const void* const* const gQueryNpcIsActiveOcarinaReactionClassMethods;
extern long long gQueryAIScheduleGetGreetTypeClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetGreetTypeClass;
extern const void* const* const gQueryAIScheduleGetGreetTypeClassMethods;
extern long long gQueryPhysicsCastRigidBodyEntityToRigidBodyClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsCastRigidBodyEntityToRigidBodyClass;
extern const void* const* const gQueryPhysicsCastRigidBodyEntityToRigidBodyClassMethods;
extern long long gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClass;
extern const void* const* const gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClassMethods;
extern long long gQueryMakeMatrixFromUpFrontClassGuard;
extern game::cls::ClassDescriptor gQueryMakeMatrixFromUpFrontClass;
extern const void* const* const gQueryMakeMatrixFromUpFrontClassMethods;
extern long long gQueryFormatStringFromFloatClassGuard;
extern game::cls::ClassDescriptor gQueryFormatStringFromFloatClass;
extern const void* const* const gQueryFormatStringFromFloatClassMethods;
extern long long gQueryMathClampF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathClampF32Class;
extern const void* const* const gQueryMathClampF32ClassMethods;
extern long long gQueryPouchContentGetSpecialDealFromActorInfoClassGuard;
extern game::cls::ClassDescriptor gQueryPouchContentGetSpecialDealFromActorInfoClass;
extern const void* const* const gQueryPouchContentGetSpecialDealFromActorInfoClassMethods;
extern long long gQueryEquipmentUserCheckIsEquippedClassGuard;
extern game::cls::ClassDescriptor gQueryEquipmentUserCheckIsEquippedClass;
extern const void* const* const gQueryEquipmentUserCheckIsEquippedClassMethods;
extern long long gQueryModelBindIsBoundByActorClassGuard;
extern game::cls::ClassDescriptor gQueryModelBindIsBoundByActorClass;
extern const void* const* const gQueryModelBindIsBoundByActorClassMethods;
extern long long gQueryAIScheduleGetEmotionClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetEmotionClass;
extern const void* const* const gQueryAIScheduleGetEmotionClassMethods;
extern long long gQueryEquipmentHasWeaponEquippedClassGuard;
extern game::cls::ClassDescriptor gQueryEquipmentHasWeaponEquippedClass;
extern const void* const* const gQueryEquipmentHasWeaponEquippedClassMethods;
}

namespace game::cls {

[[gnu::noinline]] void* QueryGenericGetInstanceId::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetInstanceIdClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericGetInstanceIdClassGuard)) {
            gQueryGenericGetInstanceIdClass.methods = gQueryGenericGetInstanceIdClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetInstanceIdClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetInstanceIdClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryHaveTalked::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryHaveTalkedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryHaveTalkedClassGuard)) {
            gQueryHaveTalkedClass.methods = gQueryHaveTalkedClassMethods + 2;
            __cxa_guard_release(&gQueryHaveTalkedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryHaveTalkedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryReceiveShopItemMessage::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryReceiveShopItemMessageClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryReceiveShopItemMessageClassGuard)) {
            gQueryReceiveShopItemMessageClass.methods = gQueryReceiveShopItemMessageClassMethods + 2;
            __cxa_guard_release(&gQueryReceiveShopItemMessageClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryReceiveShopItemMessageClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPerceptionExtractPerceiveData::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPerceptionExtractPerceiveDataClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPerceptionExtractPerceiveDataClassGuard)) {
            gQueryPerceptionExtractPerceiveDataClass.methods = gQueryPerceptionExtractPerceiveDataClassMethods + 2;
            __cxa_guard_release(&gQueryPerceptionExtractPerceiveDataClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPerceptionExtractPerceiveDataClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathMat33fGetElements::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathMat33fGetElementsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathMat33fGetElementsClassGuard)) {
            gQueryMathMat33fGetElementsClass.methods = gQueryMathMat33fGetElementsClassMethods + 2;
            __cxa_guard_release(&gQueryMathMat33fGetElementsClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathMat33fGetElementsClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetSelectItemStockNum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetSelectItemStockNumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetSelectItemStockNumClassGuard)) {
            gQueryGetSelectItemStockNumClass.methods = gQueryGetSelectItemStockNumClassMethods + 2;
            __cxa_guard_release(&gQueryGetSelectItemStockNumClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetSelectItemStockNumClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsDisplayTerrorMessageOnly::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsDisplayTerrorMessageOnlyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsDisplayTerrorMessageOnlyClassGuard)) {
            gQueryAIScheduleIsDisplayTerrorMessageOnlyClass.methods = gQueryAIScheduleIsDisplayTerrorMessageOnlyClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsDisplayTerrorMessageOnlyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsDisplayTerrorMessageOnlyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsOnRecentTalkFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsOnRecentTalkFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsOnRecentTalkFlagClassGuard)) {
            gQueryIsOnRecentTalkFlagClass.methods = gQueryIsOnRecentTalkFlagClassMethods + 2;
            __cxa_guard_release(&gQueryIsOnRecentTalkFlagClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsOnRecentTalkFlagClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetBoolSimple::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetBoolSimpleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetBoolSimpleClassGuard)) {
            gQueryGetBoolSimpleClass.methods = gQueryGetBoolSimpleClassMethods + 2;
            __cxa_guard_release(&gQueryGetBoolSimpleClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetBoolSimpleClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsEventContinueArrivalAS::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsEventContinueArrivalASClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsEventContinueArrivalASClassGuard)) {
            gQueryAIScheduleIsEventContinueArrivalASClass.methods = gQueryAIScheduleIsEventContinueArrivalASClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsEventContinueArrivalASClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsEventContinueArrivalASClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNpcSpreadTerrorMessageReceiver::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcSpreadTerrorMessageReceiverClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcSpreadTerrorMessageReceiverClassGuard)) {
            gQueryNpcSpreadTerrorMessageReceiverClass.methods = gQueryNpcSpreadTerrorMessageReceiverClassMethods + 2;
            __cxa_guard_release(&gQueryNpcSpreadTerrorMessageReceiverClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcSpreadTerrorMessageReceiverClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDoorShutterGetMoveTargetPosition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDoorShutterGetMoveTargetPositionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDoorShutterGetMoveTargetPositionClassGuard)) {
            gQueryDoorShutterGetMoveTargetPositionClass.methods = gQueryDoorShutterGetMoveTargetPositionClassMethods + 2;
            __cxa_guard_release(&gQueryDoorShutterGetMoveTargetPositionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDoorShutterGetMoveTargetPositionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPathfindingGetState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPathfindingGetStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPathfindingGetStateClassGuard)) {
            gQueryPathfindingGetStateClass.methods = gQueryPathfindingGetStateClassMethods + 2;
            __cxa_guard_release(&gQueryPathfindingGetStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPathfindingGetStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySplitMessageIDToMstxtAndLabel::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySplitMessageIDToMstxtAndLabelClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySplitMessageIDToMstxtAndLabelClassGuard)) {
            gQuerySplitMessageIDToMstxtAndLabelClass.methods = gQuerySplitMessageIDToMstxtAndLabelClassMethods + 2;
            __cxa_guard_release(&gQuerySplitMessageIDToMstxtAndLabelClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySplitMessageIDToMstxtAndLabelClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetBalloonMessageDisplayRestrictionInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClassGuard)) {
            gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClass.methods = gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetBalloonMessageDisplayRestrictionInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySensorHitGetAtHitInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySensorHitGetAtHitInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySensorHitGetAtHitInfoClassGuard)) {
            gQuerySensorHitGetAtHitInfoClass.methods = gQuerySensorHitGetAtHitInfoClassMethods + 2;
            __cxa_guard_release(&gQuerySensorHitGetAtHitInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySensorHitGetAtHitInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASGetTriggerEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetTriggerEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetTriggerEventClassGuard)) {
            gQueryASGetTriggerEventClass.methods = gQueryASGetTriggerEventClassMethods + 2;
            __cxa_guard_release(&gQueryASGetTriggerEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetTriggerEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetArrivalASName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetArrivalASNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetArrivalASNameClassGuard)) {
            gQueryAIScheduleGetArrivalASNameClass.methods = gQueryAIScheduleGetArrivalASNameClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetArrivalASNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetArrivalASNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetHomePosition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetHomePositionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetHomePositionClassGuard)) {
            gQueryActorGetHomePositionClass.methods = gQueryActorGetHomePositionClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetHomePositionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetHomePositionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraGetGameCameraWorldPosition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraGetGameCameraWorldPositionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraGetGameCameraWorldPositionClassGuard)) {
            gQueryCameraGetGameCameraWorldPositionClass.methods = gQueryCameraGetGameCameraWorldPositionClassMethods + 2;
            __cxa_guard_release(&gQueryCameraGetGameCameraWorldPositionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraGetGameCameraWorldPositionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryFormatStringFromInt::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryFormatStringFromIntClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryFormatStringFromIntClassGuard)) {
            gQueryFormatStringFromIntClass.methods = gQueryFormatStringFromIntClassMethods + 2;
            __cxa_guard_release(&gQueryFormatStringFromIntClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryFormatStringFromIntClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetEventTurnTargetPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetEventTurnTargetPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetEventTurnTargetPosClassGuard)) {
            gQueryAIScheduleGetEventTurnTargetPosClass.methods = gQueryAIScheduleGetEventTurnTargetPosClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetEventTurnTargetPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetEventTurnTargetPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCreateSensorHitInfoFromContactPoint::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCreateSensorHitInfoFromContactPointClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCreateSensorHitInfoFromContactPointClassGuard)) {
            gQueryPhysicsCreateSensorHitInfoFromContactPointClass.methods = gQueryPhysicsCreateSensorHitInfoFromContactPointClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCreateSensorHitInfoFromContactPointClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCreateSensorHitInfoFromContactPointClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLiftableIsBindState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLiftableIsBindStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLiftableIsBindStateClassGuard)) {
            gQueryLiftableIsBindStateClass.methods = gQueryLiftableIsBindStateClassMethods + 2;
            __cxa_guard_release(&gQueryLiftableIsBindStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLiftableIsBindStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsAIScheduleFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsAIScheduleFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsAIScheduleFlagClassGuard)) {
            gQueryAIScheduleIsAIScheduleFlagClass.methods = gQueryAIScheduleIsAIScheduleFlagClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsAIScheduleFlagClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsAIScheduleFlagClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetPosture::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetPostureClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetPostureClassGuard)) {
            gQueryAIScheduleGetPostureClass.methods = gQueryAIScheduleGetPostureClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetPostureClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetPostureClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTargetGetTargetInfoForNavi::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTargetGetTargetInfoForNaviClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryTargetGetTargetInfoForNaviClassGuard)) {
            gQueryTargetGetTargetInfoForNaviClass.methods = gQueryTargetGetTargetInfoForNaviClassMethods + 2;
            __cxa_guard_release(&gQueryTargetGetTargetInfoForNaviClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTargetGetTargetInfoForNaviClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetRigidBodyByControllerAndBodyName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetRigidBodyByControllerAndBodyNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetRigidBodyByControllerAndBodyNameClassGuard)) {
            gQueryPhysicsGetRigidBodyByControllerAndBodyNameClass.methods = gQueryPhysicsGetRigidBodyByControllerAndBodyNameClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetRigidBodyByControllerAndBodyNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetRigidBodyByControllerAndBodyNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCalcLockOnDoFParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCalcLockOnDoFParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCalcLockOnDoFParamClassGuard)) {
            gQueryCalcLockOnDoFParamClass.methods = gQueryCalcLockOnDoFParamClassMethods + 2;
            __cxa_guard_release(&gQueryCalcLockOnDoFParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCalcLockOnDoFParamClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericConcatString::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericConcatStringClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericConcatStringClassGuard)) {
            gQueryGenericConcatStringClass.methods = gQueryGenericConcatStringClassMethods + 2;
            __cxa_guard_release(&gQueryGenericConcatStringClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericConcatStringClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathrad2deg::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathrad2degClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathrad2degClassGuard)) {
            gQueryMathrad2degClass.methods = gQueryMathrad2degClassMethods + 2;
            __cxa_guard_release(&gQueryMathrad2degClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathrad2degClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLogicalConjunction::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLogicalConjunctionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLogicalConjunctionClassGuard)) {
            gQueryLogicalConjunctionClass.methods = gQueryLogicalConjunctionClassMethods + 2;
            __cxa_guard_release(&gQueryLogicalConjunctionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLogicalConjunctionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCalcStringHashMurMur3::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCalcStringHashMurMur3ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCalcStringHashMurMur3ClassGuard)) {
            gQueryCalcStringHashMurMur3Class.methods = gQueryCalcStringHashMurMur3ClassMethods + 2;
            __cxa_guard_release(&gQueryCalcStringHashMurMur3ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCalcStringHashMurMur3Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryStringIsEqual::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryStringIsEqualClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryStringIsEqualClassGuard)) {
            gQueryStringIsEqualClass.methods = gQueryStringIsEqualClassMethods + 2;
            __cxa_guard_release(&gQueryStringIsEqualClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryStringIsEqualClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathMulF32AndVector3f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathMulF32AndVector3fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathMulF32AndVector3fClassGuard)) {
            gQueryMathMulF32AndVector3fClass.methods = gQueryMathMulF32AndVector3fClassMethods + 2;
            __cxa_guard_release(&gQueryMathMulF32AndVector3fClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathMulF32AndVector3fClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAGetActionVerbArgsFromPointer::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAGetActionVerbArgsFromPointerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAGetActionVerbArgsFromPointerClassGuard)) {
            gQueryBSAGetActionVerbArgsFromPointerClass.methods = gQueryBSAGetActionVerbArgsFromPointerClassMethods + 2;
            __cxa_guard_release(&gQueryBSAGetActionVerbArgsFromPointerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAGetActionVerbArgsFromPointerClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchContentGetRequestedTargetProcess::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchContentGetRequestedTargetProcessClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchContentGetRequestedTargetProcessClassGuard)) {
            gQueryPouchContentGetRequestedTargetProcessClass.methods = gQueryPouchContentGetRequestedTargetProcessClassMethods + 2;
            __cxa_guard_release(&gQueryPouchContentGetRequestedTargetProcessClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchContentGetRequestedTargetProcessClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryOffsetTypeTargetPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryOffsetTypeTargetPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryOffsetTypeTargetPosClassGuard)) {
            gQueryOffsetTypeTargetPosClass.methods = gQueryOffsetTypeTargetPosClassMethods + 2;
            __cxa_guard_release(&gQueryOffsetTypeTargetPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryOffsetTypeTargetPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASIsCurrentCommandFinished::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASIsCurrentCommandFinishedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASIsCurrentCommandFinishedClassGuard)) {
            gQueryASIsCurrentCommandFinishedClass.methods = gQueryASIsCurrentCommandFinishedClassMethods + 2;
            __cxa_guard_release(&gQueryASIsCurrentCommandFinishedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASIsCurrentCommandFinishedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHasPreActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHasPreActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHasPreActorLinkClassGuard)) {
            gQueryActorHasPreActorLinkClass.methods = gQueryActorHasPreActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryActorHasPreActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHasPreActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchContentIsNotPushToPouchInEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchContentIsNotPushToPouchInEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchContentIsNotPushToPouchInEventClassGuard)) {
            gQueryPouchContentIsNotPushToPouchInEventClass.methods = gQueryPouchContentIsNotPushToPouchInEventClassMethods + 2;
            __cxa_guard_release(&gQueryPouchContentIsNotPushToPouchInEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchContentIsNotPushToPouchInEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetBundleActorNum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetBundleActorNumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetBundleActorNumClassGuard)) {
            gQueryGetBundleActorNumClass.methods = gQueryGetBundleActorNumClassMethods + 2;
            __cxa_guard_release(&gQueryGetBundleActorNumClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetBundleActorNumClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryOutBottlePos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryOutBottlePosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryOutBottlePosClassGuard)) {
            gQueryOutBottlePosClass.methods = gQueryOutBottlePosClassMethods + 2;
            __cxa_guard_release(&gQueryOutBottlePosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryOutBottlePosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathEqualS32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathEqualS32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathEqualS32ClassGuard)) {
            gQueryMathEqualS32Class.methods = gQueryMathEqualS32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathEqualS32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathEqualS32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetRotationFromActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetRotationFromActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetRotationFromActorLinkClassGuard)) {
            gQueryActorGetRotationFromActorLinkClass.methods = gQueryActorGetRotationFromActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetRotationFromActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetRotationFromActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryReceiveItemBottleMessage::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryReceiveItemBottleMessageClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryReceiveItemBottleMessageClassGuard)) {
            gQueryReceiveItemBottleMessageClass.methods = gQueryReceiveItemBottleMessageClassMethods + 2;
            __cxa_guard_release(&gQueryReceiveItemBottleMessageClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryReceiveItemBottleMessageClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetPouchContentCategoryByName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetPouchContentCategoryByNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetPouchContentCategoryByNameClassGuard)) {
            gQueryGetPouchContentCategoryByNameClass.methods = gQueryGetPouchContentCategoryByNameClassMethods + 2;
            __cxa_guard_release(&gQueryGetPouchContentCategoryByNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetPouchContentCategoryByNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetCurrentDofGuussian::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetCurrentDofGuussianClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetCurrentDofGuussianClassGuard)) {
            gQueryGetCurrentDofGuussianClass.methods = gQueryGetCurrentDofGuussianClassMethods + 2;
            __cxa_guard_release(&gQueryGetCurrentDofGuussianClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetCurrentDofGuussianClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySelectF32ByBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySelectF32ByBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySelectF32ByBoolClassGuard)) {
            gQuerySelectF32ByBoolClass.methods = gQuerySelectF32ByBoolClassMethods + 2;
            __cxa_guard_release(&gQuerySelectF32ByBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySelectF32ByBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetMainRigidBody::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetMainRigidBodyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetMainRigidBodyClassGuard)) {
            gQueryPhysicsGetMainRigidBodyClass.methods = gQueryPhysicsGetMainRigidBodyClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetMainRigidBodyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetMainRigidBodyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchContentGetSpecialDeal::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchContentGetSpecialDealClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchContentGetSpecialDealClassGuard)) {
            gQueryPouchContentGetSpecialDealClass.methods = gQueryPouchContentGetSpecialDealClassMethods + 2;
            __cxa_guard_release(&gQueryPouchContentGetSpecialDealClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchContentGetSpecialDealClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySelectVector3fByBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySelectVector3fByBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySelectVector3fByBoolClassGuard)) {
            gQuerySelectVector3fByBoolClass.methods = gQuerySelectVector3fByBoolClassMethods + 2;
            __cxa_guard_release(&gQuerySelectVector3fByBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySelectVector3fByBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathDeg2Rad::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathDeg2RadClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathDeg2RadClassGuard)) {
            gQueryMathDeg2RadClass.methods = gQueryMathDeg2RadClassMethods + 2;
            __cxa_guard_release(&gQueryMathDeg2RadClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathDeg2RadClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetCreatorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetCreatorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetCreatorLinkClassGuard)) {
            gQueryActorGetCreatorLinkClass.methods = gQueryActorGetCreatorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetCreatorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetCreatorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathRotateAxisMat33f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathRotateAxisMat33fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathRotateAxisMat33fClassGuard)) {
            gQueryMathRotateAxisMat33fClass.methods = gQueryMathRotateAxisMat33fClassMethods + 2;
            __cxa_guard_release(&gQueryMathRotateAxisMat33fClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathRotateAxisMat33fClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsOpenActionGuideActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsOpenActionGuideActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsOpenActionGuideActorClassGuard)) {
            gQueryIsOpenActionGuideActorClass.methods = gQueryIsOpenActionGuideActorClassMethods + 2;
            __cxa_guard_release(&gQueryIsOpenActionGuideActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsOpenActionGuideActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchContentIsAutoSaveAfterPlayGet::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchContentIsAutoSaveAfterPlayGetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchContentIsAutoSaveAfterPlayGetClassGuard)) {
            gQueryPouchContentIsAutoSaveAfterPlayGetClass.methods = gQueryPouchContentIsAutoSaveAfterPlayGetClassMethods + 2;
            __cxa_guard_release(&gQueryPouchContentIsAutoSaveAfterPlayGetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchContentIsAutoSaveAfterPlayGetClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetGetDemoItemOffsetPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetGetDemoItemOffsetPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetGetDemoItemOffsetPosClassGuard)) {
            gQueryGetGetDemoItemOffsetPosClass.methods = gQueryGetGetDemoItemOffsetPosClassMethods + 2;
            __cxa_guard_release(&gQueryGetGetDemoItemOffsetPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetGetDemoItemOffsetPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchMgrIsEnablePushToPouch::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchMgrIsEnablePushToPouchClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchMgrIsEnablePushToPouchClassGuard)) {
            gQueryPouchMgrIsEnablePushToPouchClass.methods = gQueryPouchMgrIsEnablePushToPouchClassMethods + 2;
            __cxa_guard_release(&gQueryPouchMgrIsEnablePushToPouchClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchMgrIsEnablePushToPouchClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetTerrorLevel::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetTerrorLevelClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetTerrorLevelClassGuard)) {
            gQueryAIScheduleGetTerrorLevelClass.methods = gQueryAIScheduleGetTerrorLevelClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetTerrorLevelClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetTerrorLevelClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHasActorLogicBinder::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHasActorLogicBinderClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHasActorLogicBinderClassGuard)) {
            gQueryActorHasActorLogicBinderClass.methods = gQueryActorHasActorLogicBinderClassMethods + 2;
            __cxa_guard_release(&gQueryActorHasActorLogicBinderClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHasActorLogicBinderClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorIsArmor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorIsArmorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorIsArmorClassGuard)) {
            gQueryActorIsArmorClass.methods = gQueryActorIsArmorClassMethods + 2;
            __cxa_guard_release(&gQueryActorIsArmorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorIsArmorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorIsEquipment::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorIsEquipmentClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorIsEquipmentClassGuard)) {
            gQueryActorIsEquipmentClass.methods = gQueryActorIsEquipmentClassMethods + 2;
            __cxa_guard_release(&gQueryActorIsEquipmentClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorIsEquipmentClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathMtx34fToVec3fMat33f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathMtx34fToVec3fMat33fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathMtx34fToVec3fMat33fClassGuard)) {
            gQueryMathMtx34fToVec3fMat33fClass.methods = gQueryMathMtx34fToVec3fMat33fClassMethods + 2;
            __cxa_guard_release(&gQueryMathMtx34fToVec3fMat33fClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathMtx34fToVec3fMat33fClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASGetCurrentCommand::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetCurrentCommandClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetCurrentCommandClassGuard)) {
            gQueryASGetCurrentCommandClass.methods = gQueryASGetCurrentCommandClassMethods + 2;
            __cxa_guard_release(&gQueryASGetCurrentCommandClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetCurrentCommandClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetForwardDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetForwardDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetForwardDirClassGuard)) {
            gQueryActorGetForwardDirClass.methods = gQueryActorGetForwardDirClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetForwardDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetForwardDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryModelGetBoneMatrix34f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryModelGetBoneMatrix34fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryModelGetBoneMatrix34fClassGuard)) {
            gQueryModelGetBoneMatrix34fClass.methods = gQueryModelGetBoneMatrix34fClassMethods + 2;
            __cxa_guard_release(&gQueryModelGetBoneMatrix34fClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryModelGetBoneMatrix34fClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathMakeVector3fFromXYZ::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathMakeVector3fFromXYZClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathMakeVector3fFromXYZClassGuard)) {
            gQueryMathMakeVector3fFromXYZClass.methods = gQueryMathMakeVector3fFromXYZClassMethods + 2;
            __cxa_guard_release(&gQueryMathMakeVector3fFromXYZClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathMakeVector3fFromXYZClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetIsMultiBattleArea::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetIsMultiBattleAreaClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericGetIsMultiBattleAreaClassGuard)) {
            gQueryGenericGetIsMultiBattleAreaClass.methods = gQueryGenericGetIsMultiBattleAreaClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetIsMultiBattleAreaClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetIsMultiBattleAreaClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsRayCastEntity::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsRayCastEntityClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsRayCastEntityClassGuard)) {
            gQueryPhysicsRayCastEntityClass.methods = gQueryPhysicsRayCastEntityClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsRayCastEntityClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsRayCastEntityClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericStringIsEmpty::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericStringIsEmptyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericStringIsEmptyClassGuard)) {
            gQueryGenericStringIsEmptyClass.methods = gQueryGenericStringIsEmptyClassMethods + 2;
            __cxa_guard_release(&gQueryGenericStringIsEmptyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericStringIsEmptyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAISchedulergetCurrentAISchedule::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAISchedulergetCurrentAIScheduleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAISchedulergetCurrentAIScheduleClassGuard)) {
            gQueryAISchedulergetCurrentAIScheduleClass.methods = gQueryAISchedulergetCurrentAIScheduleClassMethods + 2;
            __cxa_guard_release(&gQueryAISchedulergetCurrentAIScheduleClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAISchedulergetCurrentAIScheduleClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTargetGetTargetInfoActorOrPosition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTargetGetTargetInfoActorOrPositionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryTargetGetTargetInfoActorOrPositionClassGuard)) {
            gQueryTargetGetTargetInfoActorOrPositionClass.methods = gQueryTargetGetTargetInfoActorOrPositionClassMethods + 2;
            __cxa_guard_release(&gQueryTargetGetTargetInfoActorOrPositionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTargetGetTargetInfoActorOrPositionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathLessOrEqualF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathLessOrEqualF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathLessOrEqualF32ClassGuard)) {
            gQueryMathLessOrEqualF32Class.methods = gQueryMathLessOrEqualF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathLessOrEqualF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathLessOrEqualF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEventMemberIsEventMemberSomeReason::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEventMemberIsEventMemberSomeReasonClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEventMemberIsEventMemberSomeReasonClassGuard)) {
            gQueryEventMemberIsEventMemberSomeReasonClass.methods = gQueryEventMemberIsEventMemberSomeReasonClassMethods + 2;
            __cxa_guard_release(&gQueryEventMemberIsEventMemberSomeReasonClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEventMemberIsEventMemberSomeReasonClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericSearchActorByNameWithInstanceName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericSearchActorByNameWithInstanceNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericSearchActorByNameWithInstanceNameClassGuard)) {
            gQueryGenericSearchActorByNameWithInstanceNameClass.methods = gQueryGenericSearchActorByNameWithInstanceNameClassMethods + 2;
            __cxa_guard_release(&gQueryGenericSearchActorByNameWithInstanceNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericSearchActorByNameWithInstanceNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathMakeRotFromForward::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathMakeRotFromForwardClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathMakeRotFromForwardClassGuard)) {
            gQueryMathMakeRotFromForwardClass.methods = gQueryMathMakeRotFromForwardClassMethods + 2;
            __cxa_guard_release(&gQueryMathMakeRotFromForwardClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathMakeRotFromForwardClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetNaviAttentionInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetNaviAttentionInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetNaviAttentionInfoClassGuard)) {
            gQueryGetNaviAttentionInfoClass.methods = gQueryGetNaviAttentionInfoClassMethods + 2;
            __cxa_guard_release(&gQueryGetNaviAttentionInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetNaviAttentionInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathSpeedMps2SpeedMpf::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathSpeedMps2SpeedMpfClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathSpeedMps2SpeedMpfClassGuard)) {
            gQueryMathSpeedMps2SpeedMpfClass.methods = gQueryMathSpeedMps2SpeedMpfClassMethods + 2;
            __cxa_guard_release(&gQueryMathSpeedMps2SpeedMpfClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathSpeedMps2SpeedMpfClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryRiderGetRidingTargetInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryRiderGetRidingTargetInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryRiderGetRidingTargetInfoClassGuard)) {
            gQueryRiderGetRidingTargetInfoClass.methods = gQueryRiderGetRidingTargetInfoClassMethods + 2;
            __cxa_guard_release(&gQueryRiderGetRidingTargetInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryRiderGetRidingTargetInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathCalcVectorAngle::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathCalcVectorAngleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathCalcVectorAngleClassGuard)) {
            gQueryMathCalcVectorAngleClass.methods = gQueryMathCalcVectorAngleClassMethods + 2;
            __cxa_guard_release(&gQueryMathCalcVectorAngleClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathCalcVectorAngleClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAvoidDuplicationRandomChoice::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAvoidDuplicationRandomChoiceClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAvoidDuplicationRandomChoiceClassGuard)) {
            gQueryAvoidDuplicationRandomChoiceClass.methods = gQueryAvoidDuplicationRandomChoiceClassMethods + 2;
            __cxa_guard_release(&gQueryAvoidDuplicationRandomChoiceClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAvoidDuplicationRandomChoiceClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPerceptionFilter::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPerceptionFilterClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPerceptionFilterClassGuard)) {
            gQueryPerceptionFilterClass.methods = gQueryPerceptionFilterClassMethods + 2;
            __cxa_guard_release(&gQueryPerceptionFilterClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPerceptionFilterClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPathfindingCheckLineOfSight::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPathfindingCheckLineOfSightClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPathfindingCheckLineOfSightClassGuard)) {
            gQueryPathfindingCheckLineOfSightClass.methods = gQueryPathfindingCheckLineOfSightClassMethods + 2;
            __cxa_guard_release(&gQueryPathfindingCheckLineOfSightClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPathfindingCheckLineOfSightClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetBundleActorName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetBundleActorNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetBundleActorNameClassGuard)) {
            gQueryGetBundleActorNameClass.methods = gQueryGetBundleActorNameClassMethods + 2;
            __cxa_guard_release(&gQueryGetBundleActorNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetBundleActorNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetRigidBodyType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetRigidBodyTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetRigidBodyTypeClassGuard)) {
            gQueryPhysicsGetRigidBodyTypeClass.methods = gQueryPhysicsGetRigidBodyTypeClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetRigidBodyTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetRigidBodyTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathCalcDirAndDistToTarget::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathCalcDirAndDistToTargetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathCalcDirAndDistToTargetClassGuard)) {
            gQueryMathCalcDirAndDistToTargetClass.methods = gQueryMathCalcDirAndDistToTargetClassMethods + 2;
            __cxa_guard_release(&gQueryMathCalcDirAndDistToTargetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathCalcDirAndDistToTargetClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCctGetGravity::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCctGetGravityClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCctGetGravityClassGuard)) {
            gQueryPhysicsCctGetGravityClass.methods = gQueryPhysicsCctGetGravityClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCctGetGravityClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCctGetGravityClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPerceptionMakePerceiveDataList::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPerceptionMakePerceiveDataListClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPerceptionMakePerceiveDataListClassGuard)) {
            gQueryPerceptionMakePerceiveDataListClass.methods = gQueryPerceptionMakePerceiveDataListClassMethods + 2;
            __cxa_guard_release(&gQueryPerceptionMakePerceiveDataListClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPerceptionMakePerceiveDataListClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPathfindingIsRequestingPath::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPathfindingIsRequestingPathClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPathfindingIsRequestingPathClassGuard)) {
            gQueryPathfindingIsRequestingPathClass.methods = gQueryPathfindingIsRequestingPathClassMethods + 2;
            __cxa_guard_release(&gQueryPathfindingIsRequestingPathClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPathfindingIsRequestingPathClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNpcBalloonDisplayRestrictionMessageReceiver::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcBalloonDisplayRestrictionMessageReceiverClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcBalloonDisplayRestrictionMessageReceiverClassGuard)) {
            gQueryNpcBalloonDisplayRestrictionMessageReceiverClass.methods = gQueryNpcBalloonDisplayRestrictionMessageReceiverClassMethods + 2;
            __cxa_guard_release(&gQueryNpcBalloonDisplayRestrictionMessageReceiverClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcBalloonDisplayRestrictionMessageReceiverClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLogicalDisjunction::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLogicalDisjunctionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLogicalDisjunctionClassGuard)) {
            gQueryLogicalDisjunctionClass.methods = gQueryLogicalDisjunctionClassMethods + 2;
            __cxa_guard_release(&gQueryLogicalDisjunctionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLogicalDisjunctionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetReferenceLinkSrcActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetReferenceLinkSrcActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetReferenceLinkSrcActorClassGuard)) {
            gQueryActorGetReferenceLinkSrcActorClass.methods = gQueryActorGetReferenceLinkSrcActorClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetReferenceLinkSrcActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetReferenceLinkSrcActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorInputLinkIsValid::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorInputLinkIsValidClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorInputLinkIsValidClassGuard)) {
            gQueryActorInputLinkIsValidClass.methods = gQueryActorInputLinkIsValidClassMethods + 2;
            __cxa_guard_release(&gQueryActorInputLinkIsValidClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorInputLinkIsValidClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* HoldSensorHitInfoInvalidateRestartPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHoldSensorHitInfoInvalidateRestartPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gHoldSensorHitInfoInvalidateRestartPosClassGuard)) {
            gHoldSensorHitInfoInvalidateRestartPosClass.methods = gHoldSensorHitInfoInvalidateRestartPosClassMethods + 2;
            __cxa_guard_release(&gHoldSensorHitInfoInvalidateRestartPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gHoldSensorHitInfoInvalidateRestartPosClass, true, 0.00001))
        return node;
    return castNode_806a5980(node, requested);
}

[[gnu::noinline]] void* HoldSensorHitInfoSendClimbCtrlGuide::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHoldSensorHitInfoSendClimbCtrlGuideClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gHoldSensorHitInfoSendClimbCtrlGuideClassGuard)) {
            gHoldSensorHitInfoSendClimbCtrlGuideClass.methods = gHoldSensorHitInfoSendClimbCtrlGuideClassMethods + 2;
            __cxa_guard_release(&gHoldSensorHitInfoSendClimbCtrlGuideClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gHoldSensorHitInfoSendClimbCtrlGuideClass, true, 0.00001))
        return node;
    return castNode_806a5980(node, requested);
}

[[gnu::noinline]] void* HoldSensorHitInfoSendSwapRestartPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHoldSensorHitInfoSendSwapRestartPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gHoldSensorHitInfoSendSwapRestartPosClassGuard)) {
            gHoldSensorHitInfoSendSwapRestartPosClass.methods = gHoldSensorHitInfoSendSwapRestartPosClassMethods + 2;
            __cxa_guard_release(&gHoldSensorHitInfoSendSwapRestartPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gHoldSensorHitInfoSendSwapRestartPosClass, true, 0.00001))
        return node;
    return castNode_806a5980(node, requested);
}

[[gnu::noinline]] void* HoldSensorHitInfoSendJumpCtrlGuide::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHoldSensorHitInfoSendJumpCtrlGuideClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gHoldSensorHitInfoSendJumpCtrlGuideClassGuard)) {
            gHoldSensorHitInfoSendJumpCtrlGuideClass.methods = gHoldSensorHitInfoSendJumpCtrlGuideClassMethods + 2;
            __cxa_guard_release(&gHoldSensorHitInfoSendJumpCtrlGuideClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gHoldSensorHitInfoSendJumpCtrlGuideClass, true, 0.00001))
        return node;
    return castNode_806a5980(node, requested);
}

[[gnu::noinline]] void* Node_83b85a10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83b85a10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83b85a10ClassGuard)) {
            gNode_83b85a10Class.methods = gNode_83b85a10ClassMethods + 2;
            __cxa_guard_release(&gNode_83b85a10ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83b85a10Class, true, 0.00001))
        return node;
    return castNode_80747c50(node, requested);
}

[[gnu::noinline]] void* Node_82f2cb90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82f2cb90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82f2cb90ClassGuard)) {
            gNode_82f2cb90Class.methods = gNode_82f2cb90ClassMethods + 2;
            __cxa_guard_release(&gNode_82f2cb90ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82f2cb90Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d90410::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d90410ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d90410ClassGuard)) {
            gNode_82d90410Class.methods = gNode_82d90410ClassMethods + 2;
            __cxa_guard_release(&gNode_82d90410ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d90410Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_8398c260::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8398c260ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_8398c260ClassGuard)) {
            gNode_8398c260Class.methods = gNode_8398c260ClassMethods + 2;
            __cxa_guard_release(&gNode_8398c260ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_8398c260Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d713a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d713a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d713a0ClassGuard)) {
            gNode_82d713a0Class.methods = gNode_82d713a0ClassMethods + 2;
            __cxa_guard_release(&gNode_82d713a0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d713a0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918e60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918e60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918e60ClassGuard)) {
            gNode_83918e60Class.methods = gNode_83918e60ClassMethods + 2;
            __cxa_guard_release(&gNode_83918e60ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918e60Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918760::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918760ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918760ClassGuard)) {
            gNode_83918760Class.methods = gNode_83918760ClassMethods + 2;
            __cxa_guard_release(&gNode_83918760ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918760Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_839181d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839181d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_839181d0ClassGuard)) {
            gNode_839181d0Class.methods = gNode_839181d0ClassMethods + 2;
            __cxa_guard_release(&gNode_839181d0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_839181d0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_839189a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839189a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_839189a0ClassGuard)) {
            gNode_839189a0Class.methods = gNode_839189a0ClassMethods + 2;
            __cxa_guard_release(&gNode_839189a0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_839189a0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918b20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918b20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918b20ClassGuard)) {
            gNode_83918b20Class.methods = gNode_83918b20ClassMethods + 2;
            __cxa_guard_release(&gNode_83918b20ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918b20Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918350::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918350ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918350ClassGuard)) {
            gNode_83918350Class.methods = gNode_83918350ClassMethods + 2;
            __cxa_guard_release(&gNode_83918350ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918350Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918de0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918de0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918de0ClassGuard)) {
            gNode_83918de0Class.methods = gNode_83918de0ClassMethods + 2;
            __cxa_guard_release(&gNode_83918de0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918de0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918660::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918660ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918660ClassGuard)) {
            gNode_83918660Class.methods = gNode_83918660ClassMethods + 2;
            __cxa_guard_release(&gNode_83918660ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918660Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83996540::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83996540ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83996540ClassGuard)) {
            gNode_83996540Class.methods = gNode_83996540ClassMethods + 2;
            __cxa_guard_release(&gNode_83996540ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83996540Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918a20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918a20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918a20ClassGuard)) {
            gNode_83918a20Class.methods = gNode_83918a20ClassMethods + 2;
            __cxa_guard_release(&gNode_83918a20ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918a20Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d8f790::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d8f790ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d8f790ClassGuard)) {
            gNode_82d8f790Class.methods = gNode_82d8f790ClassMethods + 2;
            __cxa_guard_release(&gNode_82d8f790ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d8f790Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d8f430::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d8f430ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d8f430ClassGuard)) {
            gNode_82d8f430Class.methods = gNode_82d8f430ClassMethods + 2;
            __cxa_guard_release(&gNode_82d8f430ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d8f430Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d8f150::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d8f150ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d8f150ClassGuard)) {
            gNode_82d8f150Class.methods = gNode_82d8f150ClassMethods + 2;
            __cxa_guard_release(&gNode_82d8f150ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d8f150Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d8f4b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d8f4b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d8f4b0ClassGuard)) {
            gNode_82d8f4b0Class.methods = gNode_82d8f4b0ClassMethods + 2;
            __cxa_guard_release(&gNode_82d8f4b0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d8f4b0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d8f910::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d8f910ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d8f910ClassGuard)) {
            gNode_82d8f910Class.methods = gNode_82d8f910ClassMethods + 2;
            __cxa_guard_release(&gNode_82d8f910ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d8f910Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918250::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918250ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918250ClassGuard)) {
            gNode_83918250Class.methods = gNode_83918250ClassMethods + 2;
            __cxa_guard_release(&gNode_83918250ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918250Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_839964c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839964c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_839964c0ClassGuard)) {
            gNode_839964c0Class.methods = gNode_839964c0ClassMethods + 2;
            __cxa_guard_release(&gNode_839964c0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_839964c0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918aa0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918aa0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918aa0ClassGuard)) {
            gNode_83918aa0Class.methods = gNode_83918aa0ClassMethods + 2;
            __cxa_guard_release(&gNode_83918aa0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918aa0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d90490::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d90490ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d90490ClassGuard)) {
            gNode_82d90490Class.methods = gNode_82d90490ClassMethods + 2;
            __cxa_guard_release(&gNode_82d90490ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d90490Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_839190a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839190a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_839190a0ClassGuard)) {
            gNode_839190a0Class.methods = gNode_839190a0ClassMethods + 2;
            __cxa_guard_release(&gNode_839190a0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_839190a0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_839183d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839183d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_839183d0ClassGuard)) {
            gNode_839183d0Class.methods = gNode_839183d0ClassMethods + 2;
            __cxa_guard_release(&gNode_839183d0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_839183d0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_839182d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839182d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_839182d0ClassGuard)) {
            gNode_839182d0Class.methods = gNode_839182d0ClassMethods + 2;
            __cxa_guard_release(&gNode_839182d0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_839182d0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_839186e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839186e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_839186e0ClassGuard)) {
            gNode_839186e0Class.methods = gNode_839186e0ClassMethods + 2;
            __cxa_guard_release(&gNode_839186e0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_839186e0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_83918ba0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83918ba0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_83918ba0ClassGuard)) {
            gNode_83918ba0Class.methods = gNode_83918ba0ClassMethods + 2;
            __cxa_guard_release(&gNode_83918ba0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83918ba0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82d70e40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d70e40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82d70e40ClassGuard)) {
            gNode_82d70e40Class.methods = gNode_82d70e40ClassMethods + 2;
            __cxa_guard_release(&gNode_82d70e40ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82d70e40Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_8398bff0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8398bff0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_8398bff0ClassGuard)) {
            gNode_8398bff0Class.methods = gNode_8398bff0ClassMethods + 2;
            __cxa_guard_release(&gNode_8398bff0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_8398bff0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_8398c2e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8398c2e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_8398c2e0ClassGuard)) {
            gNode_8398c2e0Class.methods = gNode_8398c2e0ClassMethods + 2;
            __cxa_guard_release(&gNode_8398c2e0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_8398c2e0Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_831c1e60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_831c1e60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_831c1e60ClassGuard)) {
            gNode_831c1e60Class.methods = gNode_831c1e60ClassMethods + 2;
            __cxa_guard_release(&gNode_831c1e60ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_831c1e60Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* Node_82f2cc10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82f2cc10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gNode_82f2cc10ClassGuard)) {
            gNode_82f2cc10Class.methods = gNode_82f2cc10ClassMethods + 2;
            __cxa_guard_release(&gNode_82f2cc10ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82f2cc10Class, true, 0.00001))
        return node;
    return castNode_808ee210(node, requested);
}

[[gnu::noinline]] void* QueryNpcGetReceiveIntrestType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcGetReceiveIntrestTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcGetReceiveIntrestTypeClassGuard)) {
            gQueryNpcGetReceiveIntrestTypeClass.methods = gQueryNpcGetReceiveIntrestTypeClassMethods + 2;
            __cxa_guard_release(&gQueryNpcGetReceiveIntrestTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcGetReceiveIntrestTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAGetActionVerb::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAGetActionVerbClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAGetActionVerbClassGuard)) {
            gQueryBSAGetActionVerbClass.methods = gQueryBSAGetActionVerbClassMethods + 2;
            __cxa_guard_release(&gQueryBSAGetActionVerbClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAGetActionVerbClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPerceptionGetPerceiveDataFromList::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPerceptionGetPerceiveDataFromListClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPerceptionGetPerceiveDataFromListClassGuard)) {
            gQueryPerceptionGetPerceiveDataFromListClass.methods = gQueryPerceptionGetPerceiveDataFromListClassMethods + 2;
            __cxa_guard_release(&gQueryPerceptionGetPerceiveDataFromListClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPerceptionGetPerceiveDataFromListClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathF32Max2::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathF32Max2ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathF32Max2ClassGuard)) {
            gQueryMathF32Max2Class.methods = gQueryMathF32Max2ClassMethods + 2;
            __cxa_guard_release(&gQueryMathF32Max2ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathF32Max2Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetRailTraceTargetPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetRailTraceTargetPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetRailTraceTargetPosClassGuard)) {
            gQueryAIScheduleGetRailTraceTargetPosClass.methods = gQueryAIScheduleGetRailTraceTargetPosClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetRailTraceTargetPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetRailTraceTargetPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsGameCameraLockOn::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsGameCameraLockOnClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericIsGameCameraLockOnClassGuard)) {
            gQueryGenericIsGameCameraLockOnClass.methods = gQueryGenericIsGameCameraLockOnClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsGameCameraLockOnClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsGameCameraLockOnClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCalcTargetAngleSubs::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCalcTargetAngleSubsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCalcTargetAngleSubsClassGuard)) {
            gQueryCalcTargetAngleSubsClass.methods = gQueryCalcTargetAngleSubsClassMethods + 2;
            __cxa_guard_release(&gQueryCalcTargetAngleSubsClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCalcTargetAngleSubsClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathCrossVector::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathCrossVectorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathCrossVectorClassGuard)) {
            gQueryMathCrossVectorClass.methods = gQueryMathCrossVectorClassMethods + 2;
            __cxa_guard_release(&gQueryMathCrossVectorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathCrossVectorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericgetActiveCameraEntityByLayerID::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericgetActiveCameraEntityByLayerIDClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericgetActiveCameraEntityByLayerIDClassGuard)) {
            gQueryGenericgetActiveCameraEntityByLayerIDClass.methods = gQueryGenericgetActiveCameraEntityByLayerIDClassMethods + 2;
            __cxa_guard_release(&gQueryGenericgetActiveCameraEntityByLayerIDClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericgetActiveCameraEntityByLayerIDClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetEventTurnType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetEventTurnTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetEventTurnTypeClassGuard)) {
            gQueryAIScheduleGetEventTurnTypeClass.methods = gQueryAIScheduleGetEventTurnTypeClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetEventTurnTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetEventTurnTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorNameFromActorFileName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorNameFromActorFileNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorNameFromActorFileNameClassGuard)) {
            gQueryActorNameFromActorFileNameClass.methods = gQueryActorNameFromActorFileNameClassMethods + 2;
            __cxa_guard_release(&gQueryActorNameFromActorFileNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorNameFromActorFileNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySelectStringByBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySelectStringByBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySelectStringByBoolClassGuard)) {
            gQuerySelectStringByBoolClass.methods = gQuerySelectStringByBoolClassMethods + 2;
            __cxa_guard_release(&gQuerySelectStringByBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySelectStringByBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorIsTagOnFromActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorIsTagOnFromActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorIsTagOnFromActorClassGuard)) {
            gQueryActorIsTagOnFromActorClass.methods = gQueryActorIsTagOnFromActorClassMethods + 2;
            __cxa_guard_release(&gQueryActorIsTagOnFromActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorIsTagOnFromActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASIsPlayingSpecifySkeletalAnimation::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASIsPlayingSpecifySkeletalAnimationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASIsPlayingSpecifySkeletalAnimationClassGuard)) {
            gQueryASIsPlayingSpecifySkeletalAnimationClass.methods = gQueryASIsPlayingSpecifySkeletalAnimationClassMethods + 2;
            __cxa_guard_release(&gQueryASIsPlayingSpecifySkeletalAnimationClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASIsPlayingSpecifySkeletalAnimationClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNpcIsCrouchRideHorse::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcIsCrouchRideHorseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcIsCrouchRideHorseClassGuard)) {
            gQueryNpcIsCrouchRideHorseClass.methods = gQueryNpcIsCrouchRideHorseClassMethods + 2;
            __cxa_guard_release(&gQueryNpcIsCrouchRideHorseClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcIsCrouchRideHorseClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathRandomF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathRandomF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathRandomF32ClassGuard)) {
            gQueryMathRandomF32Class.methods = gQueryMathRandomF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathRandomF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathRandomF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsOnAmiiboMaskTalkFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsOnAmiiboMaskTalkFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsOnAmiiboMaskTalkFlagClassGuard)) {
            gQueryIsOnAmiiboMaskTalkFlagClass.methods = gQueryIsOnAmiiboMaskTalkFlagClassMethods + 2;
            __cxa_guard_release(&gQueryIsOnAmiiboMaskTalkFlagClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsOnAmiiboMaskTalkFlagClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBlackboardGetBoolNoError::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBlackboardGetBoolNoErrorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBlackboardGetBoolNoErrorClassGuard)) {
            gQueryBlackboardGetBoolNoErrorClass.methods = gQueryBlackboardGetBoolNoErrorClassMethods + 2;
            __cxa_guard_release(&gQueryBlackboardGetBoolNoErrorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBlackboardGetBoolNoErrorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathVec3fMat33fToMtx34f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathVec3fMat33fToMtx34fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathVec3fMat33fToMtx34fClassGuard)) {
            gQueryMathVec3fMat33fToMtx34fClass.methods = gQueryMathVec3fMat33fToMtx34fClassMethods + 2;
            __cxa_guard_release(&gQueryMathVec3fMat33fToMtx34fClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathVec3fMat33fToMtx34fClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMessageBombInsideLargePotReceive::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMessageBombInsideLargePotReceiveClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMessageBombInsideLargePotReceiveClassGuard)) {
            gQueryMessageBombInsideLargePotReceiveClass.methods = gQueryMessageBombInsideLargePotReceiveClassMethods + 2;
            __cxa_guard_release(&gQueryMessageBombInsideLargePotReceiveClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMessageBombInsideLargePotReceiveClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetHomeRotation::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetHomeRotationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetHomeRotationClassGuard)) {
            gQueryActorGetHomeRotationClass.methods = gQueryActorGetHomeRotationClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetHomeRotationClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetHomeRotationClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEquipmentUserCheckIsEquippedStatic::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEquipmentUserCheckIsEquippedStaticClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEquipmentUserCheckIsEquippedStaticClassGuard)) {
            gQueryEquipmentUserCheckIsEquippedStaticClass.methods = gQueryEquipmentUserCheckIsEquippedStaticClassMethods + 2;
            __cxa_guard_release(&gQueryEquipmentUserCheckIsEquippedStaticClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEquipmentUserCheckIsEquippedStaticClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetVolatileGeneralPurposeFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetVolatileGeneralPurposeFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetVolatileGeneralPurposeFlagClassGuard)) {
            gQueryGetVolatileGeneralPurposeFlagClass.methods = gQueryGetVolatileGeneralPurposeFlagClassMethods + 2;
            __cxa_guard_release(&gQueryGetVolatileGeneralPurposeFlagClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetVolatileGeneralPurposeFlagClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsBBNavimeshHandleIsSearching::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsBBNavimeshHandleIsSearchingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsBBNavimeshHandleIsSearchingClassGuard)) {
            gQueryIsBBNavimeshHandleIsSearchingClass.methods = gQueryIsBBNavimeshHandleIsSearchingClassMethods + 2;
            __cxa_guard_release(&gQueryIsBBNavimeshHandleIsSearchingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsBBNavimeshHandleIsSearchingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsOnMaskTalkFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsOnMaskTalkFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsOnMaskTalkFlagClassGuard)) {
            gQueryIsOnMaskTalkFlagClass.methods = gQueryIsOnMaskTalkFlagClassMethods + 2;
            __cxa_guard_release(&gQueryIsOnMaskTalkFlagClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsOnMaskTalkFlagClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsFloatingWater::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsFloatingWaterClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsFloatingWaterClassGuard)) {
            gQueryAIScheduleIsFloatingWaterClass.methods = gQueryAIScheduleIsFloatingWaterClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsFloatingWaterClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsFloatingWaterClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetLaunchVelocityByAngle::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetLaunchVelocityByAngleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetLaunchVelocityByAngleClassGuard)) {
            gQueryPhysicsGetLaunchVelocityByAngleClass.methods = gQueryPhysicsGetLaunchVelocityByAngleClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetLaunchVelocityByAngleClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetLaunchVelocityByAngleClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryRiderGetRidingTargetInfoAsQuadruped::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryRiderGetRidingTargetInfoAsQuadrupedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryRiderGetRidingTargetInfoAsQuadrupedClassGuard)) {
            gQueryRiderGetRidingTargetInfoAsQuadrupedClass.methods = gQueryRiderGetRidingTargetInfoAsQuadrupedClassMethods + 2;
            __cxa_guard_release(&gQueryRiderGetRidingTargetInfoAsQuadrupedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryRiderGetRidingTargetInfoAsQuadrupedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNpcSecurityGuardIsSecurityMode::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcSecurityGuardIsSecurityModeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcSecurityGuardIsSecurityModeClassGuard)) {
            gQueryNpcSecurityGuardIsSecurityModeClass.methods = gQueryNpcSecurityGuardIsSecurityModeClassMethods + 2;
            __cxa_guard_release(&gQueryNpcSecurityGuardIsSecurityModeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcSecurityGuardIsSecurityModeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetBoneModifierIndex::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetBoneModifierIndexClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetBoneModifierIndexClassGuard)) {
            gQueryPhysicsGetBoneModifierIndexClass.methods = gQueryPhysicsGetBoneModifierIndexClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetBoneModifierIndexClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetBoneModifierIndexClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryRiderIsRidingGetRidableTypeGetRidingMode::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryRiderIsRidingGetRidableTypeGetRidingModeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryRiderIsRidingGetRidableTypeGetRidingModeClassGuard)) {
            gQueryRiderIsRidingGetRidableTypeGetRidingModeClass.methods = gQueryRiderIsRidingGetRidableTypeGetRidingModeClassMethods + 2;
            __cxa_guard_release(&gQueryRiderIsRidingGetRidableTypeGetRidingModeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryRiderIsRidingGetRidableTypeGetRidingModeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryWorldInfoGetIsIndoor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryWorldInfoGetIsIndoorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryWorldInfoGetIsIndoorClassGuard)) {
            gQueryWorldInfoGetIsIndoorClass.methods = gQueryWorldInfoGetIsIndoorClassMethods + 2;
            __cxa_guard_release(&gQueryWorldInfoGetIsIndoorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryWorldInfoGetIsIndoorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayingMainEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayingMainEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayingMainEventClassGuard)) {
            gQueryIsPlayingMainEventClass.methods = gQueryIsPlayingMainEventClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayingMainEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayingMainEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsArrived::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsArrivedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsArrivedClassGuard)) {
            gQueryAIScheduleIsArrivedClass.methods = gQueryAIScheduleIsArrivedClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsArrivedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsArrivedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathLessS32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathLessS32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathLessS32ClassGuard)) {
            gQueryMathLessS32Class.methods = gQueryMathLessS32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathLessS32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathLessS32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNaviIsNaviFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNaviIsNaviFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNaviIsNaviFlagClassGuard)) {
            gQueryNaviIsNaviFlagClass.methods = gQueryNaviIsNaviFlagClassMethods + 2;
            __cxa_guard_release(&gQueryNaviIsNaviFlagClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNaviIsNaviFlagClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetPosFromGameActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetPosFromGameActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetPosFromGameActorLinkClassGuard)) {
            gQueryActorGetPosFromGameActorLinkClass.methods = gQueryActorGetPosFromGameActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetPosFromGameActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetPosFromGameActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEventMemberIsEventPerformer::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEventMemberIsEventPerformerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEventMemberIsEventPerformerClassGuard)) {
            gQueryEventMemberIsEventPerformerClass.methods = gQueryEventMemberIsEventPerformerClassMethods + 2;
            __cxa_guard_release(&gQueryEventMemberIsEventPerformerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEventMemberIsEventPerformerClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerCameraEventTalkAIRet::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerCameraEventTalkAIRetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gExecutePlayerCameraEventTalkAIRetClassGuard)) {
            gExecutePlayerCameraEventTalkAIRetClass.methods = gExecutePlayerCameraEventTalkAIRetClassMethods + 2;
            __cxa_guard_release(&gExecutePlayerCameraEventTalkAIRetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gExecutePlayerCameraEventTalkAIRetClass, true, 0.00001))
        return node;
    return castNode_809a14b0(node, requested);
}

[[gnu::noinline]] void* QueryMathGetMtxBaseVector::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathGetMtxBaseVectorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathGetMtxBaseVectorClassGuard)) {
            gQueryMathGetMtxBaseVectorClass.methods = gQueryMathGetMtxBaseVectorClassMethods + 2;
            __cxa_guard_release(&gQueryMathGetMtxBaseVectorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathGetMtxBaseVectorClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryMathLessF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathLessF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathLessF32ClassGuard)) {
            gQueryMathLessF32Class.methods = gQueryMathLessF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathLessF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathLessF32Class, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryMathCalcVectorDistance::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathCalcVectorDistanceClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathCalcVectorDistanceClassGuard)) {
            gQueryMathCalcVectorDistanceClass.methods = gQueryMathCalcVectorDistanceClassMethods + 2;
            __cxa_guard_release(&gQueryMathCalcVectorDistanceClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathCalcVectorDistanceClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetRigidBodySensorByIndex::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetRigidBodySensorByIndexClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetRigidBodySensorByIndexClassGuard)) {
            gQueryPhysicsGetRigidBodySensorByIndexClass.methods = gQueryPhysicsGetRigidBodySensorByIndexClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetRigidBodySensorByIndexClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetRigidBodySensorByIndexClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetTotalStepRate::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetTotalStepRateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericGetTotalStepRateClassGuard)) {
            gQueryGenericGetTotalStepRateClass.methods = gQueryGenericGetTotalStepRateClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetTotalStepRateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetTotalStepRateClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryMathfClamp2::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathfClamp2ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathfClamp2ClassGuard)) {
            gQueryMathfClamp2Class.methods = gQueryMathfClamp2ClassMethods + 2;
            __cxa_guard_release(&gQueryMathfClamp2ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathfClamp2Class, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryActorGetMat33F::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetMat33FClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetMat33FClassGuard)) {
            gQueryActorGetMat33FClass.methods = gQueryActorGetMat33FClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetMat33FClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetMat33FClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryMathDotVector::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathDotVectorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathDotVectorClassGuard)) {
            gQueryMathDotVectorClass.methods = gQueryMathDotVectorClassMethods + 2;
            __cxa_guard_release(&gQueryMathDotVectorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathDotVectorClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryControllerTrigMaskChecker::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryControllerTrigMaskCheckerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryControllerTrigMaskCheckerClassGuard)) {
            gQueryControllerTrigMaskCheckerClass.methods = gQueryControllerTrigMaskCheckerClassMethods + 2;
            __cxa_guard_release(&gQueryControllerTrigMaskCheckerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryControllerTrigMaskCheckerClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryControllerGetMask::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryControllerGetMaskClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryControllerGetMaskClassGuard)) {
            gQueryControllerGetMaskClass.methods = gQueryControllerGetMaskClassMethods + 2;
            __cxa_guard_release(&gQueryControllerGetMaskClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryControllerGetMaskClass, true, 0.00001))
        return node;
    return castNode_809a2e00(node, requested);
}

[[gnu::noinline]] void* QueryASGetHoldEventTrans::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetHoldEventTransClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetHoldEventTransClassGuard)) {
            gQueryASGetHoldEventTransClass.methods = gQueryASGetHoldEventTransClassMethods + 2;
            __cxa_guard_release(&gQueryASGetHoldEventTransClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetHoldEventTransClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetHoldEventChanceAttackAfter::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetHoldEventChanceAttackAfterClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetHoldEventChanceAttackAfterClassGuard)) {
            gQueryASGetHoldEventChanceAttackAfterClass.methods = gQueryASGetHoldEventChanceAttackAfterClassMethods + 2;
            __cxa_guard_release(&gQueryASGetHoldEventChanceAttackAfterClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetHoldEventChanceAttackAfterClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetHoldEventAnmGroup::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetHoldEventAnmGroupClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetHoldEventAnmGroupClassGuard)) {
            gQueryASGetHoldEventAnmGroupClass.methods = gQueryASGetHoldEventAnmGroupClassMethods + 2;
            __cxa_guard_release(&gQueryASGetHoldEventAnmGroupClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetHoldEventAnmGroupClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetHoldEventRolling::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetHoldEventRollingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetHoldEventRollingClassGuard)) {
            gQueryASGetHoldEventRollingClass.methods = gQueryASGetHoldEventRollingClassMethods + 2;
            __cxa_guard_release(&gQueryASGetHoldEventRollingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetHoldEventRollingClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetHoldEventLimitLookIK::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetHoldEventLimitLookIKClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetHoldEventLimitLookIKClassGuard)) {
            gQueryASGetHoldEventLimitLookIKClass.methods = gQueryASGetHoldEventLimitLookIKClassMethods + 2;
            __cxa_guard_release(&gQueryASGetHoldEventLimitLookIKClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetHoldEventLimitLookIKClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryActorGetPostionAndRotation::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetPostionAndRotationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorGetPostionAndRotationClassGuard)) {
            gQueryActorGetPostionAndRotationClass.methods = gQueryActorGetPostionAndRotationClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetPostionAndRotationClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetPostionAndRotationClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryMathNormalizeVector::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathNormalizeVectorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathNormalizeVectorClassGuard)) {
            gQueryMathNormalizeVectorClass.methods = gQueryMathNormalizeVectorClassMethods + 2;
            __cxa_guard_release(&gQueryMathNormalizeVectorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathNormalizeVectorClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetTriggerEventFadeStart::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetTriggerEventFadeStartClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetTriggerEventFadeStartClassGuard)) {
            gQueryASGetTriggerEventFadeStartClass.methods = gQueryASGetTriggerEventFadeStartClassMethods + 2;
            __cxa_guard_release(&gQueryASGetTriggerEventFadeStartClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetTriggerEventFadeStartClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetTriggerEventBreak::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetTriggerEventBreakClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetTriggerEventBreakClassGuard)) {
            gQueryASGetTriggerEventBreakClass.methods = gQueryASGetTriggerEventBreakClassMethods + 2;
            __cxa_guard_release(&gQueryASGetTriggerEventBreakClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetTriggerEventBreakClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetTriggerEventShow::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetTriggerEventShowClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetTriggerEventShowClassGuard)) {
            gQueryASGetTriggerEventShowClass.methods = gQueryASGetTriggerEventShowClassMethods + 2;
            __cxa_guard_release(&gQueryASGetTriggerEventShowClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetTriggerEventShowClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryASGetTriggerEventParameterChange::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetTriggerEventParameterChangeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetTriggerEventParameterChangeClassGuard)) {
            gQueryASGetTriggerEventParameterChangeClass.methods = gQueryASGetTriggerEventParameterChangeClassMethods + 2;
            __cxa_guard_release(&gQueryASGetTriggerEventParameterChangeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetTriggerEventParameterChangeClass, true, 0.00001))
        return node;
    return castNode_809a9020(node, requested);
}

[[gnu::noinline]] void* QueryXYZVectorToXZVector::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryXYZVectorToXZVectorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryXYZVectorToXZVectorClassGuard)) {
            gQueryXYZVectorToXZVectorClass.methods = gQueryXYZVectorToXZVectorClassMethods + 2;
            __cxa_guard_release(&gQueryXYZVectorToXZVectorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryXYZVectorToXZVectorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathGetVectorLength::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathGetVectorLengthClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathGetVectorLengthClassGuard)) {
            gQueryMathGetVectorLengthClass.methods = gQueryMathGetVectorLengthClassMethods + 2;
            __cxa_guard_release(&gQueryMathGetVectorLengthClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathGetVectorLengthClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsPlayerChild::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsPlayerChildClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsPlayerChildClassGuard)) {
            gQueryIsPlayerChildClass.methods = gQueryIsPlayerChildClassMethods + 2;
            __cxa_guard_release(&gQueryIsPlayerChildClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsPlayerChildClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAGetBrainVerb::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAGetBrainVerbClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAGetBrainVerbClassGuard)) {
            gQueryBSAGetBrainVerbClass.methods = gQueryBSAGetBrainVerbClassMethods + 2;
            __cxa_guard_release(&gQueryBSAGetBrainVerbClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAGetBrainVerbClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAGetActionVerbStatus::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAGetActionVerbStatusClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAGetActionVerbStatusClassGuard)) {
            gQueryBSAGetActionVerbStatusClass.methods = gQueryBSAGetActionVerbStatusClassMethods + 2;
            __cxa_guard_release(&gQueryBSAGetActionVerbStatusClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAGetActionVerbStatusClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetActorVelocityFromDisplacementFromActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetActorVelocityFromDisplacementFromActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetActorVelocityFromDisplacementFromActorLinkClassGuard)) {
            gQueryGetActorVelocityFromDisplacementFromActorLinkClass.methods = gQueryGetActorVelocityFromDisplacementFromActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryGetActorVelocityFromDisplacementFromActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetActorVelocityFromDisplacementFromActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathApproachVector3::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathApproachVector3ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathApproachVector3ClassGuard)) {
            gQueryMathApproachVector3Class.methods = gQueryMathApproachVector3ClassMethods + 2;
            __cxa_guard_release(&gQueryMathApproachVector3ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathApproachVector3Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsRequestDeleteOrSleepOrFadingOut::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsRequestDeleteOrSleepOrFadingOutClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericIsRequestDeleteOrSleepOrFadingOutClassGuard)) {
            gQueryGenericIsRequestDeleteOrSleepOrFadingOutClass.methods = gQueryGenericIsRequestDeleteOrSleepOrFadingOutClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsRequestDeleteOrSleepOrFadingOutClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsRequestDeleteOrSleepOrFadingOutClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySelectBoolByBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySelectBoolByBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySelectBoolByBoolClassGuard)) {
            gQuerySelectBoolByBoolClass.methods = gQuerySelectBoolByBoolClassMethods + 2;
            __cxa_guard_release(&gQuerySelectBoolByBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySelectBoolByBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathAxisRotation::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathAxisRotationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathAxisRotationClassGuard)) {
            gQueryMathAxisRotationClass.methods = gQueryMathAxisRotationClassMethods + 2;
            __cxa_guard_release(&gQueryMathAxisRotationClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathAxisRotationClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASCheckEnableAndSearchPartialSlot::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASCheckEnableAndSearchPartialSlotClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASCheckEnableAndSearchPartialSlotClassGuard)) {
            gQueryASCheckEnableAndSearchPartialSlotClass.methods = gQueryASCheckEnableAndSearchPartialSlotClassMethods + 2;
            __cxa_guard_release(&gQueryASCheckEnableAndSearchPartialSlotClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASCheckEnableAndSearchPartialSlotClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHolderIsValidActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHolderIsValidActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHolderIsValidActorLinkClassGuard)) {
            gQueryActorHolderIsValidActorLinkClass.methods = gQueryActorHolderIsValidActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryActorHolderIsValidActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHolderIsValidActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetRigidBodyMotionTypeEntity::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetRigidBodyMotionTypeEntityClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetRigidBodyMotionTypeEntityClassGuard)) {
            gQueryPhysicsGetRigidBodyMotionTypeEntityClass.methods = gQueryPhysicsGetRigidBodyMotionTypeEntityClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetRigidBodyMotionTypeEntityClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetRigidBodyMotionTypeEntityClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLiftableIsPutState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLiftableIsPutStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLiftableIsPutStateClassGuard)) {
            gQueryLiftableIsPutStateClass.methods = gQueryLiftableIsPutStateClassMethods + 2;
            __cxa_guard_release(&gQueryLiftableIsPutStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLiftableIsPutStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathEqualF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathEqualF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathEqualF32ClassGuard)) {
            gQueryMathEqualF32Class.methods = gQueryMathEqualF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathEqualF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathEqualF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryLiftableIsThrownState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryLiftableIsThrownStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryLiftableIsThrownStateClassGuard)) {
            gQueryLiftableIsThrownStateClass.methods = gQueryLiftableIsThrownStateClassMethods + 2;
            __cxa_guard_release(&gQueryLiftableIsThrownStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryLiftableIsThrownStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASGetHoldEvent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetHoldEventClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetHoldEventClassGuard)) {
            gQueryASGetHoldEventClass.methods = gQueryASGetHoldEventClassMethods + 2;
            __cxa_guard_release(&gQueryASGetHoldEventClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetHoldEventClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryReceiveEventProxyRequestMessage::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryReceiveEventProxyRequestMessageClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryReceiveEventProxyRequestMessageClassGuard)) {
            gQueryReceiveEventProxyRequestMessageClass.methods = gQueryReceiveEventProxyRequestMessageClassMethods + 2;
            __cxa_guard_release(&gQueryReceiveEventProxyRequestMessageClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryReceiveEventProxyRequestMessageClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathRotateAroundAxisY::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathRotateAroundAxisYClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathRotateAroundAxisYClassGuard)) {
            gQueryMathRotateAroundAxisYClass.methods = gQueryMathRotateAroundAxisYClassMethods + 2;
            __cxa_guard_release(&gQueryMathRotateAroundAxisYClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathRotateAroundAxisYClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsWaitingAtRailPoint::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsWaitingAtRailPointClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsWaitingAtRailPointClassGuard)) {
            gQueryAIScheduleIsWaitingAtRailPointClass.methods = gQueryAIScheduleIsWaitingAtRailPointClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsWaitingAtRailPointClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsWaitingAtRailPointClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMakeMatrixFromFrontUp::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMakeMatrixFromFrontUpClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMakeMatrixFromFrontUpClassGuard)) {
            gQueryMakeMatrixFromFrontUpClass.methods = gQueryMakeMatrixFromFrontUpClassMethods + 2;
            __cxa_guard_release(&gQueryMakeMatrixFromFrontUpClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMakeMatrixFromFrontUpClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASGetCurrentFrame::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASGetCurrentFrameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryASGetCurrentFrameClassGuard)) {
            gQueryASGetCurrentFrameClass.methods = gQueryASGetCurrentFrameClassMethods + 2;
            __cxa_guard_release(&gQueryASGetCurrentFrameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASGetCurrentFrameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNpcIsGoBackHome::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcIsGoBackHomeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcIsGoBackHomeClassGuard)) {
            gQueryNpcIsGoBackHomeClass.methods = gQueryNpcIsGoBackHomeClassMethods + 2;
            __cxa_guard_release(&gQueryNpcIsGoBackHomeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcIsGoBackHomeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsInRailTraceRatePos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsInRailTraceRatePosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsInRailTraceRatePosClassGuard)) {
            gQueryAIScheduleIsInRailTraceRatePosClass.methods = gQueryAIScheduleIsInRailTraceRatePosClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsInRailTraceRatePosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsInRailTraceRatePosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsArriveTransformFixed::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsArriveTransformFixedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsArriveTransformFixedClassGuard)) {
            gQueryAIScheduleIsArriveTransformFixedClass.methods = gQueryAIScheduleIsArriveTransformFixedClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsArriveTransformFixedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsArriveTransformFixedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMat33AndTransToMat34::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMat33AndTransToMat34ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMat33AndTransToMat34ClassGuard)) {
            gQueryMat33AndTransToMat34Class.methods = gQueryMat33AndTransToMat34ClassMethods + 2;
            __cxa_guard_release(&gQueryMat33AndTransToMat34ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMat33AndTransToMat34Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySelectS32ByBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySelectS32ByBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySelectS32ByBoolClassGuard)) {
            gQuerySelectS32ByBoolClass.methods = gQuerySelectS32ByBoolClassMethods + 2;
            __cxa_guard_release(&gQuerySelectS32ByBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySelectS32ByBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCctGetForwardDir::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCctGetForwardDirClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCctGetForwardDirClassGuard)) {
            gQueryPhysicsCctGetForwardDirClass.methods = gQueryPhysicsCctGetForwardDirClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCctGetForwardDirClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCctGetForwardDirClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsSleepBedAndGround::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsSleepBedAndGroundClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsSleepBedAndGroundClassGuard)) {
            gQueryAIScheduleIsSleepBedAndGroundClass.methods = gQueryAIScheduleIsSleepBedAndGroundClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsSleepBedAndGroundClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsSleepBedAndGroundClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathRandomInRangeF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathRandomInRangeF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathRandomInRangeF32ClassGuard)) {
            gQueryMathRandomInRangeF32Class.methods = gQueryMathRandomInRangeF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathRandomInRangeF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathRandomInRangeF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsOwnerSleeping::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsOwnerSleepingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsOwnerSleepingClassGuard)) {
            gQueryAIScheduleIsOwnerSleepingClass.methods = gQueryAIScheduleIsOwnerSleepingClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsOwnerSleepingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsOwnerSleepingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetGameDataPathToName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetGameDataPathToNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetGameDataPathToNameClassGuard)) {
            gQueryGetGameDataPathToNameClass.methods = gQueryGetGameDataPathToNameClassMethods + 2;
            __cxa_guard_release(&gQueryGetGameDataPathToNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetGameDataPathToNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryBSAGetSleepPosInBed::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryBSAGetSleepPosInBedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryBSAGetSleepPosInBedClassGuard)) {
            gQueryBSAGetSleepPosInBedClass.methods = gQueryBSAGetSleepPosInBedClassMethods + 2;
            __cxa_guard_release(&gQueryBSAGetSleepPosInBedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryBSAGetSleepPosInBedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryShootableGetState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryShootableGetStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryShootableGetStateClassGuard)) {
            gQueryShootableGetStateClass.methods = gQueryShootableGetStateClassMethods + 2;
            __cxa_guard_release(&gQueryShootableGetStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryShootableGetStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetChaseState::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetChaseStateClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetChaseStateClassGuard)) {
            gQueryAIScheduleGetChaseStateClass.methods = gQueryAIScheduleGetChaseStateClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetChaseStateClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetChaseStateClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryCameraGetTargetActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryCameraGetTargetActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryCameraGetTargetActorClassGuard)) {
            gQueryCameraGetTargetActorClass.methods = gQueryCameraGetTargetActorClassMethods + 2;
            __cxa_guard_release(&gQueryCameraGetTargetActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryCameraGetTargetActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetVectorDegree180::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetVectorDegree180ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetVectorDegree180ClassGuard)) {
            gQueryAIScheduleGetVectorDegree180Class.methods = gQueryAIScheduleGetVectorDegree180ClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetVectorDegree180ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetVectorDegree180Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetGatheringASName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetGatheringASNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetGatheringASNameClassGuard)) {
            gQueryAIScheduleGetGatheringASNameClass.methods = gQueryAIScheduleGetGatheringASNameClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetGatheringASNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetGatheringASNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorHolderIsExistEnableCancelSleepActorHolderData::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClassGuard)) {
            gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClass.methods = gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClassMethods + 2;
            __cxa_guard_release(&gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorHolderIsExistEnableCancelSleepActorHolderDataClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryDungeonGetPlayerPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryDungeonGetPlayerPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryDungeonGetPlayerPosClassGuard)) {
            gQueryDungeonGetPlayerPosClass.methods = gQueryDungeonGetPlayerPosClassMethods + 2;
            __cxa_guard_release(&gQueryDungeonGetPlayerPosClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryDungeonGetPlayerPosClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetActorPosFromInput::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetActorPosFromInputClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGenericGetActorPosFromInputClassGuard)) {
            gQueryGenericGetActorPosFromInputClass.methods = gQueryGenericGetActorPosFromInputClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetActorPosFromInputClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetActorPosFromInputClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathMatrix33fGetBase::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathMatrix33fGetBaseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathMatrix33fGetBaseClassGuard)) {
            gQueryMathMatrix33fGetBaseClass.methods = gQueryMathMatrix33fGetBaseClassMethods + 2;
            __cxa_guard_release(&gQueryMathMatrix33fGetBaseClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathMatrix33fGetBaseClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetTargetAnchor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetTargetAnchorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetTargetAnchorClassGuard)) {
            gQueryAIScheduleGetTargetAnchorClass.methods = gQueryAIScheduleGetTargetAnchorClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetTargetAnchorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetTargetAnchorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAttentionSenderIsReservedDoAction::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAttentionSenderIsReservedDoActionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAttentionSenderIsReservedDoActionClassGuard)) {
            gQueryAttentionSenderIsReservedDoActionClass.methods = gQueryAttentionSenderIsReservedDoActionClassMethods + 2;
            __cxa_guard_release(&gQueryAttentionSenderIsReservedDoActionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAttentionSenderIsReservedDoActionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleIsGetUpWhenTalk::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleIsGetUpWhenTalkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleIsGetUpWhenTalkClassGuard)) {
            gQueryAIScheduleIsGetUpWhenTalkClass.methods = gQueryAIScheduleIsGetUpWhenTalkClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleIsGetUpWhenTalkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleIsGetUpWhenTalkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGetEmotion::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGetEmotionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryGetEmotionClassGuard)) {
            gQueryGetEmotionClass.methods = gQueryGetEmotionClassMethods + 2;
            __cxa_guard_release(&gQueryGetEmotionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGetEmotionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryNpcIsActiveOcarinaReaction::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryNpcIsActiveOcarinaReactionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryNpcIsActiveOcarinaReactionClassGuard)) {
            gQueryNpcIsActiveOcarinaReactionClass.methods = gQueryNpcIsActiveOcarinaReactionClassMethods + 2;
            __cxa_guard_release(&gQueryNpcIsActiveOcarinaReactionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryNpcIsActiveOcarinaReactionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetGreetType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetGreetTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetGreetTypeClassGuard)) {
            gQueryAIScheduleGetGreetTypeClass.methods = gQueryAIScheduleGetGreetTypeClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetGreetTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetGreetTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsCastRigidBodyEntityToRigidBody::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsCastRigidBodyEntityToRigidBodyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsCastRigidBodyEntityToRigidBodyClassGuard)) {
            gQueryPhysicsCastRigidBodyEntityToRigidBodyClass.methods = gQueryPhysicsCastRigidBodyEntityToRigidBodyClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsCastRigidBodyEntityToRigidBodyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsCastRigidBodyEntityToRigidBodyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSize::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClassGuard)) {
            gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClass.methods = gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSizeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMakeMatrixFromUpFront::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMakeMatrixFromUpFrontClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMakeMatrixFromUpFrontClassGuard)) {
            gQueryMakeMatrixFromUpFrontClass.methods = gQueryMakeMatrixFromUpFrontClassMethods + 2;
            __cxa_guard_release(&gQueryMakeMatrixFromUpFrontClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMakeMatrixFromUpFrontClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryFormatStringFromFloat::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryFormatStringFromFloatClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryFormatStringFromFloatClassGuard)) {
            gQueryFormatStringFromFloatClass.methods = gQueryFormatStringFromFloatClassMethods + 2;
            __cxa_guard_release(&gQueryFormatStringFromFloatClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryFormatStringFromFloatClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathClampF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathClampF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryMathClampF32ClassGuard)) {
            gQueryMathClampF32Class.methods = gQueryMathClampF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathClampF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathClampF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchContentGetSpecialDealFromActorInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchContentGetSpecialDealFromActorInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchContentGetSpecialDealFromActorInfoClassGuard)) {
            gQueryPouchContentGetSpecialDealFromActorInfoClass.methods = gQueryPouchContentGetSpecialDealFromActorInfoClassMethods + 2;
            __cxa_guard_release(&gQueryPouchContentGetSpecialDealFromActorInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchContentGetSpecialDealFromActorInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEquipmentUserCheckIsEquipped::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEquipmentUserCheckIsEquippedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEquipmentUserCheckIsEquippedClassGuard)) {
            gQueryEquipmentUserCheckIsEquippedClass.methods = gQueryEquipmentUserCheckIsEquippedClassMethods + 2;
            __cxa_guard_release(&gQueryEquipmentUserCheckIsEquippedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEquipmentUserCheckIsEquippedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryModelBindIsBoundByActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryModelBindIsBoundByActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryModelBindIsBoundByActorClassGuard)) {
            gQueryModelBindIsBoundByActorClass.methods = gQueryModelBindIsBoundByActorClassMethods + 2;
            __cxa_guard_release(&gQueryModelBindIsBoundByActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryModelBindIsBoundByActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetEmotion::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetEmotionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetEmotionClassGuard)) {
            gQueryAIScheduleGetEmotionClass.methods = gQueryAIScheduleGetEmotionClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetEmotionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetEmotionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEquipmentHasWeaponEquipped::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEquipmentHasWeaponEquippedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryEquipmentHasWeaponEquippedClassGuard)) {
            gQueryEquipmentHasWeaponEquippedClass.methods = gQueryEquipmentHasWeaponEquippedClassMethods + 2;
            __cxa_guard_release(&gQueryEquipmentHasWeaponEquippedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEquipmentHasWeaponEquippedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

}  // namespace game::cls
