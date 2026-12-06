#include "game/cls/autoGuardCasts09.h"
#include "game/cls/autoClassDescriptorsPic09.h"
#include "game/cls/autoClassDescriptorsPic03.h"
#include "game/cls/autoClassDescriptorsPic06.h"
#include "game/cls/autoClassDescriptorsPic02.h"
#include "game/cls/autoClassDescriptorsPic07.h"
#include "game/cls/autoClassDescriptorsPic08.h"
#include "game/cls/autoClassDescriptorsPic10.h"
#include "game/cls/autoClassDescriptorsPic01.h"

extern "C" {
extern const void* const gMethodTable_84c9db90[];
extern const void* const gMethodTable_84c9dba8[];
extern const void* const gMethodTable_84c9dbc0[];
extern const void* const gMethodTable_84c9dbd8[];
extern const void* const gMethodTable_84c9e010[];
extern const void* const gMethodTable_84c9e390[];
extern const void* const gMethodTable_84c9e468[];
extern const void* const gMethodTable_84c9e4d0[];
extern const void* const gMethodTable_84c9e5b0[];
extern const void* const gMethodTable_84c9e638[];
extern const void* const gMethodTable_84c9e910[];
extern const void* const gMethodTable_84c9ead8[];
extern const void* const gMethodTable_84c9eb40[];
extern const void* const gMethodTable_84c9edd8[];
extern const void* const gMethodTable_84c9edf0[];
extern const void* const gMethodTable_84c9ee20[];
extern const void* const gMethodTable_84c9ef98[];
extern const void* const gMethodTable_84c9efb0[];
extern const void* const gMethodTable_84c9f658[];
extern const void* const gMethodTable_84c9fd90[];
extern const void* const gMethodTable_84c9fe30[];
extern const void* const gMethodTable_84c9fe48[];
extern const void* const gMethodTable_84c9fee0[];
extern const void* const gMethodTable_84c9fef8[];
extern const void* const gMethodTable_84c9ff10[];
extern const void* const gMethodTable_84c9ff68[];
extern const void* const gMethodTable_84ca01d0[];
extern const void* const gMethodTable_84ca1068[];
extern const void* const gMethodTable_84ca1b08[];
extern const void* const gMethodTable_84ca1e18[];
extern const void* const gMethodTable_84ca1f48[];
extern const void* const gMethodTable_84ca20e8[];
extern const void* const gMethodTable_84ca2360[];
extern const void* const gMethodTable_84ca2640[];
extern const void* const gMethodTable_84ca2730[];
extern const void* const gMethodTable_84ca2ac0[];
extern const void* const gMethodTable_84ca4a88[];
extern const void* const gMethodTable_84ca4e28[];
extern const void* const gMethodTable_84ca4e50[];
extern const void* const gMethodTable_84ca5140[];
extern const void* const gMethodTable_84ca5be8[];
extern const void* const gMethodTable_84ca9930[];
extern const void* const gMethodTable_84cac618[];
extern const void* const gMethodTable_84cd7148[];
extern long long gContactCollectionEntityParamClassGuard;
extern game::cls::ClassDescriptor gContactCollectionEntityParamClass;
void* castNode_809b8b60(void* node, const game::cls::ClassDescriptor* requested);
extern long long gExceptionalPhysicsParam_82d5f700ClassGuard;
extern game::cls::ClassDescriptor gExceptionalPhysicsParam_82d5f700Class;
void* castNode_809b90b0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gPlayerCameraParamClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamClass;
extern long long gLocationalLightRigSpotSetting_831c18d0ClassGuard;
extern game::cls::ClassDescriptor gLocationalLightRigSpotSetting_831c18d0Class;
void* castNode_80af4e30(void* node, const game::cls::ClassDescriptor* requested);
extern long long gGameEventSoundSetting_82bf50c0ClassGuard;
extern game::cls::ClassDescriptor gGameEventSoundSetting_82bf50c0Class;
void* castNode_80e9c290(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_833806a0ClassGuard;
extern game::cls::ClassDescriptor gNode_833806a0Class;
void* castNode_80f810c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gBoxCursorControl_837954d0ClassGuard;
extern game::cls::ClassDescriptor gBoxCursorControl_837954d0Class;
void* castNode_80f9f710(void* node, const game::cls::ClassDescriptor* requested);
extern long long gBgmEnemyBattleParam_83349b80ClassGuard;
extern game::cls::ClassDescriptor gBgmEnemyBattleParam_83349b80Class;
void* castNode_80fa1ec0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83ad4e50ClassGuard;
extern game::cls::ClassDescriptor gNode_83ad4e50Class;
void* castNode_810a80c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83489c00ClassGuard;
extern game::cls::ClassDescriptor gNode_83489c00Class;
void* castNode_811ca6a0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8264a220ClassGuard;
extern game::cls::ClassDescriptor gNode_8264a220Class;
void* castNode_8262cd30(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8266a030ClassGuard;
extern game::cls::ClassDescriptor gNode_8266a030Class;
void* castNode_82650bb0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8267c080ClassGuard;
extern game::cls::ClassDescriptor gNode_8267c080Class;
extern long long gExecutePlayerBackFlipLand_827b6ba0ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerBackFlipLand_827b6ba0Class;
extern long long gExecutePlayerBasicAttack_827b7340ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerBasicAttack_827b7340Class;
extern long long gExecutePlayerChargeMove_827e7d00ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerChargeMove_827e7d00Class;
extern long long gExecutePlayerChargeWait_827e7f40ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerChargeWait_827e7f40Class;
extern long long gExecutePlayerDrawn_827f9910ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerDrawn_827f9910Class;
extern long long gExecutePlayerJump_82804070ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerJump_82804070Class;
extern long long gExecutePlayerLand_82804e90ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerLand_82804e90Class;
extern long long gExecutePlayerMoveBase_8280a000ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerMoveBase_8280a000Class;
extern long long gNode_8269db40ClassGuard;
extern game::cls::ClassDescriptor gNode_8269db40Class;
void* castNode_826502f0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8269e530ClassGuard;
extern game::cls::ClassDescriptor gNode_8269e530Class;
void* castNode_826510b0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gExecutePlayerReactionGuardJustRepelled_8281b480ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerReactionGuardJustRepelled_8281b480Class;
extern long long gExecutePlayerReactionHugeHit_8281cb00ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerReactionHugeHit_8281cb00Class;
extern long long gExecutePlayerRolling_82825880ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerRolling_82825880Class;
extern long long gExecutePlayerSideStep_8282c240ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerSideStep_8282c240Class;
extern long long gExecutePlayerSideStepLand_8282c350ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerSideStepLand_8282c350Class;
extern long long gExecutePlayerSlippingDown_8282d190ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerSlippingDown_8282d190Class;
extern long long gNode_826cc520ClassGuard;
extern game::cls::ClassDescriptor gNode_826cc520Class;
void* castNode_8262ce70(void* node, const game::cls::ClassDescriptor* requested);
extern long long gExecutePlayerAbyssBase_827b38e0ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerAbyssBase_827b38e0Class;
extern long long gExecutePlayerDieBaseClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerDieBaseClass;
extern long long gNode_826f76c0ClassGuard;
extern game::cls::ClassDescriptor gNode_826f76c0Class;
extern long long gNode_8271b7f0ClassGuard;
extern game::cls::ClassDescriptor gNode_8271b7f0Class;
extern long long gNode_8272f130ClassGuard;
extern game::cls::ClassDescriptor gNode_8272f130Class;
extern long long gExecutePlayerBadConditionActionBase_827b6e20ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerBadConditionActionBase_827b6e20Class;
extern long long gExecutePlayerCameraEventMultiTalkBase_827c7dc0ClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerCameraEventMultiTalkBase_827c7dc0Class;
extern long long gExecutePlayerCameraEventTalkManualCtrlBaseClassGuard;
extern game::cls::ClassDescriptor gExecutePlayerCameraEventTalkManualCtrlBaseClass;
extern long long gNode_827fdee0ClassGuard;
extern game::cls::ClassDescriptor gNode_827fdee0Class;
extern long long gExecuteRailMove_82843280ClassGuard;
extern game::cls::ClassDescriptor gExecuteRailMove_82843280Class;
extern long long gNode_828515a0ClassGuard;
extern game::cls::ClassDescriptor gNode_828515a0Class;
void* castNode_8269e7a0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82880fb0ClassGuard;
extern game::cls::ClassDescriptor gNode_82880fb0Class;
extern long long gNode_8288a0b0ClassGuard;
extern game::cls::ClassDescriptor gNode_8288a0b0Class;
extern long long gNode_8288a350ClassGuard;
extern game::cls::ClassDescriptor gNode_8288a350Class;
extern long long gNode_828a5b10ClassGuard;
extern game::cls::ClassDescriptor gNode_828a5b10Class;
void* castNode_8265ec90(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_828ab830ClassGuard;
extern game::cls::ClassDescriptor gNode_828ab830Class;
void* castNode_828ab8a0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82a049d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82a049d0Class;
extern long long gNode_82a5d6f0ClassGuard;
extern game::cls::ClassDescriptor gNode_82a5d6f0Class;
extern long long gNode_82a9ef10ClassGuard;
extern game::cls::ClassDescriptor gNode_82a9ef10Class;
extern long long gNode_82acce70ClassGuard;
extern game::cls::ClassDescriptor gNode_82acce70Class;
void* castNode_8269e200(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82ace580ClassGuard;
extern game::cls::ClassDescriptor gNode_82ace580Class;
extern long long gSelectorPlayerChargeSelector_82b50680ClassGuard;
extern game::cls::ClassDescriptor gSelectorPlayerChargeSelector_82b50680Class;
extern long long gSelectorPlayerSideStep_82b600e0ClassGuard;
extern game::cls::ClassDescriptor gSelectorPlayerSideStep_82b600e0Class;
extern long long gSelectorPlayerSubSchedulerBase_82b61720ClassGuard;
extern game::cls::ClassDescriptor gSelectorPlayerSubSchedulerBase_82b61720Class;
extern long long gNode_82b819b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b819b0Class;
void* castNode_82b7c210(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82b81bb0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b81bb0Class;
extern long long gNode_82b82710ClassGuard;
extern game::cls::ClassDescriptor gNode_82b82710Class;
extern long long gNode_82b833b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b833b0Class;
extern long long gNode_82b83880ClassGuard;
extern game::cls::ClassDescriptor gNode_82b83880Class;
extern long long gNode_82b840c0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b840c0Class;
extern long long gNode_82b84a10ClassGuard;
extern game::cls::ClassDescriptor gNode_82b84a10Class;
extern long long gEachFrame_82b86290ClassGuard;
extern game::cls::ClassDescriptor gEachFrame_82b86290Class;
extern long long gNode_82b89f70ClassGuard;
extern game::cls::ClassDescriptor gNode_82b89f70Class;
extern long long gNode_82b8ae20ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8ae20Class;
extern long long gNode_82b8b0a0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8b0a0Class;
extern long long gNode_82b8b3f0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8b3f0Class;
extern long long gNode_82b8c0e0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8c0e0Class;
extern long long gNode_82b8c740ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8c740Class;
extern long long gNode_82b8ca80ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8ca80Class;
extern long long gNode_82b8d250ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8d250Class;
extern long long gBattleLODMgr_82bae950ClassGuard;
extern game::cls::ClassDescriptor gBattleLODMgr_82bae950Class;
void* castNode_82b892c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82b8fc80ClassGuard;
extern game::cls::ClassDescriptor gNode_82b8fc80Class;
extern long long gNode_82b90ff0ClassGuard;
extern game::cls::ClassDescriptor gNode_82b90ff0Class;
extern long long gPlayerCameraParamAbyss_82b95240ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamAbyss_82b95240Class;
extern long long gPlayerCameraParamAimingClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamAimingClass;
extern long long gPlayerCameraParamEventBase_82b99530ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventBase_82b99530Class;
extern long long gPlayerCameraParamEventDefaultAIBase_82b99850ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventDefaultAIBase_82b99850Class;
extern long long gNode_82b9a170ClassGuard;
extern game::cls::ClassDescriptor gNode_82b9a170Class;
extern long long gPlayerCameraParamEventMultiTalkClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventMultiTalkClass;
extern long long gNode_82b9a980ClassGuard;
extern game::cls::ClassDescriptor gNode_82b9a980Class;
extern long long gPlayerCameraParamEventSingleClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventSingleClass;
extern long long gPlayerCameraParamEventTalkAIClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkAIClass;
extern long long gPlayerCameraParamEventTalkAIBase_82b9b6c0ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkAIBase_82b9b6c0Class;
extern long long gPlayerCameraParamEventTalkAIRet_82b9baa0ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkAIRet_82b9baa0Class;
extern long long gPlayerCameraParamEventTalkAutoClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkAutoClass;
extern long long gNode_82b9c430ClassGuard;
extern game::cls::ClassDescriptor gNode_82b9c430Class;
extern long long gPlayerCameraParamEventTalkManualClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkManualClass;
extern long long gPlayerCameraParamEventTalkManualBase_82b9d1f0ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkManualBase_82b9d1f0Class;
extern long long gPlayerCameraParamEventTalkManualRet_82b9d8f0ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkManualRet_82b9d8f0Class;
extern long long gPlayerCameraParamEventTalkOverShoulderClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamEventTalkOverShoulderClass;
extern long long gPlayerCameraParamFixClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamFixClass;
extern long long gPlayerCameraParamHorseClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamHorseClass;
extern long long gPlayerCameraParamHorseLockOnEmpty_82b9ff50ClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamHorseLockOnEmpty_82b9ff50Class;
extern long long gPlayerCameraParamLockOnAimingAtClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamLockOnAimingAtClass;
extern long long gPlayerCameraParamTailClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamTailClass;
extern long long gPlayerCameraParamZoomTargetClassGuard;
extern game::cls::ClassDescriptor gPlayerCameraParamZoomTargetClass;
extern long long gNode_82ba8e90ClassGuard;
extern game::cls::ClassDescriptor gNode_82ba8e90Class;
extern long long gNode_82bb6130ClassGuard;
extern game::cls::ClassDescriptor gNode_82bb6130Class;
extern long long gNode_82bc18c0ClassGuard;
extern game::cls::ClassDescriptor gNode_82bc18c0Class;
extern long long gFireCapsuleClassGuard;
extern game::cls::ClassDescriptor gFireCapsuleClass;
void* castNode_82bb8ea0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gFlamethrowerObj_82bc8890ClassGuard;
extern game::cls::ClassDescriptor gFlamethrowerObj_82bc8890Class;
extern long long gNode_82be3220ClassGuard;
extern game::cls::ClassDescriptor gNode_82be3220Class;
extern long long gNode_82be8080ClassGuard;
extern game::cls::ClassDescriptor gNode_82be8080Class;
extern long long gNode_82c13da0ClassGuard;
extern game::cls::ClassDescriptor gNode_82c13da0Class;
extern long long gNode_82c35d40ClassGuard;
extern game::cls::ClassDescriptor gNode_82c35d40Class;
extern long long gNode_82c497b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82c497b0Class;
extern long long gNode_82dec4d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82dec4d0Class;
void* castNode_82c49ab0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82c55180ClassGuard;
extern game::cls::ClassDescriptor gNode_82c55180Class;
extern long long gNode_82c57e40ClassGuard;
extern game::cls::ClassDescriptor gNode_82c57e40Class;
extern long long gNode_82c63450ClassGuard;
extern game::cls::ClassDescriptor gNode_82c63450Class;
extern long long gNode_82c637a0ClassGuard;
extern game::cls::ClassDescriptor gNode_82c637a0Class;
extern long long gNode_82c67bd0ClassGuard;
extern game::cls::ClassDescriptor gNode_82c67bd0Class;
extern long long gNode_82c7a4e0ClassGuard;
extern game::cls::ClassDescriptor gNode_82c7a4e0Class;
extern long long gActionSeqProcActivateLookIKClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcActivateLookIKClass;
extern long long gActionSeqProcChangeAttackInterval_82c81290ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcChangeAttackInterval_82c81290Class;
extern long long gActionSeqProcChangeToOverrideAffiliationParameter_82c81980ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcChangeToOverrideAffiliationParameter_82c81980Class;
extern long long gActionSeqProcClearIsExistDiedMemory_82c82070ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcClearIsExistDiedMemory_82c82070Class;
extern long long gNode_82c822c0ClassGuard;
extern game::cls::ClassDescriptor gNode_82c822c0Class;
extern long long gActionSeqProcClearMemory_82c82860ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcClearMemory_82c82860Class;
extern long long gActionSeqProcClearTargetSlot_82c82e10ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcClearTargetSlot_82c82e10Class;
extern long long gActionSeqProcEquipmentUserChangeState_82c834f0ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcEquipmentUserChangeState_82c834f0Class;
extern long long gNode_82c83740ClassGuard;
extern game::cls::ClassDescriptor gNode_82c83740Class;
extern long long gNode_82c83c60ClassGuard;
extern game::cls::ClassDescriptor gNode_82c83c60Class;
extern long long gActionSeqProcOverwriteBrainVerbAttribute_82c84500ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcOverwriteBrainVerbAttribute_82c84500Class;
extern long long gNode_82c84750ClassGuard;
extern game::cls::ClassDescriptor gNode_82c84750Class;
extern long long gActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0Class;
extern long long gNode_82c85100ClassGuard;
extern game::cls::ClassDescriptor gNode_82c85100Class;
extern long long gActionSeqProcSetBlackBoardBoolClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcSetBlackBoardBoolClass;
extern long long gActionSeqProcSetBlackBoardS32ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcSetBlackBoardS32Class;
extern long long gActionSeqProcSetGeneralCounter_82c877e0ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcSetGeneralCounter_82c877e0Class;
extern long long gActionSeqProcSetInstantAttackInterval_82c87d80ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcSetInstantAttackInterval_82c87d80Class;
extern long long gActionSeqProcSetLogicBool_82c885b0ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcSetLogicBool_82c885b0Class;
extern long long gActionSeqProcSetPauseUpdateSightMtx_82c88b50ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcSetPauseUpdateSightMtx_82c88b50Class;
extern long long gActionSeqProcShootableActorCreate_82c89180ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcShootableActorCreate_82c89180Class;
extern long long gActionSeqProcTargetInMemory_82c89b20ClassGuard;
extern game::cls::ClassDescriptor gActionSeqProcTargetInMemory_82c89b20Class;
extern long long gNode_82c8e060ClassGuard;
extern game::cls::ClassDescriptor gNode_82c8e060Class;
extern long long gNode_82c92320ClassGuard;
extern game::cls::ClassDescriptor gNode_82c92320Class;
extern long long gNode_82ca4cf0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ca4cf0Class;
extern long long gActionVerbPickConditionBB_82ca9b70ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionBB_82ca9b70Class;
extern long long gActionVerbPickConditionBBEnum_82caab20ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionBBEnum_82caab20Class;
extern long long gActionVerbPickConditionBBS32_82cab3c0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionBBS32_82cab3c0Class;
extern long long gActionVerbPickConditionCoopAllyStandbyPos_82cac1b0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionCoopAllyStandbyPos_82cac1b0Class;
extern long long gActionVerbPickConditionDistance_82cac8a0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionDistance_82cac8a0Class;
extern long long gActionVerbPickConditionGameDataBool_82cad020ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionGameDataBool_82cad020Class;
extern long long gActionVerbPickConditionGameDataInt_82cad8e0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionGameDataInt_82cad8e0Class;
extern long long gActionVerbPickConditionGeneralCounter_82cadfe0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionGeneralCounter_82cadfe0Class;
extern long long gActionVerbPickConditionHeight_82caea60ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionHeight_82caea60Class;
extern long long gActionVerbPickConditionLOS_82caf7b0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionLOS_82caf7b0Class;
extern long long gActionVerbPickConditionLife_82cafea0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionLife_82cafea0Class;
extern long long gNode_82cb00f0ClassGuard;
extern game::cls::ClassDescriptor gNode_82cb00f0Class;
extern long long gActionVerbPickConditionMeleeBattlePermission_82cb0830ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionMeleeBattlePermission_82cb0830Class;
extern long long gActionVerbPickConditionRayCast_82cb1190ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionRayCast_82cb1190Class;
extern long long gActionVerbPickConditionShapeCast_82cb20d0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionShapeCast_82cb20d0Class;
extern long long gActionVerbPickConditionShootableRest_82cb2960ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionShootableRest_82cb2960Class;
extern long long gActionVerbPickConditionSysPercep_82cb3590ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionSysPercep_82cb3590Class;
extern long long gActionVerbPickConditionTarget_82cb44e0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionTarget_82cb44e0Class;
extern long long gActionVerbPickConditionTargetIsBehind_82cb4f20ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionTargetIsBehind_82cb4f20Class;
extern long long gActionVerbPickConditionTargetLOS_82cb5c40ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionTargetLOS_82cb5c40Class;
extern long long gActionVerbPickConditionUnreachableButMeleeable_82cb6240ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionUnreachableButMeleeable_82cb6240Class;
extern long long gActionVerbPickConditionVAngle_82cb6ca0ClassGuard;
extern game::cls::ClassDescriptor gActionVerbPickConditionVAngle_82cb6ca0Class;
extern long long gActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00ClassGuard;
extern game::cls::ClassDescriptor gActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00Class;
extern long long gNode_82cbc8d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82cbc8d0Class;
extern long long gConditionAIScheduleChaseState_82cc1950ClassGuard;
extern game::cls::ClassDescriptor gConditionAIScheduleChaseState_82cc1950Class;
extern long long gConditionAIScheduleCheckTimer_82cc2000ClassGuard;
extern game::cls::ClassDescriptor gConditionAIScheduleCheckTimer_82cc2000Class;
extern long long gConditionAIScheduleFlag_82cc2c70ClassGuard;
extern game::cls::ClassDescriptor gConditionAIScheduleFlag_82cc2c70Class;
extern long long gConditionAIScheduleIsAlignmentPos_82cc31f0ClassGuard;
extern game::cls::ClassDescriptor gConditionAIScheduleIsAlignmentPos_82cc31f0Class;
extern long long gConditionAISchedulePostureType_82cc4770ClassGuard;
extern game::cls::ClassDescriptor gConditionAISchedulePostureType_82cc4770Class;
extern long long gConditionAIScheduleState_82cc4e20ClassGuard;
extern game::cls::ClassDescriptor gConditionAIScheduleState_82cc4e20Class;
extern long long gConditionASHoldEvent_82cc53a0ClassGuard;
extern game::cls::ClassDescriptor gConditionASHoldEvent_82cc53a0Class;
extern long long gConditionActionSeqRandom_82cc5a90ClassGuard;
extern game::cls::ClassDescriptor gConditionActionSeqRandom_82cc5a90Class;
extern long long gConditionActionSeqStatus_82cc6050ClassGuard;
extern game::cls::ClassDescriptor gConditionActionSeqStatus_82cc6050Class;
extern long long gConditionActionVerb_82cc6a80ClassGuard;
extern game::cls::ClassDescriptor gConditionActionVerb_82cc6a80Class;
extern long long gConditionActionVerbAttr_82cc7030ClassGuard;
extern game::cls::ClassDescriptor gConditionActionVerbAttr_82cc7030Class;
extern long long gConditionBlackboardBoolClassGuard;
extern game::cls::ClassDescriptor gConditionBlackboardBoolClass;
extern long long gConditionBlackboardEnumClassGuard;
extern game::cls::ClassDescriptor gConditionBlackboardEnumClass;
extern long long gConditionBlackboardS32_82cc8e10ClassGuard;
extern game::cls::ClassDescriptor gConditionBlackboardS32_82cc8e10Class;
extern long long gConditionBrainVerb_82cc9880ClassGuard;
extern game::cls::ClassDescriptor gConditionBrainVerb_82cc9880Class;
extern long long gConditionCheckActionSeqFlagByIndexBase_82cf3a40ClassGuard;
extern game::cls::ClassDescriptor gConditionCheckActionSeqFlagByIndexBase_82cf3a40Class;
extern long long gConditionDiffRotationClassGuard;
extern game::cls::ClassDescriptor gConditionDiffRotationClass;
extern long long gConditionDoActionTargetActionType_82ccb6c0ClassGuard;
extern game::cls::ClassDescriptor gConditionDoActionTargetActionType_82ccb6c0Class;
extern long long gConditionEquipmentIsEquipWeapon_82ccc210ClassGuard;
extern game::cls::ClassDescriptor gConditionEquipmentIsEquipWeapon_82ccc210Class;
extern long long gNode_82ccc460ClassGuard;
extern game::cls::ClassDescriptor gNode_82ccc460Class;
extern long long gConditionEquipmentSlotEquipped_82ccd140ClassGuard;
extern game::cls::ClassDescriptor gConditionEquipmentSlotEquipped_82ccd140Class;
extern long long gConditionGeneralCounterUnderZero_82ccdab0ClassGuard;
extern game::cls::ClassDescriptor gConditionGeneralCounterUnderZero_82ccdab0Class;
extern long long gConditionHasActorHolderActor_82cce070ClassGuard;
extern game::cls::ClassDescriptor gConditionHasActorHolderActor_82cce070Class;
extern long long gConditionHasLOSToTarget_82ccea30ClassGuard;
extern game::cls::ClassDescriptor gConditionHasLOSToTarget_82ccea30Class;
extern long long gConditionHomeMtxDist_82ccf330ClassGuard;
extern game::cls::ClassDescriptor gConditionHomeMtxDist_82ccf330Class;
extern long long gConditionInNest_82ccf8e0ClassGuard;
extern game::cls::ClassDescriptor gConditionInNest_82ccf8e0Class;
extern long long gConditionIsEventActorClassGuard;
extern game::cls::ClassDescriptor gConditionIsEventActorClass;
extern long long gConditionIsExistDiedMemory_82cd0f60ClassGuard;
extern game::cls::ClassDescriptor gConditionIsExistDiedMemory_82cd0f60Class;
extern long long gConditionIsGameDataBool_82cd1870ClassGuard;
extern game::cls::ClassDescriptor gConditionIsGameDataBool_82cd1870Class;
extern long long gConditionIsReceiveTerror_82cd2920ClassGuard;
extern game::cls::ClassDescriptor gConditionIsReceiveTerror_82cd2920Class;
extern long long gNode_82cd2b70ClassGuard;
extern game::cls::ClassDescriptor gNode_82cd2b70Class;
extern long long gConditionLifePercent_82cd41f0ClassGuard;
extern game::cls::ClassDescriptor gConditionLifePercent_82cd41f0Class;
extern long long gConditionLogicInputBool_82cd4e70ClassGuard;
extern game::cls::ClassDescriptor gConditionLogicInputBool_82cd4e70Class;
extern long long gConditionNaviAttentionDistanceClassGuard;
extern game::cls::ClassDescriptor gConditionNaviAttentionDistanceClass;
extern long long gConditionNaviDiffRotPlayerClassGuard;
extern game::cls::ClassDescriptor gConditionNaviDiffRotPlayerClass;
extern long long gConditionNaviFlagClassGuard;
extern game::cls::ClassDescriptor gConditionNaviFlagClass;
extern long long gConditionNaviMoveFollowPlayer_82cd6820ClassGuard;
extern game::cls::ClassDescriptor gConditionNaviMoveFollowPlayer_82cd6820Class;
extern long long gConditionNaviWaitType_82cd6da0ClassGuard;
extern game::cls::ClassDescriptor gConditionNaviWaitType_82cd6da0Class;
extern long long gConditionPathfindingState_82cd71e0ClassGuard;
extern game::cls::ClassDescriptor gConditionPathfindingState_82cd71e0Class;
extern long long gConditionReferenceLink_82cd7a30ClassGuard;
extern game::cls::ClassDescriptor gConditionReferenceLink_82cd7a30Class;
extern long long gConditionRidableIsRidden_82cd87f0ClassGuard;
extern game::cls::ClassDescriptor gConditionRidableIsRidden_82cd87f0Class;
extern long long gConditionRidableLastRiderType_82cd8db0ClassGuard;
extern game::cls::ClassDescriptor gConditionRidableLastRiderType_82cd8db0Class;
extern long long gNode_82cd9000ClassGuard;
extern game::cls::ClassDescriptor gNode_82cd9000Class;
extern long long gConditionRidableRiderType_82cd95a0ClassGuard;
extern game::cls::ClassDescriptor gConditionRidableRiderType_82cd95a0Class;
extern long long gConditionShootableHasPrepareableActors_82cda440ClassGuard;
extern game::cls::ClassDescriptor gConditionShootableHasPrepareableActors_82cda440Class;
extern long long gConditionShootablePrepared_82cdaa90ClassGuard;
extern game::cls::ClassDescriptor gConditionShootablePrepared_82cdaa90Class;
extern long long gConditionTargetActionVerbAttr_82cdb180ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetActionVerbAttr_82cdb180Class;
extern long long gConditionTargetBrainVerbAttr_82cdbdc0ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetBrainVerbAttr_82cdbdc0Class;
extern long long gConditionTargetDiffHeight_82cdc720ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetDiffHeight_82cdc720Class;
extern long long gConditionTargetDistanceClassGuard;
extern game::cls::ClassDescriptor gConditionTargetDistanceClass;
extern long long gNode_82cde200ClassGuard;
extern game::cls::ClassDescriptor gNode_82cde200Class;
extern long long gConditionTargetIsDefinedTagOn_82cdebc0ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetIsDefinedTagOn_82cdebc0Class;
extern long long gConditionTargetIsFrozen_82cdf560ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetIsFrozen_82cdf560Class;
extern long long gConditionTargetIsInMemory_82cdfc50ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetIsInMemory_82cdfc50Class;
extern long long gConditionTargetIsOutsideOfTerritory_82ce0200ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetIsOutsideOfTerritory_82ce0200Class;
extern long long gConditionTargetIsRideOnAny_82ce07b0ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetIsRideOnAny_82ce07b0Class;
extern long long gConditionTargetLiftableIsBindState_82ce0d60ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetLiftableIsBindState_82ce0d60Class;
extern long long gConditionTargetLifterIsLifted_82ce1310ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetLifterIsLifted_82ce1310Class;
extern long long gConditionTargetPosIsValidNavMesh_82ce18c0ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetPosIsValidNavMesh_82ce18c0Class;
extern long long gConditionTargetVelocity_82ce20f0ClassGuard;
extern game::cls::ClassDescriptor gConditionTargetVelocity_82ce20f0Class;
extern long long gConditionTransitionAIScheduleBehavior_82ce2520ClassGuard;
extern game::cls::ClassDescriptor gConditionTransitionAIScheduleBehavior_82ce2520Class;
extern long long gConditionYUpAngle_82ce2c10ClassGuard;
extern game::cls::ClassDescriptor gConditionYUpAngle_82ce2c10Class;
extern long long gNode_82ce4110ClassGuard;
extern game::cls::ClassDescriptor gNode_82ce4110Class;
extern long long gNode_82ce45a0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ce45a0Class;
extern long long gNode_82ce4ac0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ce4ac0Class;
extern long long gNode_82ce6120ClassGuard;
extern game::cls::ClassDescriptor gNode_82ce6120Class;
extern long long gNode_82cf3240ClassGuard;
extern game::cls::ClassDescriptor gNode_82cf3240Class;
extern long long gNode_82cf7f10ClassGuard;
extern game::cls::ClassDescriptor gNode_82cf7f10Class;
extern long long gNode_82d10010ClassGuard;
extern game::cls::ClassDescriptor gNode_82d10010Class;
extern long long gNode_82d38820ClassGuard;
extern game::cls::ClassDescriptor gNode_82d38820Class;
extern long long gArmorParam_82d3be80ClassGuard;
extern game::cls::ClassDescriptor gArmorParam_82d3be80Class;
void* castNode_82d3cab0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82d3cc60ClassGuard;
extern game::cls::ClassDescriptor gNode_82d3cc60Class;
extern long long gNode_82d43b10ClassGuard;
extern game::cls::ClassDescriptor gNode_82d43b10Class;
extern long long gNode_82d43f40ClassGuard;
extern game::cls::ClassDescriptor gNode_82d43f40Class;
extern long long gNode_82d48550ClassGuard;
extern game::cls::ClassDescriptor gNode_82d48550Class;
extern long long gNode_82d549f0ClassGuard;
extern game::cls::ClassDescriptor gNode_82d549f0Class;
extern long long gNode_82d57430ClassGuard;
extern game::cls::ClassDescriptor gNode_82d57430Class;
extern long long gNode_82d5e650ClassGuard;
extern game::cls::ClassDescriptor gNode_82d5e650Class;
extern long long gFishParam_82d67e80ClassGuard;
extern game::cls::ClassDescriptor gFishParam_82d67e80Class;
void* castNode_80f97cb0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82d729a0ClassGuard;
extern game::cls::ClassDescriptor gNode_82d729a0Class;
extern long long gNode_82d7b560ClassGuard;
extern game::cls::ClassDescriptor gNode_82d7b560Class;
extern long long gNode_82d82f60ClassGuard;
extern game::cls::ClassDescriptor gNode_82d82f60Class;
extern long long gNode_82d89770ClassGuard;
extern game::cls::ClassDescriptor gNode_82d89770Class;
extern long long gNode_82d91ca0ClassGuard;
extern game::cls::ClassDescriptor gNode_82d91ca0Class;
extern long long gNode_82d9ff10ClassGuard;
extern game::cls::ClassDescriptor gNode_82d9ff10Class;
extern long long gNode_82da54c0ClassGuard;
extern game::cls::ClassDescriptor gNode_82da54c0Class;
extern long long gNode_82dab3e0ClassGuard;
extern game::cls::ClassDescriptor gNode_82dab3e0Class;
extern long long gNode_82daf500ClassGuard;
extern game::cls::ClassDescriptor gNode_82daf500Class;
}

namespace game::cls {

[[gnu::noinline]] void* ContactCollectionEntityParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gContactCollectionEntityParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gContactCollectionEntityParamClassGuard)) {
            gContactCollectionEntityParamClass.methods = gMethodTable_84cd7148 + 2;
            __cxa_guard_release(&gContactCollectionEntityParamClassGuard);
        }
    }
    if (requested == &gContactCollectionEntityParamClass) [[likely]]
        return node;
    return castNode_809b8b60(node, requested);
}

[[gnu::noinline]] void* ExceptionalPhysicsParam_82d5f700::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExceptionalPhysicsParam_82d5f700ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExceptionalPhysicsParam_82d5f700ClassGuard)) {
            gExceptionalPhysicsParam_82d5f700Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gExceptionalPhysicsParam_82d5f700ClassGuard);
        }
    }
    if (requested == &gExceptionalPhysicsParam_82d5f700Class) [[likely]]
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamClassGuard)) {
            gPlayerCameraParamClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gPlayerCameraParamClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamClass) [[likely]]
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* LocationalLightRigSpotSetting_831c18d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocationalLightRigSpotSetting_831c18d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocationalLightRigSpotSetting_831c18d0ClassGuard)) {
            gLocationalLightRigSpotSetting_831c18d0Class.methods = gMethodTable_84ca9930 + 2;
            __cxa_guard_release(&gLocationalLightRigSpotSetting_831c18d0ClassGuard);
        }
    }
    if (requested == &gLocationalLightRigSpotSetting_831c18d0Class) [[likely]]
        return node;
    return castNode_80af4e30(node, requested);
}

[[gnu::noinline]] void* GameEventSoundSetting_82bf50c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gGameEventSoundSetting_82bf50c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gGameEventSoundSetting_82bf50c0ClassGuard)) {
            gGameEventSoundSetting_82bf50c0Class.methods = gMethodTable_84ca2640 + 2;
            __cxa_guard_release(&gGameEventSoundSetting_82bf50c0ClassGuard);
        }
    }
    if (requested == &gGameEventSoundSetting_82bf50c0Class) [[likely]]
        return node;
    return castNode_80e9c290(node, requested);
}

[[gnu::noinline]] void* Node_833806a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_833806a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_833806a0ClassGuard)) {
            gNode_833806a0Class.methods = gMethodTable_84c9e638 + 2;
            __cxa_guard_release(&gNode_833806a0ClassGuard);
        }
    }
    if (requested == &gNode_833806a0Class) [[likely]]
        return node;
    return castNode_80f810c0(node, requested);
}

[[gnu::noinline]] void* BoxCursorControl_837954d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoxCursorControl_837954d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoxCursorControl_837954d0ClassGuard)) {
            gBoxCursorControl_837954d0Class.methods = gMethodTable_84cac618 + 2;
            __cxa_guard_release(&gBoxCursorControl_837954d0ClassGuard);
        }
    }
    if (requested == &gBoxCursorControl_837954d0Class) [[likely]]
        return node;
    return castNode_80f9f710(node, requested);
}

[[gnu::noinline]] void* BgmEnemyBattleParam_83349b80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBgmEnemyBattleParam_83349b80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBgmEnemyBattleParam_83349b80ClassGuard)) {
            gBgmEnemyBattleParam_83349b80Class.methods = gMethodTable_84ca1068 + 2;
            __cxa_guard_release(&gBgmEnemyBattleParam_83349b80ClassGuard);
        }
    }
    if (requested == &gBgmEnemyBattleParam_83349b80Class) [[likely]]
        return node;
    return castNode_80fa1ec0(node, requested);
}

[[gnu::noinline]] void* Node_83ad4e50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83ad4e50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83ad4e50ClassGuard)) {
            gNode_83ad4e50Class.methods = gMethodTable_84ca2ac0 + 2;
            __cxa_guard_release(&gNode_83ad4e50ClassGuard);
        }
    }
    if (requested == &gNode_83ad4e50Class) [[likely]]
        return node;
    return castNode_810a80c0(node, requested);
}

[[gnu::noinline]] void* Node_83489c00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83489c00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83489c00ClassGuard)) {
            gNode_83489c00Class.methods = gMethodTable_84ca1b08 + 2;
            __cxa_guard_release(&gNode_83489c00ClassGuard);
        }
    }
    if (requested == &gNode_83489c00Class) [[likely]]
        return node;
    return castNode_811ca6a0(node, requested);
}

[[gnu::noinline]] void* Node_8264a220::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8264a220ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8264a220ClassGuard)) {
            gNode_8264a220Class.methods = gMethodTable_84c9db90 + 2;
            __cxa_guard_release(&gNode_8264a220ClassGuard);
        }
    }
    if (requested == &gNode_8264a220Class) [[likely]]
        return node;
    return castNode_8262cd30(node, requested);
}

[[gnu::noinline]] void* Node_8266a030::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8266a030ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8266a030ClassGuard)) {
            gNode_8266a030Class.methods = gMethodTable_84c9e4d0 + 2;
            __cxa_guard_release(&gNode_8266a030ClassGuard);
        }
    }
    if (requested == &gNode_8266a030Class) [[likely]]
        return node;
    return castNode_82650bb0(node, requested);
}

[[gnu::noinline]] void* Node_8267c080::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8267c080ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8267c080ClassGuard)) {
            gNode_8267c080Class.methods = gMethodTable_84c9db90 + 2;
            __cxa_guard_release(&gNode_8267c080ClassGuard);
        }
    }
    if (requested == &gNode_8267c080Class) [[likely]]
        return node;
    return castNode_8262cd30(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerBackFlipLand_827b6ba0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerBackFlipLand_827b6ba0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerBackFlipLand_827b6ba0ClassGuard)) {
            gExecutePlayerBackFlipLand_827b6ba0Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerBackFlipLand_827b6ba0ClassGuard);
        }
    }
    if (requested == &gExecutePlayerBackFlipLand_827b6ba0Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerBasicAttack_827b7340::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerBasicAttack_827b7340ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerBasicAttack_827b7340ClassGuard)) {
            gExecutePlayerBasicAttack_827b7340Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerBasicAttack_827b7340ClassGuard);
        }
    }
    if (requested == &gExecutePlayerBasicAttack_827b7340Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerChargeMove_827e7d00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerChargeMove_827e7d00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerChargeMove_827e7d00ClassGuard)) {
            gExecutePlayerChargeMove_827e7d00Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerChargeMove_827e7d00ClassGuard);
        }
    }
    if (requested == &gExecutePlayerChargeMove_827e7d00Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerChargeWait_827e7f40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerChargeWait_827e7f40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerChargeWait_827e7f40ClassGuard)) {
            gExecutePlayerChargeWait_827e7f40Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerChargeWait_827e7f40ClassGuard);
        }
    }
    if (requested == &gExecutePlayerChargeWait_827e7f40Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerDrawn_827f9910::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerDrawn_827f9910ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerDrawn_827f9910ClassGuard)) {
            gExecutePlayerDrawn_827f9910Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerDrawn_827f9910ClassGuard);
        }
    }
    if (requested == &gExecutePlayerDrawn_827f9910Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerJump_82804070::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerJump_82804070ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerJump_82804070ClassGuard)) {
            gExecutePlayerJump_82804070Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerJump_82804070ClassGuard);
        }
    }
    if (requested == &gExecutePlayerJump_82804070Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerLand_82804e90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerLand_82804e90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerLand_82804e90ClassGuard)) {
            gExecutePlayerLand_82804e90Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerLand_82804e90ClassGuard);
        }
    }
    if (requested == &gExecutePlayerLand_82804e90Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerMoveBase_8280a000::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerMoveBase_8280a000ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerMoveBase_8280a000ClassGuard)) {
            gExecutePlayerMoveBase_8280a000Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerMoveBase_8280a000ClassGuard);
        }
    }
    if (requested == &gExecutePlayerMoveBase_8280a000Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* Node_8269db40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8269db40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8269db40ClassGuard)) {
            gNode_8269db40Class.methods = gMethodTable_84c9e390 + 2;
            __cxa_guard_release(&gNode_8269db40ClassGuard);
        }
    }
    if (requested == &gNode_8269db40Class) [[likely]]
        return node;
    return castNode_826502f0(node, requested);
}

[[gnu::noinline]] void* Node_8269e530::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8269e530ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8269e530ClassGuard)) {
            gNode_8269e530Class.methods = gMethodTable_84c9e468 + 2;
            __cxa_guard_release(&gNode_8269e530ClassGuard);
        }
    }
    if (requested == &gNode_8269e530Class) [[likely]]
        return node;
    return castNode_826510b0(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerReactionGuardJustRepelled_8281b480::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerReactionGuardJustRepelled_8281b480ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerReactionGuardJustRepelled_8281b480ClassGuard)) {
            gExecutePlayerReactionGuardJustRepelled_8281b480Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerReactionGuardJustRepelled_8281b480ClassGuard);
        }
    }
    if (requested == &gExecutePlayerReactionGuardJustRepelled_8281b480Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerReactionHugeHit_8281cb00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerReactionHugeHit_8281cb00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerReactionHugeHit_8281cb00ClassGuard)) {
            gExecutePlayerReactionHugeHit_8281cb00Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerReactionHugeHit_8281cb00ClassGuard);
        }
    }
    if (requested == &gExecutePlayerReactionHugeHit_8281cb00Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerRolling_82825880::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerRolling_82825880ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerRolling_82825880ClassGuard)) {
            gExecutePlayerRolling_82825880Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerRolling_82825880ClassGuard);
        }
    }
    if (requested == &gExecutePlayerRolling_82825880Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerSideStep_8282c240::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerSideStep_8282c240ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerSideStep_8282c240ClassGuard)) {
            gExecutePlayerSideStep_8282c240Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerSideStep_8282c240ClassGuard);
        }
    }
    if (requested == &gExecutePlayerSideStep_8282c240Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerSideStepLand_8282c350::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerSideStepLand_8282c350ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerSideStepLand_8282c350ClassGuard)) {
            gExecutePlayerSideStepLand_8282c350Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerSideStepLand_8282c350ClassGuard);
        }
    }
    if (requested == &gExecutePlayerSideStepLand_8282c350Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerSlippingDown_8282d190::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerSlippingDown_8282d190ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerSlippingDown_8282d190ClassGuard)) {
            gExecutePlayerSlippingDown_8282d190Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerSlippingDown_8282d190ClassGuard);
        }
    }
    if (requested == &gExecutePlayerSlippingDown_8282d190Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* Node_826cc520::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_826cc520ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_826cc520ClassGuard)) {
            gNode_826cc520Class.methods = gMethodTable_84c9dba8 + 2;
            __cxa_guard_release(&gNode_826cc520ClassGuard);
        }
    }
    if (requested == &gNode_826cc520Class) [[likely]]
        return node;
    return castNode_8262ce70(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerAbyssBase_827b38e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerAbyssBase_827b38e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerAbyssBase_827b38e0ClassGuard)) {
            gExecutePlayerAbyssBase_827b38e0Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerAbyssBase_827b38e0ClassGuard);
        }
    }
    if (requested == &gExecutePlayerAbyssBase_827b38e0Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerDieBase::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerDieBaseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerDieBaseClassGuard)) {
            gExecutePlayerDieBaseClass.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerDieBaseClassGuard);
        }
    }
    if (requested == &gExecutePlayerDieBaseClass) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* Node_826f76c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_826f76c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_826f76c0ClassGuard)) {
            gNode_826f76c0Class.methods = gMethodTable_84c9ead8 + 2;
            __cxa_guard_release(&gNode_826f76c0ClassGuard);
        }
    }
    if (requested == &gNode_826f76c0Class) [[likely]]
        return node;
    return Node_8266a030::cast(node, requested);
}

[[gnu::noinline]] void* Node_8271b7f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8271b7f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8271b7f0ClassGuard)) {
            gNode_8271b7f0Class.methods = gMethodTable_84c9ead8 + 2;
            __cxa_guard_release(&gNode_8271b7f0ClassGuard);
        }
    }
    if (requested == &gNode_8271b7f0Class) [[likely]]
        return node;
    return Node_8266a030::cast(node, requested);
}

[[gnu::noinline]] void* Node_8272f130::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8272f130ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8272f130ClassGuard)) {
            gNode_8272f130Class.methods = gMethodTable_84c9e4d0 + 2;
            __cxa_guard_release(&gNode_8272f130ClassGuard);
        }
    }
    if (requested == &gNode_8272f130Class) [[likely]]
        return node;
    return castNode_82650bb0(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerBadConditionActionBase_827b6e20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerBadConditionActionBase_827b6e20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerBadConditionActionBase_827b6e20ClassGuard)) {
            gExecutePlayerBadConditionActionBase_827b6e20Class.methods = gMethodTable_84c9eb40 + 2;
            __cxa_guard_release(&gExecutePlayerBadConditionActionBase_827b6e20ClassGuard);
        }
    }
    if (requested == &gExecutePlayerBadConditionActionBase_827b6e20Class) [[likely]]
        return node;
    return ExecutePlayerActionBase_827b3a50::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerCameraEventMultiTalkBase_827c7dc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerCameraEventMultiTalkBase_827c7dc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerCameraEventMultiTalkBase_827c7dc0ClassGuard)) {
            gExecutePlayerCameraEventMultiTalkBase_827c7dc0Class.methods = gMethodTable_84c9fe30 + 2;
            __cxa_guard_release(&gExecutePlayerCameraEventMultiTalkBase_827c7dc0ClassGuard);
        }
    }
    if (requested == &gExecutePlayerCameraEventMultiTalkBase_827c7dc0Class) [[likely]]
        return node;
    return ExecutePlayerCameraEventDefaultBase_827c5780::cast(node, requested);
}

[[gnu::noinline]] void* ExecutePlayerCameraEventTalkManualCtrlBase::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecutePlayerCameraEventTalkManualCtrlBaseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecutePlayerCameraEventTalkManualCtrlBaseClassGuard)) {
            gExecutePlayerCameraEventTalkManualCtrlBaseClass.methods = gMethodTable_84c9fe30 + 2;
            __cxa_guard_release(&gExecutePlayerCameraEventTalkManualCtrlBaseClassGuard);
        }
    }
    if (requested == &gExecutePlayerCameraEventTalkManualCtrlBaseClass) [[likely]]
        return node;
    return ExecutePlayerCameraEventDefaultBase_827c5780::cast(node, requested);
}

[[gnu::noinline]] void* Node_827fdee0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_827fdee0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_827fdee0ClassGuard)) {
            gNode_827fdee0Class.methods = gMethodTable_84c9e4d0 + 2;
            __cxa_guard_release(&gNode_827fdee0ClassGuard);
        }
    }
    if (requested == &gNode_827fdee0Class) [[likely]]
        return node;
    return castNode_82650bb0(node, requested);
}

[[gnu::noinline]] void* ExecuteRailMove_82843280::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExecuteRailMove_82843280ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExecuteRailMove_82843280ClassGuard)) {
            gExecuteRailMove_82843280Class.methods = gMethodTable_84c9e910 + 2;
            __cxa_guard_release(&gExecuteRailMove_82843280ClassGuard);
        }
    }
    if (requested == &gExecuteRailMove_82843280Class) [[likely]]
        return node;
    return ExecuteSimpleRailMove_82872cc0::cast(node, requested);
}

[[gnu::noinline]] void* Node_828515a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_828515a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_828515a0ClassGuard)) {
            gNode_828515a0Class.methods = gMethodTable_84c9edf0 + 2;
            __cxa_guard_release(&gNode_828515a0ClassGuard);
        }
    }
    if (requested == &gNode_828515a0Class) [[likely]]
        return node;
    return castNode_8269e7a0(node, requested);
}

[[gnu::noinline]] void* Node_82880fb0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82880fb0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82880fb0ClassGuard)) {
            gNode_82880fb0Class.methods = gMethodTable_84c9ead8 + 2;
            __cxa_guard_release(&gNode_82880fb0ClassGuard);
        }
    }
    if (requested == &gNode_82880fb0Class) [[likely]]
        return node;
    return Node_8266a030::cast(node, requested);
}

[[gnu::noinline]] void* Node_8288a0b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8288a0b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8288a0b0ClassGuard)) {
            gNode_8288a0b0Class.methods = gMethodTable_84ca01d0 + 2;
            __cxa_guard_release(&gNode_8288a0b0ClassGuard);
        }
    }
    if (requested == &gNode_8288a0b0Class) [[likely]]
        return node;
    return Node_827fdee0::cast(node, requested);
}

[[gnu::noinline]] void* Node_8288a350::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8288a350ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8288a350ClassGuard)) {
            gNode_8288a350Class.methods = gMethodTable_84c9f658 + 2;
            __cxa_guard_release(&gNode_8288a350ClassGuard);
        }
    }
    if (requested == &gNode_8288a350Class) [[likely]]
        return node;
    return Node_8272f130::cast(node, requested);
}

[[gnu::noinline]] void* Node_828a5b10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_828a5b10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_828a5b10ClassGuard)) {
            gNode_828a5b10Class.methods = gMethodTable_84c9e5b0 + 2;
            __cxa_guard_release(&gNode_828a5b10ClassGuard);
        }
    }
    if (requested == &gNode_828a5b10Class) [[likely]]
        return node;
    return castNode_8265ec90(node, requested);
}

[[gnu::noinline]] void* Node_828ab830::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_828ab830ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_828ab830ClassGuard)) {
            gNode_828ab830Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_828ab830ClassGuard);
        }
    }
    if (requested == &gNode_828ab830Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82a049d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82a049d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82a049d0ClassGuard)) {
            gNode_82a049d0Class.methods = gMethodTable_84c9e4d0 + 2;
            __cxa_guard_release(&gNode_82a049d0ClassGuard);
        }
    }
    if (requested == &gNode_82a049d0Class) [[likely]]
        return node;
    return castNode_82650bb0(node, requested);
}

[[gnu::noinline]] void* Node_82a5d6f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82a5d6f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82a5d6f0ClassGuard)) {
            gNode_82a5d6f0Class.methods = gMethodTable_84c9e4d0 + 2;
            __cxa_guard_release(&gNode_82a5d6f0ClassGuard);
        }
    }
    if (requested == &gNode_82a5d6f0Class) [[likely]]
        return node;
    return castNode_82650bb0(node, requested);
}

[[gnu::noinline]] void* Node_82a9ef10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82a9ef10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82a9ef10ClassGuard)) {
            gNode_82a9ef10Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82a9ef10ClassGuard);
        }
    }
    if (requested == &gNode_82a9ef10Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82acce70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82acce70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82acce70ClassGuard)) {
            gNode_82acce70Class.methods = gMethodTable_84c9edd8 + 2;
            __cxa_guard_release(&gNode_82acce70ClassGuard);
        }
    }
    if (requested == &gNode_82acce70Class) [[likely]]
        return node;
    return castNode_8269e200(node, requested);
}

[[gnu::noinline]] void* Node_82ace580::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ace580ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ace580ClassGuard)) {
            gNode_82ace580Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82ace580ClassGuard);
        }
    }
    if (requested == &gNode_82ace580Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* SelectorPlayerChargeSelector_82b50680::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSelectorPlayerChargeSelector_82b50680ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSelectorPlayerChargeSelector_82b50680ClassGuard)) {
            gSelectorPlayerChargeSelector_82b50680Class.methods = gMethodTable_84ca1e18 + 2;
            __cxa_guard_release(&gSelectorPlayerChargeSelector_82b50680ClassGuard);
        }
    }
    if (requested == &gSelectorPlayerChargeSelector_82b50680Class) [[likely]]
        return node;
    return SelectorPlayerSelectorBase_82b5ff60::cast(node, requested);
}

[[gnu::noinline]] void* SelectorPlayerSideStep_82b600e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSelectorPlayerSideStep_82b600e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSelectorPlayerSideStep_82b600e0ClassGuard)) {
            gSelectorPlayerSideStep_82b600e0Class.methods = gMethodTable_84ca1e18 + 2;
            __cxa_guard_release(&gSelectorPlayerSideStep_82b600e0ClassGuard);
        }
    }
    if (requested == &gSelectorPlayerSideStep_82b600e0Class) [[likely]]
        return node;
    return SelectorPlayerSelectorBase_82b5ff60::cast(node, requested);
}

[[gnu::noinline]] void* SelectorPlayerSubSchedulerBase_82b61720::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSelectorPlayerSubSchedulerBase_82b61720ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSelectorPlayerSubSchedulerBase_82b61720ClassGuard)) {
            gSelectorPlayerSubSchedulerBase_82b61720Class.methods = gMethodTable_84ca1f48 + 2;
            __cxa_guard_release(&gSelectorPlayerSubSchedulerBase_82b61720ClassGuard);
        }
    }
    if (requested == &gSelectorPlayerSubSchedulerBase_82b61720Class) [[likely]]
        return node;
    return SelectorPlayerSchedulerBase_82b52160::cast(node, requested);
}

[[gnu::noinline]] void* Node_82b819b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b819b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b819b0ClassGuard)) {
            gNode_82b819b0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b819b0ClassGuard);
        }
    }
    if (requested == &gNode_82b819b0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82b81bb0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b81bb0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b81bb0ClassGuard)) {
            gNode_82b81bb0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b81bb0ClassGuard);
        }
    }
    if (requested == &gNode_82b81bb0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82b82710::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b82710ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b82710ClassGuard)) {
            gNode_82b82710Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b82710ClassGuard);
        }
    }
    if (requested == &gNode_82b82710Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82b833b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b833b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b833b0ClassGuard)) {
            gNode_82b833b0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b833b0ClassGuard);
        }
    }
    if (requested == &gNode_82b833b0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82b83880::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b83880ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b83880ClassGuard)) {
            gNode_82b83880Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b83880ClassGuard);
        }
    }
    if (requested == &gNode_82b83880Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82b840c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b840c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b840c0ClassGuard)) {
            gNode_82b840c0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b840c0ClassGuard);
        }
    }
    if (requested == &gNode_82b840c0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82b84a10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b84a10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b84a10ClassGuard)) {
            gNode_82b84a10Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b84a10ClassGuard);
        }
    }
    if (requested == &gNode_82b84a10Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* EachFrame_82b86290::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gEachFrame_82b86290ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gEachFrame_82b86290ClassGuard)) {
            gEachFrame_82b86290Class.methods = gMethodTable_84c9e010 + 2;
            __cxa_guard_release(&gEachFrame_82b86290ClassGuard);
        }
    }
    if (requested == &gEachFrame_82b86290Class) [[likely]]
        return node;
    return EventEntryBase_82b865f0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82b89f70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b89f70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b89f70ClassGuard)) {
            gNode_82b89f70Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b89f70ClassGuard);
        }
    }
    if (requested == &gNode_82b89f70Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82b8ae20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8ae20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8ae20ClassGuard)) {
            gNode_82b8ae20Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b8ae20ClassGuard);
        }
    }
    if (requested == &gNode_82b8ae20Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82b8b0a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8b0a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8b0a0ClassGuard)) {
            gNode_82b8b0a0Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b8b0a0ClassGuard);
        }
    }
    if (requested == &gNode_82b8b0a0Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82b8b3f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8b3f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8b3f0ClassGuard)) {
            gNode_82b8b3f0Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b8b3f0ClassGuard);
        }
    }
    if (requested == &gNode_82b8b3f0Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82b8c0e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8c0e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8c0e0ClassGuard)) {
            gNode_82b8c0e0Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b8c0e0ClassGuard);
        }
    }
    if (requested == &gNode_82b8c0e0Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82b8c740::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8c740ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8c740ClassGuard)) {
            gNode_82b8c740Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b8c740ClassGuard);
        }
    }
    if (requested == &gNode_82b8c740Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82b8ca80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8ca80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8ca80ClassGuard)) {
            gNode_82b8ca80Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b8ca80ClassGuard);
        }
    }
    if (requested == &gNode_82b8ca80Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82b8d250::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8d250ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8d250ClassGuard)) {
            gNode_82b8d250Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82b8d250ClassGuard);
        }
    }
    if (requested == &gNode_82b8d250Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* BattleLODMgr_82bae950::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBattleLODMgr_82bae950ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBattleLODMgr_82bae950ClassGuard)) {
            gBattleLODMgr_82bae950Class.methods = gMethodTable_84ca2360 + 2;
            __cxa_guard_release(&gBattleLODMgr_82bae950ClassGuard);
        }
    }
    if (requested == &gBattleLODMgr_82bae950Class) [[likely]]
        return node;
    return castNode_82b892c0(node, requested);
}

[[gnu::noinline]] void* Node_82b8fc80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b8fc80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b8fc80ClassGuard)) {
            gNode_82b8fc80Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b8fc80ClassGuard);
        }
    }
    if (requested == &gNode_82b8fc80Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82b90ff0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b90ff0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b90ff0ClassGuard)) {
            gNode_82b90ff0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b90ff0ClassGuard);
        }
    }
    if (requested == &gNode_82b90ff0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamAbyss_82b95240::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamAbyss_82b95240ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamAbyss_82b95240ClassGuard)) {
            gPlayerCameraParamAbyss_82b95240Class.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamAbyss_82b95240ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamAbyss_82b95240Class) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamAiming::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamAimingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamAimingClassGuard)) {
            gPlayerCameraParamAimingClass.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamAimingClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamAimingClass) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventBase_82b99530::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventBase_82b99530ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventBase_82b99530ClassGuard)) {
            gPlayerCameraParamEventBase_82b99530Class.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventBase_82b99530ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventBase_82b99530Class) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventDefaultAIBase_82b99850::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventDefaultAIBase_82b99850ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventDefaultAIBase_82b99850ClassGuard)) {
            gPlayerCameraParamEventDefaultAIBase_82b99850Class.methods = gMethodTable_84c9ff10 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventDefaultAIBase_82b99850ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventDefaultAIBase_82b99850Class) [[likely]]
        return node;
    return PlayerCameraParamAIBase_82b94ec0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82b9a170::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b9a170ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b9a170ClassGuard)) {
            gNode_82b9a170Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b9a170ClassGuard);
        }
    }
    if (requested == &gNode_82b9a170Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventMultiTalk::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventMultiTalkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventMultiTalkClassGuard)) {
            gPlayerCameraParamEventMultiTalkClass.methods = gMethodTable_84c9fe48 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventMultiTalkClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventMultiTalkClass) [[likely]]
        return node;
    return PlayerCameraParamEventBase_82b99530::cast(node, requested);
}

[[gnu::noinline]] void* Node_82b9a980::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b9a980ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b9a980ClassGuard)) {
            gNode_82b9a980Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b9a980ClassGuard);
        }
    }
    if (requested == &gNode_82b9a980Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventSingle::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventSingleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventSingleClassGuard)) {
            gPlayerCameraParamEventSingleClass.methods = gMethodTable_84c9fe48 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventSingleClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventSingleClass) [[likely]]
        return node;
    return PlayerCameraParamEventBase_82b99530::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkAI::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkAIClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkAIClassGuard)) {
            gPlayerCameraParamEventTalkAIClass.methods = gMethodTable_84c9fee0 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkAIClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkAIClass) [[likely]]
        return node;
    return PlayerCameraParamEventTalkAIBase_82b9b6c0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkAIBase_82b9b6c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkAIBase_82b9b6c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkAIBase_82b9b6c0ClassGuard)) {
            gPlayerCameraParamEventTalkAIBase_82b9b6c0Class.methods = gMethodTable_84c9fef8 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkAIBase_82b9b6c0ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkAIBase_82b9b6c0Class) [[likely]]
        return node;
    return PlayerCameraParamEventDefaultAIBase_82b99850::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkAIRet_82b9baa0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkAIRet_82b9baa0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkAIRet_82b9baa0ClassGuard)) {
            gPlayerCameraParamEventTalkAIRet_82b9baa0Class.methods = gMethodTable_84c9fee0 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkAIRet_82b9baa0ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkAIRet_82b9baa0Class) [[likely]]
        return node;
    return PlayerCameraParamEventTalkAIBase_82b9b6c0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkAuto::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkAutoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkAutoClassGuard)) {
            gPlayerCameraParamEventTalkAutoClass.methods = gMethodTable_84c9fe48 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkAutoClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkAutoClass) [[likely]]
        return node;
    return PlayerCameraParamEventBase_82b99530::cast(node, requested);
}

[[gnu::noinline]] void* Node_82b9c430::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82b9c430ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82b9c430ClassGuard)) {
            gNode_82b9c430Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82b9c430ClassGuard);
        }
    }
    if (requested == &gNode_82b9c430Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkManual::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkManualClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkManualClassGuard)) {
            gPlayerCameraParamEventTalkManualClass.methods = gMethodTable_84c9ff68 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkManualClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkManualClass) [[likely]]
        return node;
    return PlayerCameraParamEventTalkManualBase_82b9d1f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkManualBase_82b9d1f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkManualBase_82b9d1f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkManualBase_82b9d1f0ClassGuard)) {
            gPlayerCameraParamEventTalkManualBase_82b9d1f0Class.methods = gMethodTable_84c9fe48 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkManualBase_82b9d1f0ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkManualBase_82b9d1f0Class) [[likely]]
        return node;
    return PlayerCameraParamEventBase_82b99530::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkManualRet_82b9d8f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkManualRet_82b9d8f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkManualRet_82b9d8f0ClassGuard)) {
            gPlayerCameraParamEventTalkManualRet_82b9d8f0Class.methods = gMethodTable_84c9ff68 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkManualRet_82b9d8f0ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkManualRet_82b9d8f0Class) [[likely]]
        return node;
    return PlayerCameraParamEventTalkManualBase_82b9d1f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamEventTalkOverShoulder::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamEventTalkOverShoulderClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamEventTalkOverShoulderClassGuard)) {
            gPlayerCameraParamEventTalkOverShoulderClass.methods = gMethodTable_84c9fe48 + 2;
            __cxa_guard_release(&gPlayerCameraParamEventTalkOverShoulderClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamEventTalkOverShoulderClass) [[likely]]
        return node;
    return PlayerCameraParamEventBase_82b99530::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamFix::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamFixClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamFixClassGuard)) {
            gPlayerCameraParamFixClass.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamFixClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamFixClass) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamHorse::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamHorseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamHorseClassGuard)) {
            gPlayerCameraParamHorseClass.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamHorseClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamHorseClass) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamHorseLockOnEmpty_82b9ff50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamHorseLockOnEmpty_82b9ff50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamHorseLockOnEmpty_82b9ff50ClassGuard)) {
            gPlayerCameraParamHorseLockOnEmpty_82b9ff50Class.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamHorseLockOnEmpty_82b9ff50ClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamHorseLockOnEmpty_82b9ff50Class) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamLockOnAimingAt::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamLockOnAimingAtClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamLockOnAimingAtClassGuard)) {
            gPlayerCameraParamLockOnAimingAtClass.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamLockOnAimingAtClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamLockOnAimingAtClass) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamTail::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamTailClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamTailClassGuard)) {
            gPlayerCameraParamTailClass.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamTailClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamTailClass) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* PlayerCameraParamZoomTarget::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayerCameraParamZoomTargetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayerCameraParamZoomTargetClassGuard)) {
            gPlayerCameraParamZoomTargetClass.methods = gMethodTable_84c9fd90 + 2;
            __cxa_guard_release(&gPlayerCameraParamZoomTargetClassGuard);
        }
    }
    if (requested == &gPlayerCameraParamZoomTargetClass) [[likely]]
        return node;
    return PlayerCameraParamCommon_82b990f0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ba8e90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ba8e90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ba8e90ClassGuard)) {
            gNode_82ba8e90Class.methods = gMethodTable_84c9ead8 + 2;
            __cxa_guard_release(&gNode_82ba8e90ClassGuard);
        }
    }
    if (requested == &gNode_82ba8e90Class) [[likely]]
        return node;
    return Node_8266a030::cast(node, requested);
}

[[gnu::noinline]] void* Node_82bb6130::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82bb6130ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82bb6130ClassGuard)) {
            gNode_82bb6130Class.methods = gMethodTable_84c9edd8 + 2;
            __cxa_guard_release(&gNode_82bb6130ClassGuard);
        }
    }
    if (requested == &gNode_82bb6130Class) [[likely]]
        return node;
    return castNode_8269e200(node, requested);
}

[[gnu::noinline]] void* Node_82bc18c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82bc18c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82bc18c0ClassGuard)) {
            gNode_82bc18c0Class.methods = gMethodTable_84c9edd8 + 2;
            __cxa_guard_release(&gNode_82bc18c0ClassGuard);
        }
    }
    if (requested == &gNode_82bc18c0Class) [[likely]]
        return node;
    return castNode_8269e200(node, requested);
}

[[gnu::noinline]] void* FireCapsule::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gFireCapsuleClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gFireCapsuleClassGuard)) {
            gFireCapsuleClass.methods = gMethodTable_84ca2730 + 2;
            __cxa_guard_release(&gFireCapsuleClassGuard);
        }
    }
    if (requested == &gFireCapsuleClass) [[likely]]
        return node;
    return castNode_82bb8ea0(node, requested);
}

[[gnu::noinline]] void* FlamethrowerObj_82bc8890::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gFlamethrowerObj_82bc8890ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gFlamethrowerObj_82bc8890ClassGuard)) {
            gFlamethrowerObj_82bc8890Class.methods = gMethodTable_84ca2730 + 2;
            __cxa_guard_release(&gFlamethrowerObj_82bc8890ClassGuard);
        }
    }
    if (requested == &gFlamethrowerObj_82bc8890Class) [[likely]]
        return node;
    return castNode_82bb8ea0(node, requested);
}

[[gnu::noinline]] void* Node_82be3220::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82be3220ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82be3220ClassGuard)) {
            gNode_82be3220Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82be3220ClassGuard);
        }
    }
    if (requested == &gNode_82be3220Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82be8080::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82be8080ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82be8080ClassGuard)) {
            gNode_82be8080Class.methods = gMethodTable_84c9e4d0 + 2;
            __cxa_guard_release(&gNode_82be8080ClassGuard);
        }
    }
    if (requested == &gNode_82be8080Class) [[likely]]
        return node;
    return castNode_82650bb0(node, requested);
}

[[gnu::noinline]] void* Node_82c13da0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c13da0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c13da0ClassGuard)) {
            gNode_82c13da0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c13da0ClassGuard);
        }
    }
    if (requested == &gNode_82c13da0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c35d40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c35d40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c35d40ClassGuard)) {
            gNode_82c35d40Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c35d40ClassGuard);
        }
    }
    if (requested == &gNode_82c35d40Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c497b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c497b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c497b0ClassGuard)) {
            gNode_82c497b0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82c497b0ClassGuard);
        }
    }
    if (requested == &gNode_82c497b0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82dec4d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82dec4d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82dec4d0ClassGuard)) {
            gNode_82dec4d0Class.methods = gMethodTable_84c9efb0 + 2;
            __cxa_guard_release(&gNode_82dec4d0ClassGuard);
        }
    }
    if (requested == &gNode_82dec4d0Class) [[likely]]
        return node;
    return castNode_82c49ab0(node, requested);
}

[[gnu::noinline]] void* Node_82c55180::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c55180ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c55180ClassGuard)) {
            gNode_82c55180Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c55180ClassGuard);
        }
    }
    if (requested == &gNode_82c55180Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c57e40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c57e40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c57e40ClassGuard)) {
            gNode_82c57e40Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c57e40ClassGuard);
        }
    }
    if (requested == &gNode_82c57e40Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c63450::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c63450ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c63450ClassGuard)) {
            gNode_82c63450Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c63450ClassGuard);
        }
    }
    if (requested == &gNode_82c63450Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c637a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c637a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c637a0ClassGuard)) {
            gNode_82c637a0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c637a0ClassGuard);
        }
    }
    if (requested == &gNode_82c637a0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c67bd0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c67bd0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c67bd0ClassGuard)) {
            gNode_82c67bd0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c67bd0ClassGuard);
        }
    }
    if (requested == &gNode_82c67bd0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c7a4e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c7a4e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c7a4e0ClassGuard)) {
            gNode_82c7a4e0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c7a4e0ClassGuard);
        }
    }
    if (requested == &gNode_82c7a4e0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcActivateLookIK::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcActivateLookIKClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcActivateLookIKClassGuard)) {
            gActionSeqProcActivateLookIKClass.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcActivateLookIKClassGuard);
        }
    }
    if (requested == &gActionSeqProcActivateLookIKClass) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcChangeAttackInterval_82c81290::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcChangeAttackInterval_82c81290ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcChangeAttackInterval_82c81290ClassGuard)) {
            gActionSeqProcChangeAttackInterval_82c81290Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcChangeAttackInterval_82c81290ClassGuard);
        }
    }
    if (requested == &gActionSeqProcChangeAttackInterval_82c81290Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcChangeToOverrideAffiliationParameter_82c81980::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcChangeToOverrideAffiliationParameter_82c81980ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcChangeToOverrideAffiliationParameter_82c81980ClassGuard)) {
            gActionSeqProcChangeToOverrideAffiliationParameter_82c81980Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcChangeToOverrideAffiliationParameter_82c81980ClassGuard);
        }
    }
    if (requested == &gActionSeqProcChangeToOverrideAffiliationParameter_82c81980Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcClearIsExistDiedMemory_82c82070::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcClearIsExistDiedMemory_82c82070ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcClearIsExistDiedMemory_82c82070ClassGuard)) {
            gActionSeqProcClearIsExistDiedMemory_82c82070Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcClearIsExistDiedMemory_82c82070ClassGuard);
        }
    }
    if (requested == &gActionSeqProcClearIsExistDiedMemory_82c82070Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* Node_82c822c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c822c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c822c0ClassGuard)) {
            gNode_82c822c0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c822c0ClassGuard);
        }
    }
    if (requested == &gNode_82c822c0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcClearMemory_82c82860::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcClearMemory_82c82860ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcClearMemory_82c82860ClassGuard)) {
            gActionSeqProcClearMemory_82c82860Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcClearMemory_82c82860ClassGuard);
        }
    }
    if (requested == &gActionSeqProcClearMemory_82c82860Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcClearTargetSlot_82c82e10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcClearTargetSlot_82c82e10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcClearTargetSlot_82c82e10ClassGuard)) {
            gActionSeqProcClearTargetSlot_82c82e10Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcClearTargetSlot_82c82e10ClassGuard);
        }
    }
    if (requested == &gActionSeqProcClearTargetSlot_82c82e10Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcEquipmentUserChangeState_82c834f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcEquipmentUserChangeState_82c834f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcEquipmentUserChangeState_82c834f0ClassGuard)) {
            gActionSeqProcEquipmentUserChangeState_82c834f0Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcEquipmentUserChangeState_82c834f0ClassGuard);
        }
    }
    if (requested == &gActionSeqProcEquipmentUserChangeState_82c834f0Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* Node_82c83740::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c83740ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c83740ClassGuard)) {
            gNode_82c83740Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c83740ClassGuard);
        }
    }
    if (requested == &gNode_82c83740Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c83c60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c83c60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c83c60ClassGuard)) {
            gNode_82c83c60Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c83c60ClassGuard);
        }
    }
    if (requested == &gNode_82c83c60Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcOverwriteBrainVerbAttribute_82c84500::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcOverwriteBrainVerbAttribute_82c84500ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcOverwriteBrainVerbAttribute_82c84500ClassGuard)) {
            gActionSeqProcOverwriteBrainVerbAttribute_82c84500Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcOverwriteBrainVerbAttribute_82c84500ClassGuard);
        }
    }
    if (requested == &gActionSeqProcOverwriteBrainVerbAttribute_82c84500Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* Node_82c84750::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c84750ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c84750ClassGuard)) {
            gNode_82c84750Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c84750ClassGuard);
        }
    }
    if (requested == &gNode_82c84750Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0ClassGuard)) {
            gActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0ClassGuard);
        }
    }
    if (requested == &gActionSeqProcPerceptionReceiverKeepSenseParam_82c84eb0Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* Node_82c85100::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c85100ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c85100ClassGuard)) {
            gNode_82c85100Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c85100ClassGuard);
        }
    }
    if (requested == &gNode_82c85100Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcSetBlackBoardBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcSetBlackBoardBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcSetBlackBoardBoolClassGuard)) {
            gActionSeqProcSetBlackBoardBoolClass.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcSetBlackBoardBoolClassGuard);
        }
    }
    if (requested == &gActionSeqProcSetBlackBoardBoolClass) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcSetBlackBoardS32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcSetBlackBoardS32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcSetBlackBoardS32ClassGuard)) {
            gActionSeqProcSetBlackBoardS32Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcSetBlackBoardS32ClassGuard);
        }
    }
    if (requested == &gActionSeqProcSetBlackBoardS32Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcSetGeneralCounter_82c877e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcSetGeneralCounter_82c877e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcSetGeneralCounter_82c877e0ClassGuard)) {
            gActionSeqProcSetGeneralCounter_82c877e0Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcSetGeneralCounter_82c877e0ClassGuard);
        }
    }
    if (requested == &gActionSeqProcSetGeneralCounter_82c877e0Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcSetInstantAttackInterval_82c87d80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcSetInstantAttackInterval_82c87d80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcSetInstantAttackInterval_82c87d80ClassGuard)) {
            gActionSeqProcSetInstantAttackInterval_82c87d80Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcSetInstantAttackInterval_82c87d80ClassGuard);
        }
    }
    if (requested == &gActionSeqProcSetInstantAttackInterval_82c87d80Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcSetLogicBool_82c885b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcSetLogicBool_82c885b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcSetLogicBool_82c885b0ClassGuard)) {
            gActionSeqProcSetLogicBool_82c885b0Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcSetLogicBool_82c885b0ClassGuard);
        }
    }
    if (requested == &gActionSeqProcSetLogicBool_82c885b0Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcSetPauseUpdateSightMtx_82c88b50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcSetPauseUpdateSightMtx_82c88b50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcSetPauseUpdateSightMtx_82c88b50ClassGuard)) {
            gActionSeqProcSetPauseUpdateSightMtx_82c88b50Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcSetPauseUpdateSightMtx_82c88b50ClassGuard);
        }
    }
    if (requested == &gActionSeqProcSetPauseUpdateSightMtx_82c88b50Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcShootableActorCreate_82c89180::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcShootableActorCreate_82c89180ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcShootableActorCreate_82c89180ClassGuard)) {
            gActionSeqProcShootableActorCreate_82c89180Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcShootableActorCreate_82c89180ClassGuard);
        }
    }
    if (requested == &gActionSeqProcShootableActorCreate_82c89180Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* ActionSeqProcTargetInMemory_82c89b20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeqProcTargetInMemory_82c89b20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeqProcTargetInMemory_82c89b20ClassGuard)) {
            gActionSeqProcTargetInMemory_82c89b20Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActionSeqProcTargetInMemory_82c89b20ClassGuard);
        }
    }
    if (requested == &gActionSeqProcTargetInMemory_82c89b20Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* Node_82c8e060::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c8e060ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c8e060ClassGuard)) {
            gNode_82c8e060Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c8e060ClassGuard);
        }
    }
    if (requested == &gNode_82c8e060Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82c92320::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c92320ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c92320ClassGuard)) {
            gNode_82c92320Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82c92320ClassGuard);
        }
    }
    if (requested == &gNode_82c92320Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82ca4cf0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ca4cf0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ca4cf0ClassGuard)) {
            gNode_82ca4cf0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82ca4cf0ClassGuard);
        }
    }
    if (requested == &gNode_82ca4cf0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionBB_82ca9b70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionBB_82ca9b70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionBB_82ca9b70ClassGuard)) {
            gActionVerbPickConditionBB_82ca9b70Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionBB_82ca9b70ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionBB_82ca9b70Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionBBEnum_82caab20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionBBEnum_82caab20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionBBEnum_82caab20ClassGuard)) {
            gActionVerbPickConditionBBEnum_82caab20Class.methods = gMethodTable_84ca4e50 + 2;
            __cxa_guard_release(&gActionVerbPickConditionBBEnum_82caab20ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionBBEnum_82caab20Class) [[likely]]
        return node;
    return ActionVerbPickConditionBB_82ca9b70::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionBBS32_82cab3c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionBBS32_82cab3c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionBBS32_82cab3c0ClassGuard)) {
            gActionVerbPickConditionBBS32_82cab3c0Class.methods = gMethodTable_84ca4e50 + 2;
            __cxa_guard_release(&gActionVerbPickConditionBBS32_82cab3c0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionBBS32_82cab3c0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBB_82ca9b70::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionCoopAllyStandbyPos_82cac1b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionCoopAllyStandbyPos_82cac1b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionCoopAllyStandbyPos_82cac1b0ClassGuard)) {
            gActionVerbPickConditionCoopAllyStandbyPos_82cac1b0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionCoopAllyStandbyPos_82cac1b0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionCoopAllyStandbyPos_82cac1b0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionDistance_82cac8a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionDistance_82cac8a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionDistance_82cac8a0ClassGuard)) {
            gActionVerbPickConditionDistance_82cac8a0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionDistance_82cac8a0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionDistance_82cac8a0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionGameDataBool_82cad020::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionGameDataBool_82cad020ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionGameDataBool_82cad020ClassGuard)) {
            gActionVerbPickConditionGameDataBool_82cad020Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionGameDataBool_82cad020ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionGameDataBool_82cad020Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionGameDataInt_82cad8e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionGameDataInt_82cad8e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionGameDataInt_82cad8e0ClassGuard)) {
            gActionVerbPickConditionGameDataInt_82cad8e0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionGameDataInt_82cad8e0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionGameDataInt_82cad8e0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionGeneralCounter_82cadfe0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionGeneralCounter_82cadfe0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionGeneralCounter_82cadfe0ClassGuard)) {
            gActionVerbPickConditionGeneralCounter_82cadfe0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionGeneralCounter_82cadfe0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionGeneralCounter_82cadfe0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionHeight_82caea60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionHeight_82caea60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionHeight_82caea60ClassGuard)) {
            gActionVerbPickConditionHeight_82caea60Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionHeight_82caea60ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionHeight_82caea60Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionLOS_82caf7b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionLOS_82caf7b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionLOS_82caf7b0ClassGuard)) {
            gActionVerbPickConditionLOS_82caf7b0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionLOS_82caf7b0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionLOS_82caf7b0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionLife_82cafea0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionLife_82cafea0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionLife_82cafea0ClassGuard)) {
            gActionVerbPickConditionLife_82cafea0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionLife_82cafea0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionLife_82cafea0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* Node_82cb00f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82cb00f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82cb00f0ClassGuard)) {
            gNode_82cb00f0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82cb00f0ClassGuard);
        }
    }
    if (requested == &gNode_82cb00f0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionMeleeBattlePermission_82cb0830::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionMeleeBattlePermission_82cb0830ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionMeleeBattlePermission_82cb0830ClassGuard)) {
            gActionVerbPickConditionMeleeBattlePermission_82cb0830Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionMeleeBattlePermission_82cb0830ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionMeleeBattlePermission_82cb0830Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionRayCast_82cb1190::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionRayCast_82cb1190ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionRayCast_82cb1190ClassGuard)) {
            gActionVerbPickConditionRayCast_82cb1190Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionRayCast_82cb1190ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionRayCast_82cb1190Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionShapeCast_82cb20d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionShapeCast_82cb20d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionShapeCast_82cb20d0ClassGuard)) {
            gActionVerbPickConditionShapeCast_82cb20d0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionShapeCast_82cb20d0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionShapeCast_82cb20d0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionShootableRest_82cb2960::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionShootableRest_82cb2960ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionShootableRest_82cb2960ClassGuard)) {
            gActionVerbPickConditionShootableRest_82cb2960Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionShootableRest_82cb2960ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionShootableRest_82cb2960Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionSysPercep_82cb3590::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionSysPercep_82cb3590ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionSysPercep_82cb3590ClassGuard)) {
            gActionVerbPickConditionSysPercep_82cb3590Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionSysPercep_82cb3590ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionSysPercep_82cb3590Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionTarget_82cb44e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionTarget_82cb44e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionTarget_82cb44e0ClassGuard)) {
            gActionVerbPickConditionTarget_82cb44e0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionTarget_82cb44e0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionTarget_82cb44e0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionTargetIsBehind_82cb4f20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionTargetIsBehind_82cb4f20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionTargetIsBehind_82cb4f20ClassGuard)) {
            gActionVerbPickConditionTargetIsBehind_82cb4f20Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionTargetIsBehind_82cb4f20ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionTargetIsBehind_82cb4f20Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionTargetLOS_82cb5c40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionTargetLOS_82cb5c40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionTargetLOS_82cb5c40ClassGuard)) {
            gActionVerbPickConditionTargetLOS_82cb5c40Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionTargetLOS_82cb5c40ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionTargetLOS_82cb5c40Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionUnreachableButMeleeable_82cb6240::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionUnreachableButMeleeable_82cb6240ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionUnreachableButMeleeable_82cb6240ClassGuard)) {
            gActionVerbPickConditionUnreachableButMeleeable_82cb6240Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionUnreachableButMeleeable_82cb6240ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionUnreachableButMeleeable_82cb6240Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActionVerbPickConditionVAngle_82cb6ca0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionVerbPickConditionVAngle_82cb6ca0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionVerbPickConditionVAngle_82cb6ca0ClassGuard)) {
            gActionVerbPickConditionVAngle_82cb6ca0Class.methods = gMethodTable_84ca4e28 + 2;
            __cxa_guard_release(&gActionVerbPickConditionVAngle_82cb6ca0ClassGuard);
        }
    }
    if (requested == &gActionVerbPickConditionVAngle_82cb6ca0Class) [[likely]]
        return node;
    return ActionVerbPickConditionBase_82cabb60::cast(node, requested);
}

[[gnu::noinline]] void* ActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00ClassGuard)) {
            gActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00Class.methods = gMethodTable_84ca4a88 + 2;
            __cxa_guard_release(&gActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00ClassGuard);
        }
    }
    if (requested == &gActonSeqProcSetTempIgnoreReactionNoiseAffiliation_82cb7e00Class) [[likely]]
        return node;
    return ActionSeqProcBase_82c80c40::cast(node, requested);
}

[[gnu::noinline]] void* Node_82cbc8d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82cbc8d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82cbc8d0ClassGuard)) {
            gNode_82cbc8d0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82cbc8d0ClassGuard);
        }
    }
    if (requested == &gNode_82cbc8d0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ConditionAIScheduleChaseState_82cc1950::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionAIScheduleChaseState_82cc1950ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionAIScheduleChaseState_82cc1950ClassGuard)) {
            gConditionAIScheduleChaseState_82cc1950Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionAIScheduleChaseState_82cc1950ClassGuard);
        }
    }
    if (requested == &gConditionAIScheduleChaseState_82cc1950Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionAIScheduleCheckTimer_82cc2000::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionAIScheduleCheckTimer_82cc2000ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionAIScheduleCheckTimer_82cc2000ClassGuard)) {
            gConditionAIScheduleCheckTimer_82cc2000Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionAIScheduleCheckTimer_82cc2000ClassGuard);
        }
    }
    if (requested == &gConditionAIScheduleCheckTimer_82cc2000Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionAIScheduleFlag_82cc2c70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionAIScheduleFlag_82cc2c70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionAIScheduleFlag_82cc2c70ClassGuard)) {
            gConditionAIScheduleFlag_82cc2c70Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionAIScheduleFlag_82cc2c70ClassGuard);
        }
    }
    if (requested == &gConditionAIScheduleFlag_82cc2c70Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionAIScheduleIsAlignmentPos_82cc31f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionAIScheduleIsAlignmentPos_82cc31f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionAIScheduleIsAlignmentPos_82cc31f0ClassGuard)) {
            gConditionAIScheduleIsAlignmentPos_82cc31f0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionAIScheduleIsAlignmentPos_82cc31f0ClassGuard);
        }
    }
    if (requested == &gConditionAIScheduleIsAlignmentPos_82cc31f0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionAISchedulePostureType_82cc4770::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionAISchedulePostureType_82cc4770ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionAISchedulePostureType_82cc4770ClassGuard)) {
            gConditionAISchedulePostureType_82cc4770Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionAISchedulePostureType_82cc4770ClassGuard);
        }
    }
    if (requested == &gConditionAISchedulePostureType_82cc4770Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionAIScheduleState_82cc4e20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionAIScheduleState_82cc4e20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionAIScheduleState_82cc4e20ClassGuard)) {
            gConditionAIScheduleState_82cc4e20Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionAIScheduleState_82cc4e20ClassGuard);
        }
    }
    if (requested == &gConditionAIScheduleState_82cc4e20Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionASHoldEvent_82cc53a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionASHoldEvent_82cc53a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionASHoldEvent_82cc53a0ClassGuard)) {
            gConditionASHoldEvent_82cc53a0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionASHoldEvent_82cc53a0ClassGuard);
        }
    }
    if (requested == &gConditionASHoldEvent_82cc53a0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionActionSeqRandom_82cc5a90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionActionSeqRandom_82cc5a90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionActionSeqRandom_82cc5a90ClassGuard)) {
            gConditionActionSeqRandom_82cc5a90Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionActionSeqRandom_82cc5a90ClassGuard);
        }
    }
    if (requested == &gConditionActionSeqRandom_82cc5a90Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionActionSeqStatus_82cc6050::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionActionSeqStatus_82cc6050ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionActionSeqStatus_82cc6050ClassGuard)) {
            gConditionActionSeqStatus_82cc6050Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionActionSeqStatus_82cc6050ClassGuard);
        }
    }
    if (requested == &gConditionActionSeqStatus_82cc6050Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionActionVerb_82cc6a80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionActionVerb_82cc6a80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionActionVerb_82cc6a80ClassGuard)) {
            gConditionActionVerb_82cc6a80Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionActionVerb_82cc6a80ClassGuard);
        }
    }
    if (requested == &gConditionActionVerb_82cc6a80Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionActionVerbAttr_82cc7030::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionActionVerbAttr_82cc7030ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionActionVerbAttr_82cc7030ClassGuard)) {
            gConditionActionVerbAttr_82cc7030Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionActionVerbAttr_82cc7030ClassGuard);
        }
    }
    if (requested == &gConditionActionVerbAttr_82cc7030Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionBlackboardBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionBlackboardBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionBlackboardBoolClassGuard)) {
            gConditionBlackboardBoolClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionBlackboardBoolClassGuard);
        }
    }
    if (requested == &gConditionBlackboardBoolClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionBlackboardEnum::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionBlackboardEnumClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionBlackboardEnumClassGuard)) {
            gConditionBlackboardEnumClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionBlackboardEnumClassGuard);
        }
    }
    if (requested == &gConditionBlackboardEnumClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionBlackboardS32_82cc8e10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionBlackboardS32_82cc8e10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionBlackboardS32_82cc8e10ClassGuard)) {
            gConditionBlackboardS32_82cc8e10Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionBlackboardS32_82cc8e10ClassGuard);
        }
    }
    if (requested == &gConditionBlackboardS32_82cc8e10Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionBrainVerb_82cc9880::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionBrainVerb_82cc9880ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionBrainVerb_82cc9880ClassGuard)) {
            gConditionBrainVerb_82cc9880Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionBrainVerb_82cc9880ClassGuard);
        }
    }
    if (requested == &gConditionBrainVerb_82cc9880Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionCheckActionSeqFlagByIndexBase_82cf3a40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionCheckActionSeqFlagByIndexBase_82cf3a40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionCheckActionSeqFlagByIndexBase_82cf3a40ClassGuard)) {
            gConditionCheckActionSeqFlagByIndexBase_82cf3a40Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionCheckActionSeqFlagByIndexBase_82cf3a40ClassGuard);
        }
    }
    if (requested == &gConditionCheckActionSeqFlagByIndexBase_82cf3a40Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionDiffRotation::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionDiffRotationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionDiffRotationClassGuard)) {
            gConditionDiffRotationClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionDiffRotationClassGuard);
        }
    }
    if (requested == &gConditionDiffRotationClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionDoActionTargetActionType_82ccb6c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionDoActionTargetActionType_82ccb6c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionDoActionTargetActionType_82ccb6c0ClassGuard)) {
            gConditionDoActionTargetActionType_82ccb6c0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionDoActionTargetActionType_82ccb6c0ClassGuard);
        }
    }
    if (requested == &gConditionDoActionTargetActionType_82ccb6c0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionEquipmentIsEquipWeapon_82ccc210::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionEquipmentIsEquipWeapon_82ccc210ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionEquipmentIsEquipWeapon_82ccc210ClassGuard)) {
            gConditionEquipmentIsEquipWeapon_82ccc210Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionEquipmentIsEquipWeapon_82ccc210ClassGuard);
        }
    }
    if (requested == &gConditionEquipmentIsEquipWeapon_82ccc210Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ccc460::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ccc460ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ccc460ClassGuard)) {
            gNode_82ccc460Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82ccc460ClassGuard);
        }
    }
    if (requested == &gNode_82ccc460Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ConditionEquipmentSlotEquipped_82ccd140::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionEquipmentSlotEquipped_82ccd140ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionEquipmentSlotEquipped_82ccd140ClassGuard)) {
            gConditionEquipmentSlotEquipped_82ccd140Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionEquipmentSlotEquipped_82ccd140ClassGuard);
        }
    }
    if (requested == &gConditionEquipmentSlotEquipped_82ccd140Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionGeneralCounterUnderZero_82ccdab0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionGeneralCounterUnderZero_82ccdab0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionGeneralCounterUnderZero_82ccdab0ClassGuard)) {
            gConditionGeneralCounterUnderZero_82ccdab0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionGeneralCounterUnderZero_82ccdab0ClassGuard);
        }
    }
    if (requested == &gConditionGeneralCounterUnderZero_82ccdab0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionHasActorHolderActor_82cce070::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionHasActorHolderActor_82cce070ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionHasActorHolderActor_82cce070ClassGuard)) {
            gConditionHasActorHolderActor_82cce070Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionHasActorHolderActor_82cce070ClassGuard);
        }
    }
    if (requested == &gConditionHasActorHolderActor_82cce070Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionHasLOSToTarget_82ccea30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionHasLOSToTarget_82ccea30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionHasLOSToTarget_82ccea30ClassGuard)) {
            gConditionHasLOSToTarget_82ccea30Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionHasLOSToTarget_82ccea30ClassGuard);
        }
    }
    if (requested == &gConditionHasLOSToTarget_82ccea30Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionHomeMtxDist_82ccf330::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionHomeMtxDist_82ccf330ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionHomeMtxDist_82ccf330ClassGuard)) {
            gConditionHomeMtxDist_82ccf330Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionHomeMtxDist_82ccf330ClassGuard);
        }
    }
    if (requested == &gConditionHomeMtxDist_82ccf330Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionInNest_82ccf8e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionInNest_82ccf8e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionInNest_82ccf8e0ClassGuard)) {
            gConditionInNest_82ccf8e0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionInNest_82ccf8e0ClassGuard);
        }
    }
    if (requested == &gConditionInNest_82ccf8e0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionIsEventActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionIsEventActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionIsEventActorClassGuard)) {
            gConditionIsEventActorClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionIsEventActorClassGuard);
        }
    }
    if (requested == &gConditionIsEventActorClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionIsExistDiedMemory_82cd0f60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionIsExistDiedMemory_82cd0f60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionIsExistDiedMemory_82cd0f60ClassGuard)) {
            gConditionIsExistDiedMemory_82cd0f60Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionIsExistDiedMemory_82cd0f60ClassGuard);
        }
    }
    if (requested == &gConditionIsExistDiedMemory_82cd0f60Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionIsGameDataBool_82cd1870::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionIsGameDataBool_82cd1870ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionIsGameDataBool_82cd1870ClassGuard)) {
            gConditionIsGameDataBool_82cd1870Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionIsGameDataBool_82cd1870ClassGuard);
        }
    }
    if (requested == &gConditionIsGameDataBool_82cd1870Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionIsReceiveTerror_82cd2920::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionIsReceiveTerror_82cd2920ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionIsReceiveTerror_82cd2920ClassGuard)) {
            gConditionIsReceiveTerror_82cd2920Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionIsReceiveTerror_82cd2920ClassGuard);
        }
    }
    if (requested == &gConditionIsReceiveTerror_82cd2920Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* Node_82cd2b70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82cd2b70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82cd2b70ClassGuard)) {
            gNode_82cd2b70Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82cd2b70ClassGuard);
        }
    }
    if (requested == &gNode_82cd2b70Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ConditionLifePercent_82cd41f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionLifePercent_82cd41f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionLifePercent_82cd41f0ClassGuard)) {
            gConditionLifePercent_82cd41f0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionLifePercent_82cd41f0ClassGuard);
        }
    }
    if (requested == &gConditionLifePercent_82cd41f0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionLogicInputBool_82cd4e70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionLogicInputBool_82cd4e70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionLogicInputBool_82cd4e70ClassGuard)) {
            gConditionLogicInputBool_82cd4e70Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionLogicInputBool_82cd4e70ClassGuard);
        }
    }
    if (requested == &gConditionLogicInputBool_82cd4e70Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionNaviAttentionDistance::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionNaviAttentionDistanceClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionNaviAttentionDistanceClassGuard)) {
            gConditionNaviAttentionDistanceClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionNaviAttentionDistanceClassGuard);
        }
    }
    if (requested == &gConditionNaviAttentionDistanceClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionNaviDiffRotPlayer::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionNaviDiffRotPlayerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionNaviDiffRotPlayerClassGuard)) {
            gConditionNaviDiffRotPlayerClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionNaviDiffRotPlayerClassGuard);
        }
    }
    if (requested == &gConditionNaviDiffRotPlayerClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionNaviFlag::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionNaviFlagClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionNaviFlagClassGuard)) {
            gConditionNaviFlagClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionNaviFlagClassGuard);
        }
    }
    if (requested == &gConditionNaviFlagClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionNaviMoveFollowPlayer_82cd6820::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionNaviMoveFollowPlayer_82cd6820ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionNaviMoveFollowPlayer_82cd6820ClassGuard)) {
            gConditionNaviMoveFollowPlayer_82cd6820Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionNaviMoveFollowPlayer_82cd6820ClassGuard);
        }
    }
    if (requested == &gConditionNaviMoveFollowPlayer_82cd6820Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionNaviWaitType_82cd6da0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionNaviWaitType_82cd6da0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionNaviWaitType_82cd6da0ClassGuard)) {
            gConditionNaviWaitType_82cd6da0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionNaviWaitType_82cd6da0ClassGuard);
        }
    }
    if (requested == &gConditionNaviWaitType_82cd6da0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionPathfindingState_82cd71e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionPathfindingState_82cd71e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionPathfindingState_82cd71e0ClassGuard)) {
            gConditionPathfindingState_82cd71e0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionPathfindingState_82cd71e0ClassGuard);
        }
    }
    if (requested == &gConditionPathfindingState_82cd71e0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionReferenceLink_82cd7a30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionReferenceLink_82cd7a30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionReferenceLink_82cd7a30ClassGuard)) {
            gConditionReferenceLink_82cd7a30Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionReferenceLink_82cd7a30ClassGuard);
        }
    }
    if (requested == &gConditionReferenceLink_82cd7a30Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionRidableIsRidden_82cd87f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionRidableIsRidden_82cd87f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionRidableIsRidden_82cd87f0ClassGuard)) {
            gConditionRidableIsRidden_82cd87f0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionRidableIsRidden_82cd87f0ClassGuard);
        }
    }
    if (requested == &gConditionRidableIsRidden_82cd87f0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionRidableLastRiderType_82cd8db0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionRidableLastRiderType_82cd8db0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionRidableLastRiderType_82cd8db0ClassGuard)) {
            gConditionRidableLastRiderType_82cd8db0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionRidableLastRiderType_82cd8db0ClassGuard);
        }
    }
    if (requested == &gConditionRidableLastRiderType_82cd8db0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* Node_82cd9000::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82cd9000ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82cd9000ClassGuard)) {
            gNode_82cd9000Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82cd9000ClassGuard);
        }
    }
    if (requested == &gNode_82cd9000Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ConditionRidableRiderType_82cd95a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionRidableRiderType_82cd95a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionRidableRiderType_82cd95a0ClassGuard)) {
            gConditionRidableRiderType_82cd95a0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionRidableRiderType_82cd95a0ClassGuard);
        }
    }
    if (requested == &gConditionRidableRiderType_82cd95a0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionShootableHasPrepareableActors_82cda440::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionShootableHasPrepareableActors_82cda440ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionShootableHasPrepareableActors_82cda440ClassGuard)) {
            gConditionShootableHasPrepareableActors_82cda440Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionShootableHasPrepareableActors_82cda440ClassGuard);
        }
    }
    if (requested == &gConditionShootableHasPrepareableActors_82cda440Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionShootablePrepared_82cdaa90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionShootablePrepared_82cdaa90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionShootablePrepared_82cdaa90ClassGuard)) {
            gConditionShootablePrepared_82cdaa90Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionShootablePrepared_82cdaa90ClassGuard);
        }
    }
    if (requested == &gConditionShootablePrepared_82cdaa90Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetActionVerbAttr_82cdb180::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetActionVerbAttr_82cdb180ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetActionVerbAttr_82cdb180ClassGuard)) {
            gConditionTargetActionVerbAttr_82cdb180Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetActionVerbAttr_82cdb180ClassGuard);
        }
    }
    if (requested == &gConditionTargetActionVerbAttr_82cdb180Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetBrainVerbAttr_82cdbdc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetBrainVerbAttr_82cdbdc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetBrainVerbAttr_82cdbdc0ClassGuard)) {
            gConditionTargetBrainVerbAttr_82cdbdc0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetBrainVerbAttr_82cdbdc0ClassGuard);
        }
    }
    if (requested == &gConditionTargetBrainVerbAttr_82cdbdc0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetDiffHeight_82cdc720::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetDiffHeight_82cdc720ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetDiffHeight_82cdc720ClassGuard)) {
            gConditionTargetDiffHeight_82cdc720Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetDiffHeight_82cdc720ClassGuard);
        }
    }
    if (requested == &gConditionTargetDiffHeight_82cdc720Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetDistance::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetDistanceClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetDistanceClassGuard)) {
            gConditionTargetDistanceClass.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetDistanceClassGuard);
        }
    }
    if (requested == &gConditionTargetDistanceClass) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* Node_82cde200::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82cde200ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82cde200ClassGuard)) {
            gNode_82cde200Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82cde200ClassGuard);
        }
    }
    if (requested == &gNode_82cde200Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ConditionTargetIsDefinedTagOn_82cdebc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetIsDefinedTagOn_82cdebc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetIsDefinedTagOn_82cdebc0ClassGuard)) {
            gConditionTargetIsDefinedTagOn_82cdebc0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetIsDefinedTagOn_82cdebc0ClassGuard);
        }
    }
    if (requested == &gConditionTargetIsDefinedTagOn_82cdebc0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetIsFrozen_82cdf560::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetIsFrozen_82cdf560ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetIsFrozen_82cdf560ClassGuard)) {
            gConditionTargetIsFrozen_82cdf560Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetIsFrozen_82cdf560ClassGuard);
        }
    }
    if (requested == &gConditionTargetIsFrozen_82cdf560Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetIsInMemory_82cdfc50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetIsInMemory_82cdfc50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetIsInMemory_82cdfc50ClassGuard)) {
            gConditionTargetIsInMemory_82cdfc50Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetIsInMemory_82cdfc50ClassGuard);
        }
    }
    if (requested == &gConditionTargetIsInMemory_82cdfc50Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetIsOutsideOfTerritory_82ce0200::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetIsOutsideOfTerritory_82ce0200ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetIsOutsideOfTerritory_82ce0200ClassGuard)) {
            gConditionTargetIsOutsideOfTerritory_82ce0200Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetIsOutsideOfTerritory_82ce0200ClassGuard);
        }
    }
    if (requested == &gConditionTargetIsOutsideOfTerritory_82ce0200Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetIsRideOnAny_82ce07b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetIsRideOnAny_82ce07b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetIsRideOnAny_82ce07b0ClassGuard)) {
            gConditionTargetIsRideOnAny_82ce07b0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetIsRideOnAny_82ce07b0ClassGuard);
        }
    }
    if (requested == &gConditionTargetIsRideOnAny_82ce07b0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetLiftableIsBindState_82ce0d60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetLiftableIsBindState_82ce0d60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetLiftableIsBindState_82ce0d60ClassGuard)) {
            gConditionTargetLiftableIsBindState_82ce0d60Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetLiftableIsBindState_82ce0d60ClassGuard);
        }
    }
    if (requested == &gConditionTargetLiftableIsBindState_82ce0d60Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetLifterIsLifted_82ce1310::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetLifterIsLifted_82ce1310ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetLifterIsLifted_82ce1310ClassGuard)) {
            gConditionTargetLifterIsLifted_82ce1310Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetLifterIsLifted_82ce1310ClassGuard);
        }
    }
    if (requested == &gConditionTargetLifterIsLifted_82ce1310Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetPosIsValidNavMesh_82ce18c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetPosIsValidNavMesh_82ce18c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetPosIsValidNavMesh_82ce18c0ClassGuard)) {
            gConditionTargetPosIsValidNavMesh_82ce18c0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetPosIsValidNavMesh_82ce18c0ClassGuard);
        }
    }
    if (requested == &gConditionTargetPosIsValidNavMesh_82ce18c0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTargetVelocity_82ce20f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTargetVelocity_82ce20f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTargetVelocity_82ce20f0ClassGuard)) {
            gConditionTargetVelocity_82ce20f0Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTargetVelocity_82ce20f0ClassGuard);
        }
    }
    if (requested == &gConditionTargetVelocity_82ce20f0Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionTransitionAIScheduleBehavior_82ce2520::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionTransitionAIScheduleBehavior_82ce2520ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionTransitionAIScheduleBehavior_82ce2520ClassGuard)) {
            gConditionTransitionAIScheduleBehavior_82ce2520Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionTransitionAIScheduleBehavior_82ce2520ClassGuard);
        }
    }
    if (requested == &gConditionTransitionAIScheduleBehavior_82ce2520Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* ConditionYUpAngle_82ce2c10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConditionYUpAngle_82ce2c10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConditionYUpAngle_82ce2c10ClassGuard)) {
            gConditionYUpAngle_82ce2c10Class.methods = gMethodTable_84ca5140 + 2;
            __cxa_guard_release(&gConditionYUpAngle_82ce2c10ClassGuard);
        }
    }
    if (requested == &gConditionYUpAngle_82ce2c10Class) [[likely]]
        return node;
    return ConditionBase_82cc7560::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ce4110::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ce4110ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ce4110ClassGuard)) {
            gNode_82ce4110Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82ce4110ClassGuard);
        }
    }
    if (requested == &gNode_82ce4110Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82ce45a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ce45a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ce45a0ClassGuard)) {
            gNode_82ce45a0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82ce45a0ClassGuard);
        }
    }
    if (requested == &gNode_82ce45a0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82ce4ac0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ce4ac0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ce4ac0ClassGuard)) {
            gNode_82ce4ac0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82ce4ac0ClassGuard);
        }
    }
    if (requested == &gNode_82ce4ac0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82ce6120::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ce6120ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ce6120ClassGuard)) {
            gNode_82ce6120Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82ce6120ClassGuard);
        }
    }
    if (requested == &gNode_82ce6120Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82cf3240::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82cf3240ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82cf3240ClassGuard)) {
            gNode_82cf3240Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82cf3240ClassGuard);
        }
    }
    if (requested == &gNode_82cf3240Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82cf7f10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82cf7f10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82cf7f10ClassGuard)) {
            gNode_82cf7f10Class.methods = gMethodTable_84c9ee20 + 2;
            __cxa_guard_release(&gNode_82cf7f10ClassGuard);
        }
    }
    if (requested == &gNode_82cf7f10Class) [[likely]]
        return node;
    return castNode_828ab8a0(node, requested);
}

[[gnu::noinline]] void* Node_82d10010::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d10010ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d10010ClassGuard)) {
            gNode_82d10010Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d10010ClassGuard);
        }
    }
    if (requested == &gNode_82d10010Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d38820::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d38820ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d38820ClassGuard)) {
            gNode_82d38820Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d38820ClassGuard);
        }
    }
    if (requested == &gNode_82d38820Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ArmorParam_82d3be80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gArmorParam_82d3be80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gArmorParam_82d3be80ClassGuard)) {
            gArmorParam_82d3be80Class.methods = gMethodTable_84ca5be8 + 2;
            __cxa_guard_release(&gArmorParam_82d3be80ClassGuard);
        }
    }
    if (requested == &gArmorParam_82d3be80Class) [[likely]]
        return node;
    return castNode_82d3cab0(node, requested);
}

[[gnu::noinline]] void* Node_82d3cc60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d3cc60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d3cc60ClassGuard)) {
            gNode_82d3cc60Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d3cc60ClassGuard);
        }
    }
    if (requested == &gNode_82d3cc60Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d43b10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d43b10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d43b10ClassGuard)) {
            gNode_82d43b10Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d43b10ClassGuard);
        }
    }
    if (requested == &gNode_82d43b10Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d43f40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d43f40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d43f40ClassGuard)) {
            gNode_82d43f40Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d43f40ClassGuard);
        }
    }
    if (requested == &gNode_82d43f40Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d48550::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d48550ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d48550ClassGuard)) {
            gNode_82d48550Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d48550ClassGuard);
        }
    }
    if (requested == &gNode_82d48550Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d549f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d549f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d549f0ClassGuard)) {
            gNode_82d549f0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d549f0ClassGuard);
        }
    }
    if (requested == &gNode_82d549f0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d57430::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d57430ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d57430ClassGuard)) {
            gNode_82d57430Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d57430ClassGuard);
        }
    }
    if (requested == &gNode_82d57430Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d5e650::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d5e650ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d5e650ClassGuard)) {
            gNode_82d5e650Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d5e650ClassGuard);
        }
    }
    if (requested == &gNode_82d5e650Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* FishParam_82d67e80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gFishParam_82d67e80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gFishParam_82d67e80ClassGuard)) {
            gFishParam_82d67e80Class.methods = gMethodTable_84c9dbc0 + 2;
            __cxa_guard_release(&gFishParam_82d67e80ClassGuard);
        }
    }
    if (requested == &gFishParam_82d67e80Class) [[likely]]
        return node;
    return castNode_80f97cb0(node, requested);
}

[[gnu::noinline]] void* Node_82d729a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d729a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d729a0ClassGuard)) {
            gNode_82d729a0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d729a0ClassGuard);
        }
    }
    if (requested == &gNode_82d729a0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d7b560::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d7b560ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d7b560ClassGuard)) {
            gNode_82d7b560Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d7b560ClassGuard);
        }
    }
    if (requested == &gNode_82d7b560Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d82f60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d82f60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d82f60ClassGuard)) {
            gNode_82d82f60Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d82f60ClassGuard);
        }
    }
    if (requested == &gNode_82d82f60Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d89770::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d89770ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d89770ClassGuard)) {
            gNode_82d89770Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d89770ClassGuard);
        }
    }
    if (requested == &gNode_82d89770Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d91ca0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d91ca0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d91ca0ClassGuard)) {
            gNode_82d91ca0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d91ca0ClassGuard);
        }
    }
    if (requested == &gNode_82d91ca0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82d9ff10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82d9ff10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82d9ff10ClassGuard)) {
            gNode_82d9ff10Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82d9ff10ClassGuard);
        }
    }
    if (requested == &gNode_82d9ff10Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82da54c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82da54c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82da54c0ClassGuard)) {
            gNode_82da54c0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82da54c0ClassGuard);
        }
    }
    if (requested == &gNode_82da54c0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82dab3e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82dab3e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82dab3e0ClassGuard)) {
            gNode_82dab3e0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82dab3e0ClassGuard);
        }
    }
    if (requested == &gNode_82dab3e0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82daf500::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82daf500ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82daf500ClassGuard)) {
            gNode_82daf500Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82daf500ClassGuard);
        }
    }
    if (requested == &gNode_82daf500Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

}  // namespace game::cls
