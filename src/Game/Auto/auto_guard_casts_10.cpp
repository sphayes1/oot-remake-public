#include "game/cls/autoGuardCasts10.h"
#include "game/cls/autoClassDescriptorsPic03.h"
#include "game/cls/autoClassDescriptorsPic04.h"
#include "game/cls/autoClassDescriptorsPic10.h"
#include "game/cls/autoClassDescriptorsPic07.h"
#include "game/cls/autoClassDescriptorsPic05.h"
#include "game/cls/autoClassDescriptorsPic06.h"
#include "game/cls/autoClassDescriptorsPic09.h"
#include "game/cls/autoClassDescriptorsPic08.h"

extern "C" {
extern const void* const gMethodTable_84c9db78[];
extern const void* const gMethodTable_84c9e160[];
extern const void* const gMethodTable_84c9e4d0[];
extern const void* const gMethodTable_84c9e780[];
extern const void* const gMethodTable_84c9e9c0[];
extern const void* const gMethodTable_84c9ea18[];
extern const void* const gMethodTable_84c9edd8[];
extern const void* const gMethodTable_84c9ef98[];
extern const void* const gMethodTable_84c9feb0[];
extern const void* const gMethodTable_84ca0a60[];
extern const void* const gMethodTable_84ca0df0[];
extern const void* const gMethodTable_84ca1458[];
extern const void* const gMethodTable_84ca1930[];
extern const void* const gMethodTable_84ca20e8[];
extern const void* const gMethodTable_84ca2770[];
extern const void* const gMethodTable_84ca2aa8[];
extern const void* const gMethodTable_84ca2ad8[];
extern const void* const gMethodTable_84ca36a8[];
extern const void* const gMethodTable_84ca3858[];
extern const void* const gMethodTable_84ca3978[];
extern const void* const gMethodTable_84ca3a20[];
extern const void* const gMethodTable_84ca3b18[];
extern const void* const gMethodTable_84ca3bd8[];
extern const void* const gMethodTable_84ca3e18[];
extern const void* const gMethodTable_84ca6cf0[];
extern const void* const gMethodTable_84ca6d60[];
extern const void* const gMethodTable_84ca6e18[];
extern const void* const gMethodTable_84ca71d0[];
extern const void* const gMethodTable_84ca7a30[];
extern const void* const gMethodTable_84ca7b28[];
extern const void* const gMethodTable_84ca7b58[];
extern const void* const gMethodTable_84ca7bb8[];
extern const void* const gMethodTable_84ca8080[];
extern const void* const gMethodTable_84ca88b0[];
extern const void* const gMethodTable_84ca8968[];
extern const void* const gMethodTable_84ca8988[];
extern const void* const gMethodTable_84ca8a70[];
extern const void* const gMethodTable_84ca8de0[];
extern const void* const gMethodTable_84ca8e38[];
extern const void* const gMethodTable_84ca8eb0[];
extern const void* const gMethodTable_84ca8f08[];
extern const void* const gMethodTable_84ca9218[];
extern const void* const gMethodTable_84caab30[];
extern const void* const gMethodTable_84caab68[];
extern const void* const gMethodTable_84cab6a0[];
extern const void* const gMethodTable_84cab890[];
extern const void* const gMethodTable_84cabaa8[];
extern const void* const gMethodTable_84cabc40[];
extern const void* const gMethodTable_84cac048[];
extern const void* const gMethodTable_84cac150[];
extern const void* const gMethodTable_84caceb8[];
extern const void* const gMethodTable_84cb46d8[];
extern const void* const gMethodTable_84cb4900[];
extern const void* const gMethodTable_84cb52e8[];
extern const void* const gMethodTable_84cb58d0[];
extern const void* const gMethodTable_84cb58e8[];
extern const void* const gMethodTable_84cb5900[];
extern const void* const gMethodTable_84cb5a88[];
extern const void* const gMethodTable_84cb5ac0[];
extern const void* const gMethodTable_84cb5ae8[];
extern const void* const gMethodTable_84cb5b40[];
extern const void* const gMethodTable_84cb5b80[];
extern const void* const gMethodTable_84cb6288[];
extern const void* const gMethodTable_84cb6478[];
extern const void* const gMethodTable_84cb71b8[];
extern const void* const gMethodTable_84cb71d8[];
extern const void* const gMethodTable_84cb73f0[];
extern const void* const gMethodTable_84cb7408[];
extern const void* const gMethodTable_84cb77b0[];
extern const void* const gMethodTable_84cd6648[];
extern const void* const gMethodTable_84cd6768[];
extern const void* const gMethodTable_84cd67d0[];
extern const void* const gMethodTable_84cd6850[];
extern const void* const gMethodTable_84cd69c0[];
extern const void* const gMethodTable_84cd6a10[];
extern const void* const gMethodTable_84cd6a28[];
extern const void* const gMethodTable_84cd6e88[];
extern const void* const gMethodTable_84cd7340[];
extern const void* const gMethodTable_84cd75e0[];
extern const void* const gMethodTable_84cd78b0[];
extern const void* const gMethodTable_84cd78e0[];
extern const void* const gMethodTable_84cd7d80[];
extern const void* const gMethodTable_84cd7fa0[];
extern const void* const gMethodTable_84cd8038[];
extern long long gNode_82dafbf0ClassGuard;
extern game::cls::ClassDescriptor gNode_82dafbf0Class;
void* castNode_82b7c210(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82dbce50ClassGuard;
extern game::cls::ClassDescriptor gNode_82dbce50Class;
extern long long gNode_82edd110ClassGuard;
extern game::cls::ClassDescriptor gNode_82edd110Class;
extern long long gNode_82e16120ClassGuard;
extern game::cls::ClassDescriptor gNode_82e16120Class;
extern long long gNode_82dd8e20ClassGuard;
extern game::cls::ClassDescriptor gNode_82dd8e20Class;
extern long long gNode_82ddd640ClassGuard;
extern game::cls::ClassDescriptor gNode_82ddd640Class;
extern long long gNode_82ddfea0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ddfea0Class;
extern long long gNode_82de4920ClassGuard;
extern game::cls::ClassDescriptor gNode_82de4920Class;
extern long long gNode_82de4b20ClassGuard;
extern game::cls::ClassDescriptor gNode_82de4b20Class;
extern long long gNode_82de5960ClassGuard;
extern game::cls::ClassDescriptor gNode_82de5960Class;
extern long long gNode_82de6f20ClassGuard;
extern game::cls::ClassDescriptor gNode_82de6f20Class;
extern long long gNode_82de8fa0ClassGuard;
extern game::cls::ClassDescriptor gNode_82de8fa0Class;
extern long long gNode_82dedb80ClassGuard;
extern game::cls::ClassDescriptor gNode_82dedb80Class;
extern long long gNode_82dee950ClassGuard;
extern game::cls::ClassDescriptor gNode_82dee950Class;
extern long long gNode_82df17e0ClassGuard;
extern game::cls::ClassDescriptor gNode_82df17e0Class;
void* castNode_82df1cd0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82df9c80ClassGuard;
extern game::cls::ClassDescriptor gNode_82df9c80Class;
extern long long gNode_82e005b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e005b0Class;
extern long long gNode_82e040f0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e040f0Class;
extern long long gNode_82e05730ClassGuard;
extern game::cls::ClassDescriptor gNode_82e05730Class;
extern long long gNode_82e0b740ClassGuard;
extern game::cls::ClassDescriptor gNode_82e0b740Class;
extern long long gNode_82e0cf10ClassGuard;
extern game::cls::ClassDescriptor gNode_82e0cf10Class;
extern long long gNode_82e141a0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e141a0Class;
extern long long gNode_82e14590ClassGuard;
extern game::cls::ClassDescriptor gNode_82e14590Class;
extern long long gNode_82e24ee0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e24ee0Class;
extern long long gNode_82e25d80ClassGuard;
extern game::cls::ClassDescriptor gNode_82e25d80Class;
extern long long gNode_82e30220ClassGuard;
extern game::cls::ClassDescriptor gNode_82e30220Class;
extern long long gNode_82e37a10ClassGuard;
extern game::cls::ClassDescriptor gNode_82e37a10Class;
extern long long gNode_82e396b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e396b0Class;
extern long long gNode_82e3a0e0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e3a0e0Class;
extern long long gNode_82e3a3d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e3a3d0Class;
extern long long gNode_82e3a8c0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e3a8c0Class;
extern long long gNode_82e3cc60ClassGuard;
extern game::cls::ClassDescriptor gNode_82e3cc60Class;
extern long long gNode_82e3d000ClassGuard;
extern game::cls::ClassDescriptor gNode_82e3d000Class;
extern long long gNode_82e4aa20ClassGuard;
extern game::cls::ClassDescriptor gNode_82e4aa20Class;
extern long long gNode_82e4ff30ClassGuard;
extern game::cls::ClassDescriptor gNode_82e4ff30Class;
extern long long gNode_82e54740ClassGuard;
extern game::cls::ClassDescriptor gNode_82e54740Class;
extern long long gNode_82e56af0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e56af0Class;
extern long long gNode_82e5c900ClassGuard;
extern game::cls::ClassDescriptor gNode_82e5c900Class;
extern long long gNode_82e61410ClassGuard;
extern game::cls::ClassDescriptor gNode_82e61410Class;
extern long long gNode_82e61b90ClassGuard;
extern game::cls::ClassDescriptor gNode_82e61b90Class;
extern long long gNode_82e751d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e751d0Class;
extern long long gNode_82e785e0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e785e0Class;
extern long long gNode_82e7bb70ClassGuard;
extern game::cls::ClassDescriptor gNode_82e7bb70Class;
void* castNode_8262cc90(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82e7b9b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e7b9b0Class;
extern long long gNode_82e7c250ClassGuard;
extern game::cls::ClassDescriptor gNode_82e7c250Class;
extern long long gNode_82e7ccd0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e7ccd0Class;
extern long long gNode_82e7fa80ClassGuard;
extern game::cls::ClassDescriptor gNode_82e7fa80Class;
extern long long gNode_82e80190ClassGuard;
extern game::cls::ClassDescriptor gNode_82e80190Class;
extern long long gNode_82e80700ClassGuard;
extern game::cls::ClassDescriptor gNode_82e80700Class;
extern long long gNode_82e82560ClassGuard;
extern game::cls::ClassDescriptor gNode_82e82560Class;
extern long long gNode_82e86ce0ClassGuard;
extern game::cls::ClassDescriptor gNode_82e86ce0Class;
void* castNode_82e4b020(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82e86660ClassGuard;
extern game::cls::ClassDescriptor gNode_82e86660Class;
extern long long gNode_82e8a200ClassGuard;
extern game::cls::ClassDescriptor gNode_82e8a200Class;
extern long long gNode_82e8bb30ClassGuard;
extern game::cls::ClassDescriptor gNode_82e8bb30Class;
extern long long gNode_82e8bf40ClassGuard;
extern game::cls::ClassDescriptor gNode_82e8bf40Class;
extern long long gNode_82e8e420ClassGuard;
extern game::cls::ClassDescriptor gNode_82e8e420Class;
extern long long gNode_82ea8410ClassGuard;
extern game::cls::ClassDescriptor gNode_82ea8410Class;
extern long long gNode_82eadae0ClassGuard;
extern game::cls::ClassDescriptor gNode_82eadae0Class;
extern long long gNode_82eb4260ClassGuard;
extern game::cls::ClassDescriptor gNode_82eb4260Class;
extern long long gNode_82eb5860ClassGuard;
extern game::cls::ClassDescriptor gNode_82eb5860Class;
extern long long gNode_82ec21b0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ec21b0Class;
extern long long gNode_82ec97d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ec97d0Class;
extern long long gNode_82ed5670ClassGuard;
extern game::cls::ClassDescriptor gNode_82ed5670Class;
extern long long gNode_82ed8000ClassGuard;
extern game::cls::ClassDescriptor gNode_82ed8000Class;
extern long long gNode_82ed9e40ClassGuard;
extern game::cls::ClassDescriptor gNode_82ed9e40Class;
extern long long gNode_82edcca0ClassGuard;
extern game::cls::ClassDescriptor gNode_82edcca0Class;
extern long long gNode_82ede5f0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ede5f0Class;
extern long long gNode_82edfe90ClassGuard;
extern game::cls::ClassDescriptor gNode_82edfe90Class;
void* castNode_82650bb0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82ee2430ClassGuard;
extern game::cls::ClassDescriptor gNode_82ee2430Class;
extern long long gNode_82ee2ba0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ee2ba0Class;
extern long long gNode_82ee3ae0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ee3ae0Class;
extern long long gNode_82ee41d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82ee41d0Class;
extern long long gNode_82ee6a40ClassGuard;
extern game::cls::ClassDescriptor gNode_82ee6a40Class;
extern long long gNode_82ee7a20ClassGuard;
extern game::cls::ClassDescriptor gNode_82ee7a20Class;
extern long long gNode_82ee9840ClassGuard;
extern game::cls::ClassDescriptor gNode_82ee9840Class;
extern long long gNode_82eee850ClassGuard;
extern game::cls::ClassDescriptor gNode_82eee850Class;
extern long long gNode_82eefa70ClassGuard;
extern game::cls::ClassDescriptor gNode_82eefa70Class;
extern long long gEnvAnimalBaseClassGuard;
extern game::cls::ClassDescriptor gEnvAnimalBaseClass;
void* castNode_82ef5040(void* node, const game::cls::ClassDescriptor* requested);
extern long long gOwnedHorseAnchorClassGuard;
extern game::cls::ClassDescriptor gOwnedHorseAnchorClass;
extern long long gWmThunderMgr_82f03160ClassGuard;
extern game::cls::ClassDescriptor gWmThunderMgr_82f03160Class;
extern long long gNode_82f10c10ClassGuard;
extern game::cls::ClassDescriptor gNode_82f10c10Class;
extern long long gNode_82f346a0ClassGuard;
extern game::cls::ClassDescriptor gNode_82f346a0Class;
extern long long gNode_82f87be0ClassGuard;
extern game::cls::ClassDescriptor gNode_82f87be0Class;
extern long long gExternalDamageReactionTableCellClassGuard;
extern game::cls::ClassDescriptor gExternalDamageReactionTableCellClass;
extern long long gGuardReactionTableCellClassGuard;
extern game::cls::ClassDescriptor gGuardReactionTableCellClass;
extern long long gNode_82fad950ClassGuard;
extern game::cls::ClassDescriptor gNode_82fad950Class;
void* castNode_82f95450(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_82fe4550ClassGuard;
extern game::cls::ClassDescriptor gNode_82fe4550Class;
extern long long gNode_82fe49d0ClassGuard;
extern game::cls::ClassDescriptor gNode_82fe49d0Class;
extern long long gNode_82fe7670ClassGuard;
extern game::cls::ClassDescriptor gNode_82fe7670Class;
extern long long gTerrorFilterTableCell_82fe7dc0ClassGuard;
extern game::cls::ClassDescriptor gTerrorFilterTableCell_82fe7dc0Class;
extern long long gNode_82ff0d00ClassGuard;
extern game::cls::ClassDescriptor gNode_82ff0d00Class;
extern long long gDetectorCheckParamGroundRayCastClassGuard;
extern game::cls::ClassDescriptor gDetectorCheckParamGroundRayCastClass;
extern long long gDetectorCheckParamGroundSphereShapeCastClassGuard;
extern game::cls::ClassDescriptor gDetectorCheckParamGroundSphereShapeCastClass;
extern long long gDetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00ClassGuard;
extern game::cls::ClassDescriptor gDetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00Class;
extern long long gDetectorForwardAroundCornerCheckParamDividedCastShapeSphereClassGuard;
extern game::cls::ClassDescriptor gDetectorForwardAroundCornerCheckParamDividedCastShapeSphereClass;
extern long long gDetectorParamCliffLineOfSight_82ffa290ClassGuard;
extern game::cls::ClassDescriptor gDetectorParamCliffLineOfSight_82ffa290Class;
extern long long gDetectorParamCliffRayCast_82ffa9b0ClassGuard;
extern game::cls::ClassDescriptor gDetectorParamCliffRayCast_82ffa9b0Class;
extern long long gDetectorParamCliffRayCastSliceAngle_82ffafb0ClassGuard;
extern game::cls::ClassDescriptor gDetectorParamCliffRayCastSliceAngle_82ffafb0Class;
extern long long gNode_830072f0ClassGuard;
extern game::cls::ClassDescriptor gNode_830072f0Class;
extern long long gNode_83010d20ClassGuard;
extern game::cls::ClassDescriptor gNode_83010d20Class;
void* castNode_82650570(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83012f90ClassGuard;
extern game::cls::ClassDescriptor gNode_83012f90Class;
void* castNode_830102c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83015270ClassGuard;
extern game::cls::ClassDescriptor gNode_83015270Class;
void* castNode_83011a70(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83015130ClassGuard;
extern game::cls::ClassDescriptor gNode_83015130Class;
extern long long gReactionAdditionalParamTableCellClassGuard;
extern game::cls::ClassDescriptor gReactionAdditionalParamTableCellClass;
extern long long gNode_83048d70ClassGuard;
extern game::cls::ClassDescriptor gNode_83048d70Class;
extern long long gNode_83049700ClassGuard;
extern game::cls::ClassDescriptor gNode_83049700Class;
extern long long gNode_8306e890ClassGuard;
extern game::cls::ClassDescriptor gNode_8306e890Class;
extern long long gPosInfoOffsetFromActorPosClassGuard;
extern game::cls::ClassDescriptor gPosInfoOffsetFromActorPosClass;
extern long long gPosInfoParentBoneClassGuard;
extern game::cls::ClassDescriptor gPosInfoParentBoneClass;
extern long long gSweepOutCheckAllNoHitRbToAnyPosRayCastClassGuard;
extern game::cls::ClassDescriptor gSweepOutCheckAllNoHitRbToAnyPosRayCastClass;
extern long long gSweepOutCheckAnyPosRigidBody_8307b730ClassGuard;
extern game::cls::ClassDescriptor gSweepOutCheckAnyPosRigidBody_8307b730Class;
extern long long gSweepOutCheckAnyPosShapeCast_8307be80ClassGuard;
extern game::cls::ClassDescriptor gSweepOutCheckAnyPosShapeCast_8307be80Class;
extern long long gSweepOutCheckAnyPosToAnyPosRayCastClassGuard;
extern game::cls::ClassDescriptor gSweepOutCheckAnyPosToAnyPosRayCastClass;
extern long long gSweepOutCheckBoneToBoneCapsule_8307cd20ClassGuard;
extern game::cls::ClassDescriptor gSweepOutCheckBoneToBoneCapsule_8307cd20Class;
extern long long gSweepOutCheckBoneToBoneRay_8307d270ClassGuard;
extern game::cls::ClassDescriptor gSweepOutCheckBoneToBoneRay_8307d270Class;
extern long long gNode_83089380ClassGuard;
extern game::cls::ClassDescriptor gNode_83089380Class;
extern long long gNode_83090490ClassGuard;
extern game::cls::ClassDescriptor gNode_83090490Class;
extern long long gNode_83090d30ClassGuard;
extern game::cls::ClassDescriptor gNode_83090d30Class;
extern long long gNode_8313a9c0ClassGuard;
extern game::cls::ClassDescriptor gNode_8313a9c0Class;
extern long long gNode_831589e0ClassGuard;
extern game::cls::ClassDescriptor gNode_831589e0Class;
extern long long gNode_8315e210ClassGuard;
extern game::cls::ClassDescriptor gNode_8315e210Class;
extern long long gNode_83168110ClassGuard;
extern game::cls::ClassDescriptor gNode_83168110Class;
extern long long gNode_831bd690ClassGuard;
extern game::cls::ClassDescriptor gNode_831bd690Class;
extern long long gNode_831e8600ClassGuard;
extern game::cls::ClassDescriptor gNode_831e8600Class;
void* castNode_831e7710(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8321a8b0ClassGuard;
extern game::cls::ClassDescriptor gNode_8321a8b0Class;
void* castNode_810c5c60(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838b30c0ClassGuard;
extern game::cls::ClassDescriptor gNode_838b30c0Class;
void* castNode_8323e8e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gCharacterResultApplyRigidBodyClassGuard;
extern game::cls::ClassDescriptor gCharacterResultApplyRigidBodyClass;
void* castNode_8323fdc0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gCharacterUpdateFloatWaterClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateFloatWaterClass;
void* castNode_83240b30(void* node, const game::cls::ClassDescriptor* requested);
extern long long gCharacterUpdateFollowSurfaceClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateFollowSurfaceClass;
extern long long gCharacterUpdateForceFieldClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateForceFieldClass;
extern long long gCharacterUpdateJumpClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateJumpClass;
extern long long gCharacterUpdateApplyVelocityClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateApplyVelocityClass;
extern long long gCharacterUpdateWindImpulseClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateWindImpulseClass;
extern long long gNode_8326d9e0ClassGuard;
extern game::cls::ClassDescriptor gNode_8326d9e0Class;
extern long long gNode_8327d460ClassGuard;
extern game::cls::ClassDescriptor gNode_8327d460Class;
void* castNode_810bed10(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_832957d0ClassGuard;
extern game::cls::ClassDescriptor gNode_832957d0Class;
void* castNode_8269e200(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83295ad0ClassGuard;
extern game::cls::ClassDescriptor gNode_83295ad0Class;
void* castNode_8269dda0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83297750ClassGuard;
extern game::cls::ClassDescriptor gNode_83297750Class;
void* castNode_83289c00(void* node, const game::cls::ClassDescriptor* requested);
extern long long gCompoundNavMeshObjectMgrClassGuard;
extern game::cls::ClassDescriptor gCompoundNavMeshObjectMgrClass;
extern long long gNode_832a5640ClassGuard;
extern game::cls::ClassDescriptor gNode_832a5640Class;
extern long long gGlobalGameParameterTable_832a6680ClassGuard;
extern game::cls::ClassDescriptor gGlobalGameParameterTable_832a6680Class;
extern long long gPlayingInfoMgrClassGuard;
extern game::cls::ClassDescriptor gPlayingInfoMgrClass;
extern long long gSeqQueryGetGameDataBase_833134a0ClassGuard;
extern game::cls::ClassDescriptor gSeqQueryGetGameDataBase_833134a0Class;
void* castNode_832e9e10(void* node, const game::cls::ClassDescriptor* requested);
extern long long gSeqQueryGetNonStructGameDataBase_83316fe0ClassGuard;
extern game::cls::ClassDescriptor gSeqQueryGetNonStructGameDataBase_83316fe0Class;
extern long long gSeqQueryIsChangeNonStructGameDataBase_8331b080ClassGuard;
extern game::cls::ClassDescriptor gSeqQueryIsChangeNonStructGameDataBase_8331b080Class;
extern long long gAbsorptionTableCell_8333e360ClassGuard;
extern game::cls::ClassDescriptor gAbsorptionTableCell_8333e360Class;
extern long long gNode_833497e0ClassGuard;
extern game::cls::ClassDescriptor gNode_833497e0Class;
extern long long gBgmPropertyRangeS32_8334d4e0ClassGuard;
extern game::cls::ClassDescriptor gBgmPropertyRangeS32_8334d4e0Class;
extern long long gNode_8339ac70ClassGuard;
extern game::cls::ClassDescriptor gNode_8339ac70Class;
extern long long gNode_833b3450ClassGuard;
extern game::cls::ClassDescriptor gNode_833b3450Class;
extern long long gNode_833ba6e0ClassGuard;
extern game::cls::ClassDescriptor gNode_833ba6e0Class;
extern long long gNode_8342dd30ClassGuard;
extern game::cls::ClassDescriptor gNode_8342dd30Class;
extern long long gNode_8343b6e0ClassGuard;
extern game::cls::ClassDescriptor gNode_8343b6e0Class;
void* castNode_8343ada0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8343b880ClassGuard;
extern game::cls::ClassDescriptor gNode_8343b880Class;
extern long long gResDebugPreset_83447580ClassGuard;
extern game::cls::ClassDescriptor gResDebugPreset_83447580Class;
extern long long gNode_83492880ClassGuard;
extern game::cls::ClassDescriptor gNode_83492880Class;
void* castNode_834929a0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8349c190ClassGuard;
extern game::cls::ClassDescriptor gNode_8349c190Class;
void* castNode_8348e2e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8349ecd0ClassGuard;
extern game::cls::ClassDescriptor gNode_8349ecd0Class;
void* castNode_8349ee40(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_834a6600ClassGuard;
extern game::cls::ClassDescriptor gNode_834a6600Class;
void* castNode_834a6700(void* node, const game::cls::ClassDescriptor* requested);
extern long long gHdrColorGradingStepCurveParam_834e7590ClassGuard;
extern game::cls::ClassDescriptor gHdrColorGradingStepCurveParam_834e7590Class;
extern long long gHdrColorGradingStepHueCurveParam_834e7fb0ClassGuard;
extern game::cls::ClassDescriptor gHdrColorGradingStepHueCurveParam_834e7fb0Class;
extern long long gHdrColorGradingStepLightParam_834e99d0ClassGuard;
extern game::cls::ClassDescriptor gHdrColorGradingStepLightParam_834e99d0Class;
extern long long gHdrColorGradingStepLutParam_834ea050ClassGuard;
extern game::cls::ClassDescriptor gHdrColorGradingStepLutParam_834ea050Class;
extern long long gHdrColorGradingStepRgbCurveParam_834eaba0ClassGuard;
extern game::cls::ClassDescriptor gHdrColorGradingStepRgbCurveParam_834eaba0Class;
extern long long gHdrColorGradingStepWhiteBalanceParam_834eb340ClassGuard;
extern game::cls::ClassDescriptor gHdrColorGradingStepWhiteBalanceParam_834eb340Class;
extern long long gNode_83539c90ClassGuard;
extern game::cls::ClassDescriptor gNode_83539c90Class;
void* castNode_83490420(void* node, const game::cls::ClassDescriptor* requested);
extern long long gMaskedSpotLightParam_83585840ClassGuard;
extern game::cls::ClassDescriptor gMaskedSpotLightParam_83585840Class;
extern long long gOfxRigBaseParam_835998d0ClassGuard;
extern game::cls::ClassDescriptor gOfxRigBaseParam_835998d0Class;
extern long long gOfxLensFlareRigParam_83599ea0ClassGuard;
extern game::cls::ClassDescriptor gOfxLensFlareRigParam_83599ea0Class;
extern long long gPlaneLightRigParam_8359bab0ClassGuard;
extern game::cls::ClassDescriptor gPlaneLightRigParam_8359bab0Class;
void* castNode_83581820(void* node, const game::cls::ClassDescriptor* requested);
extern long long gPointLightRigParam_8359ca50ClassGuard;
extern game::cls::ClassDescriptor gPointLightRigParam_8359ca50Class;
extern long long gProjectionShadowParam_8359cf50ClassGuard;
extern game::cls::ClassDescriptor gProjectionShadowParam_8359cf50Class;
extern long long gSpotLightRigParam_8359dbd0ClassGuard;
extern game::cls::ClassDescriptor gSpotLightRigParam_8359dbd0Class;
extern long long gNode_835aaf30ClassGuard;
extern game::cls::ClassDescriptor gNode_835aaf30Class;
void* castNode_835adb70(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_835abdc0ClassGuard;
extern game::cls::ClassDescriptor gNode_835abdc0Class;
void* castNode_835add50(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_835acc60ClassGuard;
extern game::cls::ClassDescriptor gNode_835acc60Class;
void* castNode_835ade90(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83709170ClassGuard;
extern game::cls::ClassDescriptor gNode_83709170Class;
void* castNode_837093e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83718e40ClassGuard;
extern game::cls::ClassDescriptor gNode_83718e40Class;
void* castNode_833337e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_837389c0ClassGuard;
extern game::cls::ClassDescriptor gNode_837389c0Class;
void* castNode_837371b0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_8373fff0ClassGuard;
extern game::cls::ClassDescriptor gNode_8373fff0Class;
void* castNode_83716cf0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83751870ClassGuard;
extern game::cls::ClassDescriptor gNode_83751870Class;
void* castNode_83751b70(void* node, const game::cls::ClassDescriptor* requested);
extern long long gSelectButton_8379db20ClassGuard;
extern game::cls::ClassDescriptor gSelectButton_8379db20Class;
void* castNode_837922c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gCheckKeepButton_8379e3d0ClassGuard;
extern game::cls::ClassDescriptor gCheckKeepButton_8379e3d0Class;
extern long long gNode_8379e590ClassGuard;
extern game::cls::ClassDescriptor gNode_8379e590Class;
extern long long gDragScrollButton_8379e900ClassGuard;
extern game::cls::ClassDescriptor gDragScrollButton_8379e900Class;
extern long long gNode_837a0950ClassGuard;
extern game::cls::ClassDescriptor gNode_837a0950Class;
extern long long gDecisionButton_837a0b90ClassGuard;
extern game::cls::ClassDescriptor gDecisionButton_837a0b90Class;
extern long long gNode_837ac300ClassGuard;
extern game::cls::ClassDescriptor gNode_837ac300Class;
void* castNode_837a5da0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_837a90a0ClassGuard;
extern game::cls::ClassDescriptor gNode_837a90a0Class;
extern long long gNode_837d7470ClassGuard;
extern game::cls::ClassDescriptor gNode_837d7470Class;
void* castNode_82c39990(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_837dadc0ClassGuard;
extern game::cls::ClassDescriptor gNode_837dadc0Class;
void* castNode_837ca510(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_837e4c10ClassGuard;
extern game::cls::ClassDescriptor gNode_837e4c10Class;
void* castNode_837e4d50(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_837f2f90ClassGuard;
extern game::cls::ClassDescriptor gNode_837f2f90Class;
void* castNode_837f33d0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838617b0ClassGuard;
extern game::cls::ClassDescriptor gNode_838617b0Class;
void* castNode_83861910(void* node, const game::cls::ClassDescriptor* requested);
extern long long gFootTwoBoneIKSolverParamClassGuard;
extern game::cls::ClassDescriptor gFootTwoBoneIKSolverParamClass;
extern long long gFootMultiBoneIKSolverParam_8387a350ClassGuard;
extern game::cls::ClassDescriptor gFootMultiBoneIKSolverParam_8387a350Class;
extern long long gNode_8387eb80ClassGuard;
extern game::cls::ClassDescriptor gNode_8387eb80Class;
void* castNode_8387e380(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838a64d0ClassGuard;
extern game::cls::ClassDescriptor gNode_838a64d0Class;
void* castNode_83899b80(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838a89d0ClassGuard;
extern game::cls::ClassDescriptor gNode_838a89d0Class;
void* castNode_8389bf90(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838c1800ClassGuard;
extern game::cls::ClassDescriptor gNode_838c1800Class;
void* castNode_838bfcf0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838c3240ClassGuard;
extern game::cls::ClassDescriptor gNode_838c3240Class;
void* castNode_838c33a0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838c6320ClassGuard;
extern game::cls::ClassDescriptor gNode_838c6320Class;
void* castNode_838c6800(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838f2960ClassGuard;
extern game::cls::ClassDescriptor gNode_838f2960Class;
void* castNode_838f2600(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_838f33e0ClassGuard;
extern game::cls::ClassDescriptor gNode_838f33e0Class;
void* castNode_8387f6c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gBoneAxisAlignmentModifierParams_83916830ClassGuard;
extern game::cls::ClassDescriptor gBoneAxisAlignmentModifierParams_83916830Class;
void* castNode_839191c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gBoneAxisTranslationModifierParams_839169f0ClassGuard;
extern game::cls::ClassDescriptor gBoneAxisTranslationModifierParams_839169f0Class;
extern long long gBoneChaseModifierParamsClassGuard;
extern game::cls::ClassDescriptor gBoneChaseModifierParamsClass;
extern long long gBoneInputPoseKeepModifierParams_83916bc0ClassGuard;
extern game::cls::ClassDescriptor gBoneInputPoseKeepModifierParams_83916bc0Class;
extern long long gBonePenetrationAvoidingModifierParamsClassGuard;
extern game::cls::ClassDescriptor gBonePenetrationAvoidingModifierParamsClass;
extern long long gBonePositionStabilizerModifierParams_83916f80ClassGuard;
extern game::cls::ClassDescriptor gBonePositionStabilizerModifierParams_83916f80Class;
extern long long gBoneRotateBouncingModifierParamsClassGuard;
extern game::cls::ClassDescriptor gBoneRotateBouncingModifierParamsClass;
extern long long gBoneRotateInertialModifierParamsClassGuard;
extern game::cls::ClassDescriptor gBoneRotateInertialModifierParamsClass;
void* castNode_83919260(void* node, const game::cls::ClassDescriptor* requested);
extern long long gBoneRotationLimitModifierParams_83917320ClassGuard;
extern game::cls::ClassDescriptor gBoneRotationLimitModifierParams_83917320Class;
extern long long gBoneRotationStabilizerModifierParams_83917400ClassGuard;
extern game::cls::ClassDescriptor gBoneRotationStabilizerModifierParams_83917400Class;
extern long long gBoneTranslateInertialModifierParamsClassGuard;
extern game::cls::ClassDescriptor gBoneTranslateInertialModifierParamsClass;
extern long long gBoneVelocityStabilizerModifierParams_839175f0ClassGuard;
extern game::cls::ClassDescriptor gBoneVelocityStabilizerModifierParams_839175f0Class;
extern long long gBoneWindReactionModifierParamsClassGuard;
extern game::cls::ClassDescriptor gBoneWindReactionModifierParamsClass;
extern long long gNode_8391aa30ClassGuard;
extern game::cls::ClassDescriptor gNode_8391aa30Class;
extern long long gBoneLocatorParamClassGuard;
extern game::cls::ClassDescriptor gBoneLocatorParamClass;
extern long long gHandTwoBoneIKSolverParam_83933f00ClassGuard;
extern game::cls::ClassDescriptor gHandTwoBoneIKSolverParam_83933f00Class;
extern long long gHandMultiBoneIKSolverParam_83936540ClassGuard;
extern game::cls::ClassDescriptor gHandMultiBoneIKSolverParam_83936540Class;
extern long long gPoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210ClassGuard;
extern game::cls::ClassDescriptor gPoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210Class;
extern long long gPoseFeatureRecognizingSet_H36M_MPH_Param_83953630ClassGuard;
extern game::cls::ClassDescriptor gPoseFeatureRecognizingSet_H36M_MPH_Param_83953630Class;
extern long long gSnakeMultiBoneIKSolverParam_83958190ClassGuard;
extern game::cls::ClassDescriptor gSnakeMultiBoneIKSolverParam_83958190Class;
extern long long gNode_839616c0ClassGuard;
extern game::cls::ClassDescriptor gNode_839616c0Class;
extern long long gCharacterUpdateBounceSuppressorParamClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateBounceSuppressorParamClass;
extern long long gCharacterUpdateCastMoveParam_83964380ClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateCastMoveParam_83964380Class;
extern long long gCharacterUpdateFollowSurfaceParam_83965c00ClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateFollowSurfaceParam_83965c00Class;
extern long long gCharacterUpdateRotateParamClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateRotateParamClass;
extern long long gCharacterUpdateForceFieldParamClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateForceFieldParamClass;
extern long long gCharacterUpdateGroundAdsorberParam_83969d10ClassGuard;
extern game::cls::ClassDescriptor gCharacterUpdateGroundAdsorberParam_83969d10Class;
extern long long gNode_8396c170ClassGuard;
extern game::cls::ClassDescriptor gNode_8396c170Class;
extern long long gRigidBodyControllerEntityUnitParamClassGuard;
extern game::cls::ClassDescriptor gRigidBodyControllerEntityUnitParamClass;
extern long long gRigidBodyControllerSensorUnitParamClassGuard;
extern game::cls::ClassDescriptor gRigidBodyControllerSensorUnitParamClass;
extern long long gNode_83981460ClassGuard;
extern game::cls::ClassDescriptor gNode_83981460Class;
extern long long gNode_83981930ClassGuard;
extern game::cls::ClassDescriptor gNode_83981930Class;
extern long long gNode_83981e00ClassGuard;
extern game::cls::ClassDescriptor gNode_83981e00Class;
extern long long gNode_8399af90ClassGuard;
extern game::cls::ClassDescriptor gNode_8399af90Class;
extern long long gShapeUnitBoxParamClassGuard;
extern game::cls::ClassDescriptor gShapeUnitBoxParamClass;
extern long long gShapeUnitCapsuleParamClassGuard;
extern game::cls::ClassDescriptor gShapeUnitCapsuleParamClass;
extern long long gShapeUnitCharacterPrismParamClassGuard;
extern game::cls::ClassDescriptor gShapeUnitCharacterPrismParamClass;
extern long long gShapeUnitCylinderParamClassGuard;
extern game::cls::ClassDescriptor gShapeUnitCylinderParamClass;
extern long long gShapeUnitPolytopeParamClassGuard;
extern game::cls::ClassDescriptor gShapeUnitPolytopeParamClass;
extern long long gShapeUnitSphereParamClassGuard;
extern game::cls::ClassDescriptor gShapeUnitSphereParamClass;
extern long long gNode_839a81f0ClassGuard;
extern game::cls::ClassDescriptor gNode_839a81f0Class;
extern long long gNode_839a9160ClassGuard;
extern game::cls::ClassDescriptor gNode_839a9160Class;
extern long long gNode_839ad960ClassGuard;
extern game::cls::ClassDescriptor gNode_839ad960Class;
extern long long gConstraintManualJointBallAndSocketParam_839ae070ClassGuard;
extern game::cls::ClassDescriptor gConstraintManualJointBallAndSocketParam_839ae070Class;
extern long long gConstraintManualJointFixedParam_839b12f0ClassGuard;
extern game::cls::ClassDescriptor gConstraintManualJointFixedParam_839b12f0Class;
extern long long gConstraintManualJointSpringDamperParam_839b1400ClassGuard;
extern game::cls::ClassDescriptor gConstraintManualJointSpringDamperParam_839b1400Class;
}

namespace game::cls {

[[gnu::noinline]] void* Node_82dafbf0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82dafbf0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82dafbf0ClassGuard)) {
            gNode_82dafbf0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82dafbf0ClassGuard);
        }
    }
    if (requested == &gNode_82dafbf0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82dbce50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82dbce50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82dbce50ClassGuard)) {
            gNode_82dbce50Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82dbce50ClassGuard);
        }
    }
    if (requested == &gNode_82dbce50Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82edd110::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82edd110ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82edd110ClassGuard)) {
            gNode_82edd110Class.methods = gMethodTable_84ca3a20 + 2;
            __cxa_guard_release(&gNode_82edd110ClassGuard);
        }
    }
    if (requested == &gNode_82edd110Class) [[likely]]
        return node;
    return Node_82e16120::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e16120::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e16120ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e16120ClassGuard)) {
            gNode_82e16120Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e16120ClassGuard);
        }
    }
    if (requested == &gNode_82e16120Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82dd8e20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82dd8e20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82dd8e20ClassGuard)) {
            gNode_82dd8e20Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82dd8e20ClassGuard);
        }
    }
    if (requested == &gNode_82dd8e20Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ddd640::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ddd640ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ddd640ClassGuard)) {
            gNode_82ddd640Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ddd640ClassGuard);
        }
    }
    if (requested == &gNode_82ddd640Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ddfea0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ddfea0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ddfea0ClassGuard)) {
            gNode_82ddfea0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ddfea0ClassGuard);
        }
    }
    if (requested == &gNode_82ddfea0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82de4920::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82de4920ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82de4920ClassGuard)) {
            gNode_82de4920Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82de4920ClassGuard);
        }
    }
    if (requested == &gNode_82de4920Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82de4b20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82de4b20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82de4b20ClassGuard)) {
            gNode_82de4b20Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82de4b20ClassGuard);
        }
    }
    if (requested == &gNode_82de4b20Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82de5960::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82de5960ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82de5960ClassGuard)) {
            gNode_82de5960Class.methods = gMethodTable_84ca3858 + 2;
            __cxa_guard_release(&gNode_82de5960ClassGuard);
        }
    }
    if (requested == &gNode_82de5960Class) [[likely]]
        return node;
    return Node_82edd110::cast(node, requested);
}

[[gnu::noinline]] void* Node_82de6f20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82de6f20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82de6f20ClassGuard)) {
            gNode_82de6f20Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82de6f20ClassGuard);
        }
    }
    if (requested == &gNode_82de6f20Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82de8fa0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82de8fa0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82de8fa0ClassGuard)) {
            gNode_82de8fa0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82de8fa0ClassGuard);
        }
    }
    if (requested == &gNode_82de8fa0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82dedb80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82dedb80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82dedb80ClassGuard)) {
            gNode_82dedb80Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82dedb80ClassGuard);
        }
    }
    if (requested == &gNode_82dedb80Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82dee950::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82dee950ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82dee950ClassGuard)) {
            gNode_82dee950Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82dee950ClassGuard);
        }
    }
    if (requested == &gNode_82dee950Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82df17e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82df17e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82df17e0ClassGuard)) {
            gNode_82df17e0Class.methods = gMethodTable_84ca3978 + 2;
            __cxa_guard_release(&gNode_82df17e0ClassGuard);
        }
    }
    if (requested == &gNode_82df17e0Class) [[likely]]
        return node;
    return castNode_82df1cd0(node, requested);
}

[[gnu::noinline]] void* Node_82df9c80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82df9c80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82df9c80ClassGuard)) {
            gNode_82df9c80Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82df9c80ClassGuard);
        }
    }
    if (requested == &gNode_82df9c80Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e005b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e005b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e005b0ClassGuard)) {
            gNode_82e005b0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e005b0ClassGuard);
        }
    }
    if (requested == &gNode_82e005b0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e040f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e040f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e040f0ClassGuard)) {
            gNode_82e040f0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e040f0ClassGuard);
        }
    }
    if (requested == &gNode_82e040f0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e05730::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e05730ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e05730ClassGuard)) {
            gNode_82e05730Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e05730ClassGuard);
        }
    }
    if (requested == &gNode_82e05730Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e0b740::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e0b740ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e0b740ClassGuard)) {
            gNode_82e0b740Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e0b740ClassGuard);
        }
    }
    if (requested == &gNode_82e0b740Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e0cf10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e0cf10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e0cf10ClassGuard)) {
            gNode_82e0cf10Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e0cf10ClassGuard);
        }
    }
    if (requested == &gNode_82e0cf10Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e141a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e141a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e141a0ClassGuard)) {
            gNode_82e141a0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e141a0ClassGuard);
        }
    }
    if (requested == &gNode_82e141a0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e14590::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e14590ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e14590ClassGuard)) {
            gNode_82e14590Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e14590ClassGuard);
        }
    }
    if (requested == &gNode_82e14590Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e24ee0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e24ee0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e24ee0ClassGuard)) {
            gNode_82e24ee0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e24ee0ClassGuard);
        }
    }
    if (requested == &gNode_82e24ee0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e25d80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e25d80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e25d80ClassGuard)) {
            gNode_82e25d80Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e25d80ClassGuard);
        }
    }
    if (requested == &gNode_82e25d80Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e30220::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e30220ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e30220ClassGuard)) {
            gNode_82e30220Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e30220ClassGuard);
        }
    }
    if (requested == &gNode_82e30220Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e37a10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e37a10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e37a10ClassGuard)) {
            gNode_82e37a10Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e37a10ClassGuard);
        }
    }
    if (requested == &gNode_82e37a10Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e396b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e396b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e396b0ClassGuard)) {
            gNode_82e396b0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e396b0ClassGuard);
        }
    }
    if (requested == &gNode_82e396b0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e3a0e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e3a0e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e3a0e0ClassGuard)) {
            gNode_82e3a0e0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e3a0e0ClassGuard);
        }
    }
    if (requested == &gNode_82e3a0e0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e3a3d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e3a3d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e3a3d0ClassGuard)) {
            gNode_82e3a3d0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e3a3d0ClassGuard);
        }
    }
    if (requested == &gNode_82e3a3d0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e3a8c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e3a8c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e3a8c0ClassGuard)) {
            gNode_82e3a8c0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e3a8c0ClassGuard);
        }
    }
    if (requested == &gNode_82e3a8c0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e3cc60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e3cc60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e3cc60ClassGuard)) {
            gNode_82e3cc60Class.methods = gMethodTable_84ca3b18 + 2;
            __cxa_guard_release(&gNode_82e3cc60ClassGuard);
        }
    }
    if (requested == &gNode_82e3cc60Class) [[likely]]
        return node;
    return Node_83b2b460::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e3d000::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e3d000ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e3d000ClassGuard)) {
            gNode_82e3d000Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e3d000ClassGuard);
        }
    }
    if (requested == &gNode_82e3d000Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e4aa20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e4aa20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e4aa20ClassGuard)) {
            gNode_82e4aa20Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e4aa20ClassGuard);
        }
    }
    if (requested == &gNode_82e4aa20Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e4ff30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e4ff30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e4ff30ClassGuard)) {
            gNode_82e4ff30Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e4ff30ClassGuard);
        }
    }
    if (requested == &gNode_82e4ff30Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e54740::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e54740ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e54740ClassGuard)) {
            gNode_82e54740Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e54740ClassGuard);
        }
    }
    if (requested == &gNode_82e54740Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e56af0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e56af0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e56af0ClassGuard)) {
            gNode_82e56af0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e56af0ClassGuard);
        }
    }
    if (requested == &gNode_82e56af0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e5c900::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e5c900ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e5c900ClassGuard)) {
            gNode_82e5c900Class.methods = gMethodTable_84ca3bd8 + 2;
            __cxa_guard_release(&gNode_82e5c900ClassGuard);
        }
    }
    if (requested == &gNode_82e5c900Class) [[likely]]
        return node;
    return Node_82df17e0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e61410::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e61410ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e61410ClassGuard)) {
            gNode_82e61410Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e61410ClassGuard);
        }
    }
    if (requested == &gNode_82e61410Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e61b90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e61b90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e61b90ClassGuard)) {
            gNode_82e61b90Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e61b90ClassGuard);
        }
    }
    if (requested == &gNode_82e61b90Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e751d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e751d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e751d0ClassGuard)) {
            gNode_82e751d0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e751d0ClassGuard);
        }
    }
    if (requested == &gNode_82e751d0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e785e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e785e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e785e0ClassGuard)) {
            gNode_82e785e0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e785e0ClassGuard);
        }
    }
    if (requested == &gNode_82e785e0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e7bb70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e7bb70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e7bb70ClassGuard)) {
            gNode_82e7bb70Class.methods = gMethodTable_84c9db78 + 2;
            __cxa_guard_release(&gNode_82e7bb70ClassGuard);
        }
    }
    if (requested == &gNode_82e7bb70Class) [[likely]]
        return node;
    return castNode_8262cc90(node, requested);
}

[[gnu::noinline]] void* Node_82e7b9b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e7b9b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e7b9b0ClassGuard)) {
            gNode_82e7b9b0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e7b9b0ClassGuard);
        }
    }
    if (requested == &gNode_82e7b9b0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e7c250::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e7c250ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e7c250ClassGuard)) {
            gNode_82e7c250Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e7c250ClassGuard);
        }
    }
    if (requested == &gNode_82e7c250Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e7ccd0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e7ccd0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e7ccd0ClassGuard)) {
            gNode_82e7ccd0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e7ccd0ClassGuard);
        }
    }
    if (requested == &gNode_82e7ccd0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e7fa80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e7fa80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e7fa80ClassGuard)) {
            gNode_82e7fa80Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e7fa80ClassGuard);
        }
    }
    if (requested == &gNode_82e7fa80Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e80190::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e80190ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e80190ClassGuard)) {
            gNode_82e80190Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e80190ClassGuard);
        }
    }
    if (requested == &gNode_82e80190Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e80700::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e80700ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e80700ClassGuard)) {
            gNode_82e80700Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e80700ClassGuard);
        }
    }
    if (requested == &gNode_82e80700Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e82560::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e82560ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e82560ClassGuard)) {
            gNode_82e82560Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e82560ClassGuard);
        }
    }
    if (requested == &gNode_82e82560Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e86ce0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e86ce0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e86ce0ClassGuard)) {
            gNode_82e86ce0Class.methods = gMethodTable_84ca6e18 + 2;
            __cxa_guard_release(&gNode_82e86ce0ClassGuard);
        }
    }
    if (requested == &gNode_82e86ce0Class) [[likely]]
        return node;
    return castNode_82e4b020(node, requested);
}

[[gnu::noinline]] void* Node_82e86660::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e86660ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e86660ClassGuard)) {
            gNode_82e86660Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e86660ClassGuard);
        }
    }
    if (requested == &gNode_82e86660Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e8a200::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e8a200ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e8a200ClassGuard)) {
            gNode_82e8a200Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e8a200ClassGuard);
        }
    }
    if (requested == &gNode_82e8a200Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e8bb30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e8bb30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e8bb30ClassGuard)) {
            gNode_82e8bb30Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e8bb30ClassGuard);
        }
    }
    if (requested == &gNode_82e8bb30Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e8bf40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e8bf40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e8bf40ClassGuard)) {
            gNode_82e8bf40Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e8bf40ClassGuard);
        }
    }
    if (requested == &gNode_82e8bf40Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82e8e420::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82e8e420ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82e8e420ClassGuard)) {
            gNode_82e8e420Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82e8e420ClassGuard);
        }
    }
    if (requested == &gNode_82e8e420Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ea8410::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ea8410ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ea8410ClassGuard)) {
            gNode_82ea8410Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ea8410ClassGuard);
        }
    }
    if (requested == &gNode_82ea8410Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82eadae0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82eadae0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82eadae0ClassGuard)) {
            gNode_82eadae0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82eadae0ClassGuard);
        }
    }
    if (requested == &gNode_82eadae0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82eb4260::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82eb4260ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82eb4260ClassGuard)) {
            gNode_82eb4260Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82eb4260ClassGuard);
        }
    }
    if (requested == &gNode_82eb4260Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82eb5860::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82eb5860ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82eb5860ClassGuard)) {
            gNode_82eb5860Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82eb5860ClassGuard);
        }
    }
    if (requested == &gNode_82eb5860Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ec21b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ec21b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ec21b0ClassGuard)) {
            gNode_82ec21b0Class.methods = gMethodTable_84ca3e18 + 2;
            __cxa_guard_release(&gNode_82ec21b0ClassGuard);
        }
    }
    if (requested == &gNode_82ec21b0Class) [[likely]]
        return node;
    return Node_83b3f3f0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ec97d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ec97d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ec97d0ClassGuard)) {
            gNode_82ec97d0Class.methods = gMethodTable_84ca3858 + 2;
            __cxa_guard_release(&gNode_82ec97d0ClassGuard);
        }
    }
    if (requested == &gNode_82ec97d0Class) [[likely]]
        return node;
    return Node_82edd110::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ed5670::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ed5670ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ed5670ClassGuard)) {
            gNode_82ed5670Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ed5670ClassGuard);
        }
    }
    if (requested == &gNode_82ed5670Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ed8000::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ed8000ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ed8000ClassGuard)) {
            gNode_82ed8000Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ed8000ClassGuard);
        }
    }
    if (requested == &gNode_82ed8000Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ed9e40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ed9e40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ed9e40ClassGuard)) {
            gNode_82ed9e40Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ed9e40ClassGuard);
        }
    }
    if (requested == &gNode_82ed9e40Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82edcca0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82edcca0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82edcca0ClassGuard)) {
            gNode_82edcca0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82edcca0ClassGuard);
        }
    }
    if (requested == &gNode_82edcca0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ede5f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ede5f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ede5f0ClassGuard)) {
            gNode_82ede5f0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ede5f0ClassGuard);
        }
    }
    if (requested == &gNode_82ede5f0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82edfe90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82edfe90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82edfe90ClassGuard)) {
            gNode_82edfe90Class.methods = gMethodTable_84c9e4d0 + 2;
            __cxa_guard_release(&gNode_82edfe90ClassGuard);
        }
    }
    if (requested == &gNode_82edfe90Class) [[likely]]
        return node;
    return castNode_82650bb0(node, requested);
}

[[gnu::noinline]] void* Node_82ee2430::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ee2430ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ee2430ClassGuard)) {
            gNode_82ee2430Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ee2430ClassGuard);
        }
    }
    if (requested == &gNode_82ee2430Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ee2ba0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ee2ba0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ee2ba0ClassGuard)) {
            gNode_82ee2ba0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ee2ba0ClassGuard);
        }
    }
    if (requested == &gNode_82ee2ba0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ee3ae0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ee3ae0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ee3ae0ClassGuard)) {
            gNode_82ee3ae0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ee3ae0ClassGuard);
        }
    }
    if (requested == &gNode_82ee3ae0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ee41d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ee41d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ee41d0ClassGuard)) {
            gNode_82ee41d0Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ee41d0ClassGuard);
        }
    }
    if (requested == &gNode_82ee41d0Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ee6a40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ee6a40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ee6a40ClassGuard)) {
            gNode_82ee6a40Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ee6a40ClassGuard);
        }
    }
    if (requested == &gNode_82ee6a40Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ee7a20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ee7a20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ee7a20ClassGuard)) {
            gNode_82ee7a20Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ee7a20ClassGuard);
        }
    }
    if (requested == &gNode_82ee7a20Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ee9840::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ee9840ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ee9840ClassGuard)) {
            gNode_82ee9840Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82ee9840ClassGuard);
        }
    }
    if (requested == &gNode_82ee9840Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82eee850::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82eee850ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82eee850ClassGuard)) {
            gNode_82eee850Class.methods = gMethodTable_84c9ef98 + 2;
            __cxa_guard_release(&gNode_82eee850ClassGuard);
        }
    }
    if (requested == &gNode_82eee850Class) [[likely]]
        return node;
    return Node_82dec4d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82eefa70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82eefa70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82eefa70ClassGuard)) {
            gNode_82eefa70Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82eefa70ClassGuard);
        }
    }
    if (requested == &gNode_82eefa70Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* EnvAnimalBase::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gEnvAnimalBaseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gEnvAnimalBaseClassGuard)) {
            gEnvAnimalBaseClass.methods = gMethodTable_84ca0a60 + 2;
            __cxa_guard_release(&gEnvAnimalBaseClassGuard);
        }
    }
    if (requested == &gEnvAnimalBaseClass) [[likely]]
        return node;
    return castNode_82ef5040(node, requested);
}

[[gnu::noinline]] void* OwnedHorseAnchor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gOwnedHorseAnchorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gOwnedHorseAnchorClassGuard)) {
            gOwnedHorseAnchorClass.methods = gMethodTable_84ca0a60 + 2;
            __cxa_guard_release(&gOwnedHorseAnchorClassGuard);
        }
    }
    if (requested == &gOwnedHorseAnchorClass) [[likely]]
        return node;
    return castNode_82ef5040(node, requested);
}

[[gnu::noinline]] void* WmThunderMgr_82f03160::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gWmThunderMgr_82f03160ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gWmThunderMgr_82f03160ClassGuard)) {
            gWmThunderMgr_82f03160Class.methods = gMethodTable_84ca0a60 + 2;
            __cxa_guard_release(&gWmThunderMgr_82f03160ClassGuard);
        }
    }
    if (requested == &gWmThunderMgr_82f03160Class) [[likely]]
        return node;
    return castNode_82ef5040(node, requested);
}

[[gnu::noinline]] void* Node_82f10c10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82f10c10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82f10c10ClassGuard)) {
            gNode_82f10c10Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82f10c10ClassGuard);
        }
    }
    if (requested == &gNode_82f10c10Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82f346a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82f346a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82f346a0ClassGuard)) {
            gNode_82f346a0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82f346a0ClassGuard);
        }
    }
    if (requested == &gNode_82f346a0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82f87be0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82f87be0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82f87be0ClassGuard)) {
            gNode_82f87be0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82f87be0ClassGuard);
        }
    }
    if (requested == &gNode_82f87be0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ExternalDamageReactionTableCell::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gExternalDamageReactionTableCellClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gExternalDamageReactionTableCellClassGuard)) {
            gExternalDamageReactionTableCellClass.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gExternalDamageReactionTableCellClassGuard);
        }
    }
    if (requested == &gExternalDamageReactionTableCellClass) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* GuardReactionTableCell::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gGuardReactionTableCellClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gGuardReactionTableCellClassGuard)) {
            gGuardReactionTableCellClass.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gGuardReactionTableCellClassGuard);
        }
    }
    if (requested == &gGuardReactionTableCellClass) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82fad950::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82fad950ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82fad950ClassGuard)) {
            gNode_82fad950Class.methods = gMethodTable_84ca6cf0 + 2;
            __cxa_guard_release(&gNode_82fad950ClassGuard);
        }
    }
    if (requested == &gNode_82fad950Class) [[likely]]
        return node;
    return castNode_82f95450(node, requested);
}

[[gnu::noinline]] void* Node_82fe4550::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82fe4550ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82fe4550ClassGuard)) {
            gNode_82fe4550Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82fe4550ClassGuard);
        }
    }
    if (requested == &gNode_82fe4550Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82fe49d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82fe49d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82fe49d0ClassGuard)) {
            gNode_82fe49d0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82fe49d0ClassGuard);
        }
    }
    if (requested == &gNode_82fe49d0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_82fe7670::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82fe7670ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82fe7670ClassGuard)) {
            gNode_82fe7670Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82fe7670ClassGuard);
        }
    }
    if (requested == &gNode_82fe7670Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* TerrorFilterTableCell_82fe7dc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gTerrorFilterTableCell_82fe7dc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gTerrorFilterTableCell_82fe7dc0ClassGuard)) {
            gTerrorFilterTableCell_82fe7dc0Class.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gTerrorFilterTableCell_82fe7dc0ClassGuard);
        }
    }
    if (requested == &gTerrorFilterTableCell_82fe7dc0Class) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* Node_82ff0d00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82ff0d00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82ff0d00ClassGuard)) {
            gNode_82ff0d00Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_82ff0d00ClassGuard);
        }
    }
    if (requested == &gNode_82ff0d00Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* DetectorCheckParamGroundRayCast::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDetectorCheckParamGroundRayCastClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDetectorCheckParamGroundRayCastClassGuard)) {
            gDetectorCheckParamGroundRayCastClass.methods = gMethodTable_84ca8a70 + 2;
            __cxa_guard_release(&gDetectorCheckParamGroundRayCastClassGuard);
        }
    }
    if (requested == &gDetectorCheckParamGroundRayCastClass) [[likely]]
        return node;
    return DetectorCheckParamGroundBase_82ff3da0::cast(node, requested);
}

[[gnu::noinline]] void* DetectorCheckParamGroundSphereShapeCast::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDetectorCheckParamGroundSphereShapeCastClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDetectorCheckParamGroundSphereShapeCastClassGuard)) {
            gDetectorCheckParamGroundSphereShapeCastClass.methods = gMethodTable_84ca8a70 + 2;
            __cxa_guard_release(&gDetectorCheckParamGroundSphereShapeCastClassGuard);
        }
    }
    if (requested == &gDetectorCheckParamGroundSphereShapeCastClass) [[likely]]
        return node;
    return DetectorCheckParamGroundBase_82ff3da0::cast(node, requested);
}

[[gnu::noinline]] void* DetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00ClassGuard)) {
            gDetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00Class.methods = gMethodTable_84ca8988 + 2;
            __cxa_guard_release(&gDetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00ClassGuard);
        }
    }
    if (requested == &gDetectorForwardAroundCornerCheckParamCastShapeSphere_82ff5e00Class) [[likely]]
        return node;
    return DetectorForwardAroundCornerCheckParamBase_82ff5350::cast(node, requested);
}

[[gnu::noinline]] void* DetectorForwardAroundCornerCheckParamDividedCastShapeSphere::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDetectorForwardAroundCornerCheckParamDividedCastShapeSphereClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDetectorForwardAroundCornerCheckParamDividedCastShapeSphereClassGuard)) {
            gDetectorForwardAroundCornerCheckParamDividedCastShapeSphereClass.methods = gMethodTable_84ca8988 + 2;
            __cxa_guard_release(&gDetectorForwardAroundCornerCheckParamDividedCastShapeSphereClassGuard);
        }
    }
    if (requested == &gDetectorForwardAroundCornerCheckParamDividedCastShapeSphereClass) [[likely]]
        return node;
    return DetectorForwardAroundCornerCheckParamBase_82ff5350::cast(node, requested);
}

[[gnu::noinline]] void* DetectorParamCliffLineOfSight_82ffa290::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDetectorParamCliffLineOfSight_82ffa290ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDetectorParamCliffLineOfSight_82ffa290ClassGuard)) {
            gDetectorParamCliffLineOfSight_82ffa290Class.methods = gMethodTable_84ca88b0 + 2;
            __cxa_guard_release(&gDetectorParamCliffLineOfSight_82ffa290ClassGuard);
        }
    }
    if (requested == &gDetectorParamCliffLineOfSight_82ffa290Class) [[likely]]
        return node;
    return DetectorParamCliffBase_82ff9de0::cast(node, requested);
}

[[gnu::noinline]] void* DetectorParamCliffRayCast_82ffa9b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDetectorParamCliffRayCast_82ffa9b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDetectorParamCliffRayCast_82ffa9b0ClassGuard)) {
            gDetectorParamCliffRayCast_82ffa9b0Class.methods = gMethodTable_84ca88b0 + 2;
            __cxa_guard_release(&gDetectorParamCliffRayCast_82ffa9b0ClassGuard);
        }
    }
    if (requested == &gDetectorParamCliffRayCast_82ffa9b0Class) [[likely]]
        return node;
    return DetectorParamCliffBase_82ff9de0::cast(node, requested);
}

[[gnu::noinline]] void* DetectorParamCliffRayCastSliceAngle_82ffafb0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDetectorParamCliffRayCastSliceAngle_82ffafb0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDetectorParamCliffRayCastSliceAngle_82ffafb0ClassGuard)) {
            gDetectorParamCliffRayCastSliceAngle_82ffafb0Class.methods = gMethodTable_84ca8968 + 2;
            __cxa_guard_release(&gDetectorParamCliffRayCastSliceAngle_82ffafb0ClassGuard);
        }
    }
    if (requested == &gDetectorParamCliffRayCastSliceAngle_82ffafb0Class) [[likely]]
        return node;
    return DetectorParamCliffRayCast_82ffa9b0::cast(node, requested);
}

[[gnu::noinline]] void* Node_830072f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_830072f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_830072f0ClassGuard)) {
            gNode_830072f0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_830072f0ClassGuard);
        }
    }
    if (requested == &gNode_830072f0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83010d20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83010d20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83010d20ClassGuard)) {
            gNode_83010d20Class.methods = gMethodTable_84ca7b58 + 2;
            __cxa_guard_release(&gNode_83010d20ClassGuard);
        }
    }
    if (requested == &gNode_83010d20Class) [[likely]]
        return node;
    return castNode_82650570(node, requested);
}

[[gnu::noinline]] void* Node_83012f90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83012f90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83012f90ClassGuard)) {
            gNode_83012f90Class.methods = gMethodTable_84ca8de0 + 2;
            __cxa_guard_release(&gNode_83012f90ClassGuard);
        }
    }
    if (requested == &gNode_83012f90Class) [[likely]]
        return node;
    return castNode_830102c0(node, requested);
}

[[gnu::noinline]] void* Node_83015270::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83015270ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83015270ClassGuard)) {
            gNode_83015270Class.methods = gMethodTable_84ca8e38 + 2;
            __cxa_guard_release(&gNode_83015270ClassGuard);
        }
    }
    if (requested == &gNode_83015270Class) [[likely]]
        return node;
    return castNode_83011a70(node, requested);
}

[[gnu::noinline]] void* Node_83015130::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83015130ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83015130ClassGuard)) {
            gNode_83015130Class.methods = gMethodTable_84ca8de0 + 2;
            __cxa_guard_release(&gNode_83015130ClassGuard);
        }
    }
    if (requested == &gNode_83015130Class) [[likely]]
        return node;
    return castNode_830102c0(node, requested);
}

[[gnu::noinline]] void* ReactionAdditionalParamTableCell::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gReactionAdditionalParamTableCellClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gReactionAdditionalParamTableCellClassGuard)) {
            gReactionAdditionalParamTableCellClass.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gReactionAdditionalParamTableCellClassGuard);
        }
    }
    if (requested == &gReactionAdditionalParamTableCellClass) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83048d70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83048d70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83048d70ClassGuard)) {
            gNode_83048d70Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83048d70ClassGuard);
        }
    }
    if (requested == &gNode_83048d70Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83049700::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83049700ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83049700ClassGuard)) {
            gNode_83049700Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83049700ClassGuard);
        }
    }
    if (requested == &gNode_83049700Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_8306e890::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8306e890ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8306e890ClassGuard)) {
            gNode_8306e890Class.methods = gMethodTable_84ca7a30 + 2;
            __cxa_guard_release(&gNode_8306e890ClassGuard);
        }
    }
    if (requested == &gNode_8306e890Class) [[likely]]
        return node;
    return Node_8305f9d0::cast(node, requested);
}

[[gnu::noinline]] void* PosInfoOffsetFromActorPos::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPosInfoOffsetFromActorPosClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPosInfoOffsetFromActorPosClassGuard)) {
            gPosInfoOffsetFromActorPosClass.methods = gMethodTable_84ca9218 + 2;
            __cxa_guard_release(&gPosInfoOffsetFromActorPosClassGuard);
        }
    }
    if (requested == &gPosInfoOffsetFromActorPosClass) [[likely]]
        return node;
    return PosInfoBase_83077c20::cast(node, requested);
}

[[gnu::noinline]] void* PosInfoParentBone::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPosInfoParentBoneClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPosInfoParentBoneClassGuard)) {
            gPosInfoParentBoneClass.methods = gMethodTable_84ca9218 + 2;
            __cxa_guard_release(&gPosInfoParentBoneClassGuard);
        }
    }
    if (requested == &gPosInfoParentBoneClass) [[likely]]
        return node;
    return PosInfoBase_83077c20::cast(node, requested);
}

[[gnu::noinline]] void* SweepOutCheckAllNoHitRbToAnyPosRayCast::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSweepOutCheckAllNoHitRbToAnyPosRayCastClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSweepOutCheckAllNoHitRbToAnyPosRayCastClassGuard)) {
            gSweepOutCheckAllNoHitRbToAnyPosRayCastClass.methods = gMethodTable_84ca7b28 + 2;
            __cxa_guard_release(&gSweepOutCheckAllNoHitRbToAnyPosRayCastClassGuard);
        }
    }
    if (requested == &gSweepOutCheckAllNoHitRbToAnyPosRayCastClass) [[likely]]
        return node;
    return SweepOutCheckBase_8307c970::cast(node, requested);
}

[[gnu::noinline]] void* SweepOutCheckAnyPosRigidBody_8307b730::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSweepOutCheckAnyPosRigidBody_8307b730ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSweepOutCheckAnyPosRigidBody_8307b730ClassGuard)) {
            gSweepOutCheckAnyPosRigidBody_8307b730Class.methods = gMethodTable_84ca7b28 + 2;
            __cxa_guard_release(&gSweepOutCheckAnyPosRigidBody_8307b730ClassGuard);
        }
    }
    if (requested == &gSweepOutCheckAnyPosRigidBody_8307b730Class) [[likely]]
        return node;
    return SweepOutCheckBase_8307c970::cast(node, requested);
}

[[gnu::noinline]] void* SweepOutCheckAnyPosShapeCast_8307be80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSweepOutCheckAnyPosShapeCast_8307be80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSweepOutCheckAnyPosShapeCast_8307be80ClassGuard)) {
            gSweepOutCheckAnyPosShapeCast_8307be80Class.methods = gMethodTable_84ca7b28 + 2;
            __cxa_guard_release(&gSweepOutCheckAnyPosShapeCast_8307be80ClassGuard);
        }
    }
    if (requested == &gSweepOutCheckAnyPosShapeCast_8307be80Class) [[likely]]
        return node;
    return SweepOutCheckBase_8307c970::cast(node, requested);
}

[[gnu::noinline]] void* SweepOutCheckAnyPosToAnyPosRayCast::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSweepOutCheckAnyPosToAnyPosRayCastClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSweepOutCheckAnyPosToAnyPosRayCastClassGuard)) {
            gSweepOutCheckAnyPosToAnyPosRayCastClass.methods = gMethodTable_84ca7b28 + 2;
            __cxa_guard_release(&gSweepOutCheckAnyPosToAnyPosRayCastClassGuard);
        }
    }
    if (requested == &gSweepOutCheckAnyPosToAnyPosRayCastClass) [[likely]]
        return node;
    return SweepOutCheckBase_8307c970::cast(node, requested);
}

[[gnu::noinline]] void* SweepOutCheckBoneToBoneCapsule_8307cd20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSweepOutCheckBoneToBoneCapsule_8307cd20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSweepOutCheckBoneToBoneCapsule_8307cd20ClassGuard)) {
            gSweepOutCheckBoneToBoneCapsule_8307cd20Class.methods = gMethodTable_84ca7b28 + 2;
            __cxa_guard_release(&gSweepOutCheckBoneToBoneCapsule_8307cd20ClassGuard);
        }
    }
    if (requested == &gSweepOutCheckBoneToBoneCapsule_8307cd20Class) [[likely]]
        return node;
    return SweepOutCheckBase_8307c970::cast(node, requested);
}

[[gnu::noinline]] void* SweepOutCheckBoneToBoneRay_8307d270::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSweepOutCheckBoneToBoneRay_8307d270ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSweepOutCheckBoneToBoneRay_8307d270ClassGuard)) {
            gSweepOutCheckBoneToBoneRay_8307d270Class.methods = gMethodTable_84ca7b28 + 2;
            __cxa_guard_release(&gSweepOutCheckBoneToBoneRay_8307d270ClassGuard);
        }
    }
    if (requested == &gSweepOutCheckBoneToBoneRay_8307d270Class) [[likely]]
        return node;
    return SweepOutCheckBase_8307c970::cast(node, requested);
}

[[gnu::noinline]] void* Node_83089380::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83089380ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83089380ClassGuard)) {
            gNode_83089380Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83089380ClassGuard);
        }
    }
    if (requested == &gNode_83089380Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83090490::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83090490ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83090490ClassGuard)) {
            gNode_83090490Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83090490ClassGuard);
        }
    }
    if (requested == &gNode_83090490Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83090d30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83090d30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83090d30ClassGuard)) {
            gNode_83090d30Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83090d30ClassGuard);
        }
    }
    if (requested == &gNode_83090d30Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_8313a9c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8313a9c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8313a9c0ClassGuard)) {
            gNode_8313a9c0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8313a9c0ClassGuard);
        }
    }
    if (requested == &gNode_8313a9c0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_831589e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_831589e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_831589e0ClassGuard)) {
            gNode_831589e0Class.methods = gMethodTable_84ca1930 + 2;
            __cxa_guard_release(&gNode_831589e0ClassGuard);
        }
    }
    if (requested == &gNode_831589e0Class) [[likely]]
        return node;
    return NpcZoraRutoActTogetherReactionBase_83157ac0::cast(node, requested);
}

[[gnu::noinline]] void* Node_8315e210::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8315e210ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8315e210ClassGuard)) {
            gNode_8315e210Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8315e210ClassGuard);
        }
    }
    if (requested == &gNode_8315e210Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83168110::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83168110ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83168110ClassGuard)) {
            gNode_83168110Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83168110ClassGuard);
        }
    }
    if (requested == &gNode_83168110Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_831bd690::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_831bd690ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_831bd690ClassGuard)) {
            gNode_831bd690Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_831bd690ClassGuard);
        }
    }
    if (requested == &gNode_831bd690Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_831e8600::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_831e8600ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_831e8600ClassGuard)) {
            gNode_831e8600Class.methods = gMethodTable_84ca0df0 + 2;
            __cxa_guard_release(&gNode_831e8600ClassGuard);
        }
    }
    if (requested == &gNode_831e8600Class) [[likely]]
        return node;
    return castNode_831e7710(node, requested);
}

[[gnu::noinline]] void* Node_8321a8b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8321a8b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8321a8b0ClassGuard)) {
            gNode_8321a8b0Class.methods = gMethodTable_84c9e780 + 2;
            __cxa_guard_release(&gNode_8321a8b0ClassGuard);
        }
    }
    if (requested == &gNode_8321a8b0Class) [[likely]]
        return node;
    return castNode_810c5c60(node, requested);
}

[[gnu::noinline]] void* Node_838b30c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838b30c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838b30c0ClassGuard)) {
            gNode_838b30c0Class.methods = gMethodTable_84ca71d0 + 2;
            __cxa_guard_release(&gNode_838b30c0ClassGuard);
        }
    }
    if (requested == &gNode_838b30c0Class) [[likely]]
        return node;
    return castNode_8323e8e0(node, requested);
}

[[gnu::noinline]] void* CharacterResultApplyRigidBody::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterResultApplyRigidBodyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterResultApplyRigidBodyClassGuard)) {
            gCharacterResultApplyRigidBodyClass.methods = gMethodTable_84caab30 + 2;
            __cxa_guard_release(&gCharacterResultApplyRigidBodyClassGuard);
        }
    }
    if (requested == &gCharacterResultApplyRigidBodyClass) [[likely]]
        return node;
    return castNode_8323fdc0(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateFloatWater::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateFloatWaterClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateFloatWaterClassGuard)) {
            gCharacterUpdateFloatWaterClass.methods = gMethodTable_84caab68 + 2;
            __cxa_guard_release(&gCharacterUpdateFloatWaterClassGuard);
        }
    }
    if (requested == &gCharacterUpdateFloatWaterClass) [[likely]]
        return node;
    return castNode_83240b30(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateFollowSurface::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateFollowSurfaceClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateFollowSurfaceClassGuard)) {
            gCharacterUpdateFollowSurfaceClass.methods = gMethodTable_84caab68 + 2;
            __cxa_guard_release(&gCharacterUpdateFollowSurfaceClassGuard);
        }
    }
    if (requested == &gCharacterUpdateFollowSurfaceClass) [[likely]]
        return node;
    return castNode_83240b30(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateForceField::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateForceFieldClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateForceFieldClassGuard)) {
            gCharacterUpdateForceFieldClass.methods = gMethodTable_84caab68 + 2;
            __cxa_guard_release(&gCharacterUpdateForceFieldClassGuard);
        }
    }
    if (requested == &gCharacterUpdateForceFieldClass) [[likely]]
        return node;
    return castNode_83240b30(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateJump::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateJumpClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateJumpClassGuard)) {
            gCharacterUpdateJumpClass.methods = gMethodTable_84caab68 + 2;
            __cxa_guard_release(&gCharacterUpdateJumpClassGuard);
        }
    }
    if (requested == &gCharacterUpdateJumpClass) [[likely]]
        return node;
    return castNode_83240b30(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateApplyVelocity::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateApplyVelocityClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateApplyVelocityClassGuard)) {
            gCharacterUpdateApplyVelocityClass.methods = gMethodTable_84caab68 + 2;
            __cxa_guard_release(&gCharacterUpdateApplyVelocityClassGuard);
        }
    }
    if (requested == &gCharacterUpdateApplyVelocityClass) [[likely]]
        return node;
    return castNode_83240b30(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateWindImpulse::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateWindImpulseClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateWindImpulseClassGuard)) {
            gCharacterUpdateWindImpulseClass.methods = gMethodTable_84caab68 + 2;
            __cxa_guard_release(&gCharacterUpdateWindImpulseClassGuard);
        }
    }
    if (requested == &gCharacterUpdateWindImpulseClass) [[likely]]
        return node;
    return castNode_83240b30(node, requested);
}

[[gnu::noinline]] void* Node_8326d9e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8326d9e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8326d9e0ClassGuard)) {
            gNode_8326d9e0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8326d9e0ClassGuard);
        }
    }
    if (requested == &gNode_8326d9e0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_8327d460::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8327d460ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8327d460ClassGuard)) {
            gNode_8327d460Class.methods = gMethodTable_84ca2aa8 + 2;
            __cxa_guard_release(&gNode_8327d460ClassGuard);
        }
    }
    if (requested == &gNode_8327d460Class) [[likely]]
        return node;
    return castNode_810bed10(node, requested);
}

[[gnu::noinline]] void* Node_832957d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_832957d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_832957d0ClassGuard)) {
            gNode_832957d0Class.methods = gMethodTable_84c9edd8 + 2;
            __cxa_guard_release(&gNode_832957d0ClassGuard);
        }
    }
    if (requested == &gNode_832957d0Class) [[likely]]
        return node;
    return castNode_8269e200(node, requested);
}

[[gnu::noinline]] void* Node_83295ad0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83295ad0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83295ad0ClassGuard)) {
            gNode_83295ad0Class.methods = gMethodTable_84ca2770 + 2;
            __cxa_guard_release(&gNode_83295ad0ClassGuard);
        }
    }
    if (requested == &gNode_83295ad0Class) [[likely]]
        return node;
    return castNode_8269dda0(node, requested);
}

[[gnu::noinline]] void* Node_83297750::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83297750ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83297750ClassGuard)) {
            gNode_83297750Class.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gNode_83297750ClassGuard);
        }
    }
    if (requested == &gNode_83297750Class) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* CompoundNavMeshObjectMgr::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCompoundNavMeshObjectMgrClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCompoundNavMeshObjectMgrClassGuard)) {
            gCompoundNavMeshObjectMgrClass.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gCompoundNavMeshObjectMgrClassGuard);
        }
    }
    if (requested == &gCompoundNavMeshObjectMgrClass) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* Node_832a5640::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_832a5640ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_832a5640ClassGuard)) {
            gNode_832a5640Class.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gNode_832a5640ClassGuard);
        }
    }
    if (requested == &gNode_832a5640Class) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* GlobalGameParameterTable_832a6680::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gGlobalGameParameterTable_832a6680ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gGlobalGameParameterTable_832a6680ClassGuard)) {
            gGlobalGameParameterTable_832a6680Class.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gGlobalGameParameterTable_832a6680ClassGuard);
        }
    }
    if (requested == &gGlobalGameParameterTable_832a6680Class) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* PlayingInfoMgr::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlayingInfoMgrClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlayingInfoMgrClassGuard)) {
            gPlayingInfoMgrClass.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gPlayingInfoMgrClassGuard);
        }
    }
    if (requested == &gPlayingInfoMgrClass) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* SeqQueryGetGameDataBase_833134a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSeqQueryGetGameDataBase_833134a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSeqQueryGetGameDataBase_833134a0ClassGuard)) {
            gSeqQueryGetGameDataBase_833134a0Class.methods = gMethodTable_84cab6a0 + 2;
            __cxa_guard_release(&gSeqQueryGetGameDataBase_833134a0ClassGuard);
        }
    }
    if (requested == &gSeqQueryGetGameDataBase_833134a0Class) [[likely]]
        return node;
    return castNode_832e9e10(node, requested);
}

[[gnu::noinline]] void* SeqQueryGetNonStructGameDataBase_83316fe0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSeqQueryGetNonStructGameDataBase_83316fe0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSeqQueryGetNonStructGameDataBase_83316fe0ClassGuard)) {
            gSeqQueryGetNonStructGameDataBase_83316fe0Class.methods = gMethodTable_84cab6a0 + 2;
            __cxa_guard_release(&gSeqQueryGetNonStructGameDataBase_83316fe0ClassGuard);
        }
    }
    if (requested == &gSeqQueryGetNonStructGameDataBase_83316fe0Class) [[likely]]
        return node;
    return castNode_832e9e10(node, requested);
}

[[gnu::noinline]] void* SeqQueryIsChangeNonStructGameDataBase_8331b080::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSeqQueryIsChangeNonStructGameDataBase_8331b080ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSeqQueryIsChangeNonStructGameDataBase_8331b080ClassGuard)) {
            gSeqQueryIsChangeNonStructGameDataBase_8331b080Class.methods = gMethodTable_84cab6a0 + 2;
            __cxa_guard_release(&gSeqQueryIsChangeNonStructGameDataBase_8331b080ClassGuard);
        }
    }
    if (requested == &gSeqQueryIsChangeNonStructGameDataBase_8331b080Class) [[likely]]
        return node;
    return castNode_832e9e10(node, requested);
}

[[gnu::noinline]] void* AbsorptionTableCell_8333e360::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gAbsorptionTableCell_8333e360ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gAbsorptionTableCell_8333e360ClassGuard)) {
            gAbsorptionTableCell_8333e360Class.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gAbsorptionTableCell_8333e360ClassGuard);
        }
    }
    if (requested == &gAbsorptionTableCell_8333e360Class) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* Node_833497e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_833497e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_833497e0ClassGuard)) {
            gNode_833497e0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_833497e0ClassGuard);
        }
    }
    if (requested == &gNode_833497e0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* BgmPropertyRangeS32_8334d4e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBgmPropertyRangeS32_8334d4e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBgmPropertyRangeS32_8334d4e0ClassGuard)) {
            gBgmPropertyRangeS32_8334d4e0Class.methods = gMethodTable_84cab890 + 2;
            __cxa_guard_release(&gBgmPropertyRangeS32_8334d4e0ClassGuard);
        }
    }
    if (requested == &gBgmPropertyRangeS32_8334d4e0Class) [[likely]]
        return node;
    return BgmPropertyRangeBase_8334cd30::cast(node, requested);
}

[[gnu::noinline]] void* Node_8339ac70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8339ac70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8339ac70ClassGuard)) {
            gNode_8339ac70Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8339ac70ClassGuard);
        }
    }
    if (requested == &gNode_8339ac70Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_833b3450::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_833b3450ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_833b3450ClassGuard)) {
            gNode_833b3450Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_833b3450ClassGuard);
        }
    }
    if (requested == &gNode_833b3450Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_833ba6e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_833ba6e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_833ba6e0ClassGuard)) {
            gNode_833ba6e0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_833ba6e0ClassGuard);
        }
    }
    if (requested == &gNode_833ba6e0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_8342dd30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8342dd30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8342dd30ClassGuard)) {
            gNode_8342dd30Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8342dd30ClassGuard);
        }
    }
    if (requested == &gNode_8342dd30Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_8343b6e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8343b6e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8343b6e0ClassGuard)) {
            gNode_8343b6e0Class.methods = gMethodTable_84caceb8 + 2;
            __cxa_guard_release(&gNode_8343b6e0ClassGuard);
        }
    }
    if (requested == &gNode_8343b6e0Class) [[likely]]
        return node;
    return castNode_8343ada0(node, requested);
}

[[gnu::noinline]] void* Node_8343b880::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8343b880ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8343b880ClassGuard)) {
            gNode_8343b880Class.methods = gMethodTable_84caceb8 + 2;
            __cxa_guard_release(&gNode_8343b880ClassGuard);
        }
    }
    if (requested == &gNode_8343b880Class) [[likely]]
        return node;
    return castNode_8343ada0(node, requested);
}

[[gnu::noinline]] void* ResDebugPreset_83447580::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gResDebugPreset_83447580ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gResDebugPreset_83447580ClassGuard)) {
            gResDebugPreset_83447580Class.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gResDebugPreset_83447580ClassGuard);
        }
    }
    if (requested == &gResDebugPreset_83447580Class) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83492880::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83492880ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83492880ClassGuard)) {
            gNode_83492880Class.methods = gMethodTable_84cac150 + 2;
            __cxa_guard_release(&gNode_83492880ClassGuard);
        }
    }
    if (requested == &gNode_83492880Class) [[likely]]
        return node;
    return castNode_834929a0(node, requested);
}

[[gnu::noinline]] void* Node_8349c190::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8349c190ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8349c190ClassGuard)) {
            gNode_8349c190Class.methods = gMethodTable_84cb46d8 + 2;
            __cxa_guard_release(&gNode_8349c190ClassGuard);
        }
    }
    if (requested == &gNode_8349c190Class) [[likely]]
        return node;
    return castNode_8348e2e0(node, requested);
}

[[gnu::noinline]] void* Node_8349ecd0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8349ecd0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8349ecd0ClassGuard)) {
            gNode_8349ecd0Class.methods = gMethodTable_84ca2ad8 + 2;
            __cxa_guard_release(&gNode_8349ecd0ClassGuard);
        }
    }
    if (requested == &gNode_8349ecd0Class) [[likely]]
        return node;
    return castNode_8349ee40(node, requested);
}

[[gnu::noinline]] void* Node_834a6600::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_834a6600ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_834a6600ClassGuard)) {
            gNode_834a6600Class.methods = gMethodTable_84c9feb0 + 2;
            __cxa_guard_release(&gNode_834a6600ClassGuard);
        }
    }
    if (requested == &gNode_834a6600Class) [[likely]]
        return node;
    return castNode_834a6700(node, requested);
}

[[gnu::noinline]] void* HdrColorGradingStepCurveParam_834e7590::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHdrColorGradingStepCurveParam_834e7590ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHdrColorGradingStepCurveParam_834e7590ClassGuard)) {
            gHdrColorGradingStepCurveParam_834e7590Class.methods = gMethodTable_84cb52e8 + 2;
            __cxa_guard_release(&gHdrColorGradingStepCurveParam_834e7590ClassGuard);
        }
    }
    if (requested == &gHdrColorGradingStepCurveParam_834e7590Class) [[likely]]
        return node;
    return HdrColorGradingStepBaseParam_834e5d50::cast(node, requested);
}

[[gnu::noinline]] void* HdrColorGradingStepHueCurveParam_834e7fb0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHdrColorGradingStepHueCurveParam_834e7fb0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHdrColorGradingStepHueCurveParam_834e7fb0ClassGuard)) {
            gHdrColorGradingStepHueCurveParam_834e7fb0Class.methods = gMethodTable_84cb52e8 + 2;
            __cxa_guard_release(&gHdrColorGradingStepHueCurveParam_834e7fb0ClassGuard);
        }
    }
    if (requested == &gHdrColorGradingStepHueCurveParam_834e7fb0Class) [[likely]]
        return node;
    return HdrColorGradingStepBaseParam_834e5d50::cast(node, requested);
}

[[gnu::noinline]] void* HdrColorGradingStepLightParam_834e99d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHdrColorGradingStepLightParam_834e99d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHdrColorGradingStepLightParam_834e99d0ClassGuard)) {
            gHdrColorGradingStepLightParam_834e99d0Class.methods = gMethodTable_84cb52e8 + 2;
            __cxa_guard_release(&gHdrColorGradingStepLightParam_834e99d0ClassGuard);
        }
    }
    if (requested == &gHdrColorGradingStepLightParam_834e99d0Class) [[likely]]
        return node;
    return HdrColorGradingStepBaseParam_834e5d50::cast(node, requested);
}

[[gnu::noinline]] void* HdrColorGradingStepLutParam_834ea050::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHdrColorGradingStepLutParam_834ea050ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHdrColorGradingStepLutParam_834ea050ClassGuard)) {
            gHdrColorGradingStepLutParam_834ea050Class.methods = gMethodTable_84cb52e8 + 2;
            __cxa_guard_release(&gHdrColorGradingStepLutParam_834ea050ClassGuard);
        }
    }
    if (requested == &gHdrColorGradingStepLutParam_834ea050Class) [[likely]]
        return node;
    return HdrColorGradingStepBaseParam_834e5d50::cast(node, requested);
}

[[gnu::noinline]] void* HdrColorGradingStepRgbCurveParam_834eaba0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHdrColorGradingStepRgbCurveParam_834eaba0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHdrColorGradingStepRgbCurveParam_834eaba0ClassGuard)) {
            gHdrColorGradingStepRgbCurveParam_834eaba0Class.methods = gMethodTable_84cb52e8 + 2;
            __cxa_guard_release(&gHdrColorGradingStepRgbCurveParam_834eaba0ClassGuard);
        }
    }
    if (requested == &gHdrColorGradingStepRgbCurveParam_834eaba0Class) [[likely]]
        return node;
    return HdrColorGradingStepBaseParam_834e5d50::cast(node, requested);
}

[[gnu::noinline]] void* HdrColorGradingStepWhiteBalanceParam_834eb340::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHdrColorGradingStepWhiteBalanceParam_834eb340ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHdrColorGradingStepWhiteBalanceParam_834eb340ClassGuard)) {
            gHdrColorGradingStepWhiteBalanceParam_834eb340Class.methods = gMethodTable_84cb52e8 + 2;
            __cxa_guard_release(&gHdrColorGradingStepWhiteBalanceParam_834eb340ClassGuard);
        }
    }
    if (requested == &gHdrColorGradingStepWhiteBalanceParam_834eb340Class) [[likely]]
        return node;
    return HdrColorGradingStepBaseParam_834e5d50::cast(node, requested);
}

[[gnu::noinline]] void* Node_83539c90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83539c90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83539c90ClassGuard)) {
            gNode_83539c90Class.methods = gMethodTable_84cb4900 + 2;
            __cxa_guard_release(&gNode_83539c90ClassGuard);
        }
    }
    if (requested == &gNode_83539c90Class) [[likely]]
        return node;
    return castNode_83490420(node, requested);
}

[[gnu::noinline]] void* MaskedSpotLightParam_83585840::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gMaskedSpotLightParam_83585840ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gMaskedSpotLightParam_83585840ClassGuard)) {
            gMaskedSpotLightParam_83585840Class.methods = gMethodTable_84cb5ac0 + 2;
            __cxa_guard_release(&gMaskedSpotLightParam_83585840ClassGuard);
        }
    }
    if (requested == &gMaskedSpotLightParam_83585840Class) [[likely]]
        return node;
    return MaskedLightParam_83583160::cast(node, requested);
}

[[gnu::noinline]] void* OfxRigBaseParam_835998d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gOfxRigBaseParam_835998d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gOfxRigBaseParam_835998d0ClassGuard)) {
            gOfxRigBaseParam_835998d0Class.methods = gMethodTable_84cb5a88 + 2;
            __cxa_guard_release(&gOfxRigBaseParam_835998d0ClassGuard);
        }
    }
    if (requested == &gOfxRigBaseParam_835998d0Class) [[likely]]
        return node;
    return ModelRigParam_83581f60::cast(node, requested);
}

[[gnu::noinline]] void* OfxLensFlareRigParam_83599ea0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gOfxLensFlareRigParam_83599ea0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gOfxLensFlareRigParam_83599ea0ClassGuard)) {
            gOfxLensFlareRigParam_83599ea0Class.methods = gMethodTable_84cb5b80 + 2;
            __cxa_guard_release(&gOfxLensFlareRigParam_83599ea0ClassGuard);
        }
    }
    if (requested == &gOfxLensFlareRigParam_83599ea0Class) [[likely]]
        return node;
    return OfxRigBaseParam_835998d0::cast(node, requested);
}

[[gnu::noinline]] void* PlaneLightRigParam_8359bab0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPlaneLightRigParam_8359bab0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPlaneLightRigParam_8359bab0ClassGuard)) {
            gPlaneLightRigParam_8359bab0Class.methods = gMethodTable_84cb5ae8 + 2;
            __cxa_guard_release(&gPlaneLightRigParam_8359bab0ClassGuard);
        }
    }
    if (requested == &gPlaneLightRigParam_8359bab0Class) [[likely]]
        return node;
    return castNode_83581820(node, requested);
}

[[gnu::noinline]] void* PointLightRigParam_8359ca50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPointLightRigParam_8359ca50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPointLightRigParam_8359ca50ClassGuard)) {
            gPointLightRigParam_8359ca50Class.methods = gMethodTable_84cb5ae8 + 2;
            __cxa_guard_release(&gPointLightRigParam_8359ca50ClassGuard);
        }
    }
    if (requested == &gPointLightRigParam_8359ca50Class) [[likely]]
        return node;
    return castNode_83581820(node, requested);
}

[[gnu::noinline]] void* ProjectionShadowParam_8359cf50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gProjectionShadowParam_8359cf50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gProjectionShadowParam_8359cf50ClassGuard)) {
            gProjectionShadowParam_8359cf50Class.methods = gMethodTable_84cb5b40 + 2;
            __cxa_guard_release(&gProjectionShadowParam_8359cf50ClassGuard);
        }
    }
    if (requested == &gProjectionShadowParam_8359cf50Class) [[likely]]
        return node;
    return ProjectionShadowParam_834fc110::cast(node, requested);
}

[[gnu::noinline]] void* SpotLightRigParam_8359dbd0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSpotLightRigParam_8359dbd0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSpotLightRigParam_8359dbd0ClassGuard)) {
            gSpotLightRigParam_8359dbd0Class.methods = gMethodTable_84cb5ae8 + 2;
            __cxa_guard_release(&gSpotLightRigParam_8359dbd0ClassGuard);
        }
    }
    if (requested == &gSpotLightRigParam_8359dbd0Class) [[likely]]
        return node;
    return castNode_83581820(node, requested);
}

[[gnu::noinline]] void* Node_835aaf30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_835aaf30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_835aaf30ClassGuard)) {
            gNode_835aaf30Class.methods = gMethodTable_84cb58d0 + 2;
            __cxa_guard_release(&gNode_835aaf30ClassGuard);
        }
    }
    if (requested == &gNode_835aaf30Class) [[likely]]
        return node;
    return castNode_835adb70(node, requested);
}

[[gnu::noinline]] void* Node_835abdc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_835abdc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_835abdc0ClassGuard)) {
            gNode_835abdc0Class.methods = gMethodTable_84cb58e8 + 2;
            __cxa_guard_release(&gNode_835abdc0ClassGuard);
        }
    }
    if (requested == &gNode_835abdc0Class) [[likely]]
        return node;
    return castNode_835add50(node, requested);
}

[[gnu::noinline]] void* Node_835acc60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_835acc60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_835acc60ClassGuard)) {
            gNode_835acc60Class.methods = gMethodTable_84cb5900 + 2;
            __cxa_guard_release(&gNode_835acc60ClassGuard);
        }
    }
    if (requested == &gNode_835acc60Class) [[likely]]
        return node;
    return castNode_835ade90(node, requested);
}

[[gnu::noinline]] void* Node_83709170::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83709170ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83709170ClassGuard)) {
            gNode_83709170Class.methods = gMethodTable_84cb6288 + 2;
            __cxa_guard_release(&gNode_83709170ClassGuard);
        }
    }
    if (requested == &gNode_83709170Class) [[likely]]
        return node;
    return castNode_837093e0(node, requested);
}

[[gnu::noinline]] void* Node_83718e40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83718e40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83718e40ClassGuard)) {
            gNode_83718e40Class.methods = gMethodTable_84cabaa8 + 2;
            __cxa_guard_release(&gNode_83718e40ClassGuard);
        }
    }
    if (requested == &gNode_83718e40Class) [[likely]]
        return node;
    return castNode_833337e0(node, requested);
}

[[gnu::noinline]] void* Node_837389c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837389c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837389c0ClassGuard)) {
            gNode_837389c0Class.methods = gMethodTable_84cac048 + 2;
            __cxa_guard_release(&gNode_837389c0ClassGuard);
        }
    }
    if (requested == &gNode_837389c0Class) [[likely]]
        return node;
    return castNode_837371b0(node, requested);
}

[[gnu::noinline]] void* Node_8373fff0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8373fff0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8373fff0ClassGuard)) {
            gNode_8373fff0Class.methods = gMethodTable_84cabc40 + 2;
            __cxa_guard_release(&gNode_8373fff0ClassGuard);
        }
    }
    if (requested == &gNode_8373fff0Class) [[likely]]
        return node;
    return castNode_83716cf0(node, requested);
}

[[gnu::noinline]] void* Node_83751870::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83751870ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83751870ClassGuard)) {
            gNode_83751870Class.methods = gMethodTable_84cb6478 + 2;
            __cxa_guard_release(&gNode_83751870ClassGuard);
        }
    }
    if (requested == &gNode_83751870Class) [[likely]]
        return node;
    return castNode_83751b70(node, requested);
}

[[gnu::noinline]] void* SelectButton_8379db20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSelectButton_8379db20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSelectButton_8379db20ClassGuard)) {
            gSelectButton_8379db20Class.methods = gMethodTable_84cb71b8 + 2;
            __cxa_guard_release(&gSelectButton_8379db20ClassGuard);
        }
    }
    if (requested == &gSelectButton_8379db20Class) [[likely]]
        return node;
    return castNode_837922c0(node, requested);
}

[[gnu::noinline]] void* CheckKeepButton_8379e3d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCheckKeepButton_8379e3d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCheckKeepButton_8379e3d0ClassGuard)) {
            gCheckKeepButton_8379e3d0Class.methods = gMethodTable_84cb71d8 + 2;
            __cxa_guard_release(&gCheckKeepButton_8379e3d0ClassGuard);
        }
    }
    if (requested == &gCheckKeepButton_8379e3d0Class) [[likely]]
        return node;
    return Node_8379e590::cast(node, requested);
}

[[gnu::noinline]] void* Node_8379e590::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8379e590ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8379e590ClassGuard)) {
            gNode_8379e590Class.methods = gMethodTable_84cb71b8 + 2;
            __cxa_guard_release(&gNode_8379e590ClassGuard);
        }
    }
    if (requested == &gNode_8379e590Class) [[likely]]
        return node;
    return castNode_837922c0(node, requested);
}

[[gnu::noinline]] void* DragScrollButton_8379e900::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDragScrollButton_8379e900ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDragScrollButton_8379e900ClassGuard)) {
            gDragScrollButton_8379e900Class.methods = gMethodTable_84cb71b8 + 2;
            __cxa_guard_release(&gDragScrollButton_8379e900ClassGuard);
        }
    }
    if (requested == &gDragScrollButton_8379e900Class) [[likely]]
        return node;
    return castNode_837922c0(node, requested);
}

[[gnu::noinline]] void* Node_837a0950::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837a0950ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837a0950ClassGuard)) {
            gNode_837a0950Class.methods = gMethodTable_84cb71b8 + 2;
            __cxa_guard_release(&gNode_837a0950ClassGuard);
        }
    }
    if (requested == &gNode_837a0950Class) [[likely]]
        return node;
    return castNode_837922c0(node, requested);
}

[[gnu::noinline]] void* DecisionButton_837a0b90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDecisionButton_837a0b90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDecisionButton_837a0b90ClassGuard)) {
            gDecisionButton_837a0b90Class.methods = gMethodTable_84cb71b8 + 2;
            __cxa_guard_release(&gDecisionButton_837a0b90ClassGuard);
        }
    }
    if (requested == &gDecisionButton_837a0b90Class) [[likely]]
        return node;
    return castNode_837922c0(node, requested);
}

[[gnu::noinline]] void* Node_837ac300::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837ac300ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837ac300ClassGuard)) {
            gNode_837ac300Class.methods = gMethodTable_84cb7408 + 2;
            __cxa_guard_release(&gNode_837ac300ClassGuard);
        }
    }
    if (requested == &gNode_837ac300Class) [[likely]]
        return node;
    return castNode_837a5da0(node, requested);
}

[[gnu::noinline]] void* Node_837a90a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837a90a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837a90a0ClassGuard)) {
            gNode_837a90a0Class.methods = gMethodTable_84cb73f0 + 2;
            __cxa_guard_release(&gNode_837a90a0ClassGuard);
        }
    }
    if (requested == &gNode_837a90a0Class) [[likely]]
        return node;
    return Node_837ac300::cast(node, requested);
}

[[gnu::noinline]] void* Node_837d7470::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837d7470ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837d7470ClassGuard)) {
            gNode_837d7470Class.methods = gMethodTable_84ca36a8 + 2;
            __cxa_guard_release(&gNode_837d7470ClassGuard);
        }
    }
    if (requested == &gNode_837d7470Class) [[likely]]
        return node;
    return castNode_82c39990(node, requested);
}

[[gnu::noinline]] void* Node_837dadc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837dadc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837dadc0ClassGuard)) {
            gNode_837dadc0Class.methods = gMethodTable_84cb77b0 + 2;
            __cxa_guard_release(&gNode_837dadc0ClassGuard);
        }
    }
    if (requested == &gNode_837dadc0Class) [[likely]]
        return node;
    return castNode_837ca510(node, requested);
}

[[gnu::noinline]] void* Node_837e4c10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837e4c10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837e4c10ClassGuard)) {
            gNode_837e4c10Class.methods = gMethodTable_84ca7bb8 + 2;
            __cxa_guard_release(&gNode_837e4c10ClassGuard);
        }
    }
    if (requested == &gNode_837e4c10Class) [[likely]]
        return node;
    return castNode_837e4d50(node, requested);
}

[[gnu::noinline]] void* Node_837f2f90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_837f2f90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_837f2f90ClassGuard)) {
            gNode_837f2f90Class.methods = gMethodTable_84ca8f08 + 2;
            __cxa_guard_release(&gNode_837f2f90ClassGuard);
        }
    }
    if (requested == &gNode_837f2f90Class) [[likely]]
        return node;
    return castNode_837f33d0(node, requested);
}

[[gnu::noinline]] void* Node_838617b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838617b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838617b0ClassGuard)) {
            gNode_838617b0Class.methods = gMethodTable_84cd6648 + 2;
            __cxa_guard_release(&gNode_838617b0ClassGuard);
        }
    }
    if (requested == &gNode_838617b0Class) [[likely]]
        return node;
    return castNode_83861910(node, requested);
}

[[gnu::noinline]] void* FootTwoBoneIKSolverParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gFootTwoBoneIKSolverParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gFootTwoBoneIKSolverParamClassGuard)) {
            gFootTwoBoneIKSolverParamClass.methods = gMethodTable_84cd6768 + 2;
            __cxa_guard_release(&gFootTwoBoneIKSolverParamClassGuard);
        }
    }
    if (requested == &gFootTwoBoneIKSolverParamClass) [[likely]]
        return node;
    return Node_8386ee10::cast(node, requested);
}

[[gnu::noinline]] void* FootMultiBoneIKSolverParam_8387a350::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gFootMultiBoneIKSolverParam_8387a350ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gFootMultiBoneIKSolverParam_8387a350ClassGuard)) {
            gFootMultiBoneIKSolverParam_8387a350Class.methods = gMethodTable_84cd69c0 + 2;
            __cxa_guard_release(&gFootMultiBoneIKSolverParam_8387a350ClassGuard);
        }
    }
    if (requested == &gFootMultiBoneIKSolverParam_8387a350Class) [[likely]]
        return node;
    return MultiBoneIKSolverParam_8387a910::cast(node, requested);
}

[[gnu::noinline]] void* Node_8387eb80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8387eb80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8387eb80ClassGuard)) {
            gNode_8387eb80Class.methods = gMethodTable_84cd75e0 + 2;
            __cxa_guard_release(&gNode_8387eb80ClassGuard);
        }
    }
    if (requested == &gNode_8387eb80Class) [[likely]]
        return node;
    return castNode_8387e380(node, requested);
}

[[gnu::noinline]] void* Node_838a64d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838a64d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838a64d0ClassGuard)) {
            gNode_838a64d0Class.methods = gMethodTable_84cd78b0 + 2;
            __cxa_guard_release(&gNode_838a64d0ClassGuard);
        }
    }
    if (requested == &gNode_838a64d0Class) [[likely]]
        return node;
    return castNode_83899b80(node, requested);
}

[[gnu::noinline]] void* Node_838a89d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838a89d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838a89d0ClassGuard)) {
            gNode_838a89d0Class.methods = gMethodTable_84cd78e0 + 2;
            __cxa_guard_release(&gNode_838a89d0ClassGuard);
        }
    }
    if (requested == &gNode_838a89d0Class) [[likely]]
        return node;
    return castNode_8389bf90(node, requested);
}

[[gnu::noinline]] void* Node_838c1800::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838c1800ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838c1800ClassGuard)) {
            gNode_838c1800Class.methods = gMethodTable_84c9e9c0 + 2;
            __cxa_guard_release(&gNode_838c1800ClassGuard);
        }
    }
    if (requested == &gNode_838c1800Class) [[likely]]
        return node;
    return castNode_838bfcf0(node, requested);
}

[[gnu::noinline]] void* Node_838c3240::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838c3240ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838c3240ClassGuard)) {
            gNode_838c3240Class.methods = gMethodTable_84ca6d60 + 2;
            __cxa_guard_release(&gNode_838c3240ClassGuard);
        }
    }
    if (requested == &gNode_838c3240Class) [[likely]]
        return node;
    return castNode_838c33a0(node, requested);
}

[[gnu::noinline]] void* Node_838c6320::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838c6320ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838c6320ClassGuard)) {
            gNode_838c6320Class.methods = gMethodTable_84c9ea18 + 2;
            __cxa_guard_release(&gNode_838c6320ClassGuard);
        }
    }
    if (requested == &gNode_838c6320Class) [[likely]]
        return node;
    return castNode_838c6800(node, requested);
}

[[gnu::noinline]] void* Node_838f2960::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838f2960ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838f2960ClassGuard)) {
            gNode_838f2960Class.methods = gMethodTable_84cd8038 + 2;
            __cxa_guard_release(&gNode_838f2960ClassGuard);
        }
    }
    if (requested == &gNode_838f2960Class) [[likely]]
        return node;
    return castNode_838f2600(node, requested);
}

[[gnu::noinline]] void* Node_838f33e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_838f33e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_838f33e0ClassGuard)) {
            gNode_838f33e0Class.methods = gMethodTable_84ca8080 + 2;
            __cxa_guard_release(&gNode_838f33e0ClassGuard);
        }
    }
    if (requested == &gNode_838f33e0Class) [[likely]]
        return node;
    return castNode_8387f6c0(node, requested);
}

[[gnu::noinline]] void* BoneAxisAlignmentModifierParams_83916830::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneAxisAlignmentModifierParams_83916830ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneAxisAlignmentModifierParams_83916830ClassGuard)) {
            gBoneAxisAlignmentModifierParams_83916830Class.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneAxisAlignmentModifierParams_83916830ClassGuard);
        }
    }
    if (requested == &gBoneAxisAlignmentModifierParams_83916830Class) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneAxisTranslationModifierParams_839169f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneAxisTranslationModifierParams_839169f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneAxisTranslationModifierParams_839169f0ClassGuard)) {
            gBoneAxisTranslationModifierParams_839169f0Class.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneAxisTranslationModifierParams_839169f0ClassGuard);
        }
    }
    if (requested == &gBoneAxisTranslationModifierParams_839169f0Class) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneChaseModifierParams::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneChaseModifierParamsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneChaseModifierParamsClassGuard)) {
            gBoneChaseModifierParamsClass.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneChaseModifierParamsClassGuard);
        }
    }
    if (requested == &gBoneChaseModifierParamsClass) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneInputPoseKeepModifierParams_83916bc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneInputPoseKeepModifierParams_83916bc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneInputPoseKeepModifierParams_83916bc0ClassGuard)) {
            gBoneInputPoseKeepModifierParams_83916bc0Class.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneInputPoseKeepModifierParams_83916bc0ClassGuard);
        }
    }
    if (requested == &gBoneInputPoseKeepModifierParams_83916bc0Class) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BonePenetrationAvoidingModifierParams::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBonePenetrationAvoidingModifierParamsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBonePenetrationAvoidingModifierParamsClassGuard)) {
            gBonePenetrationAvoidingModifierParamsClass.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBonePenetrationAvoidingModifierParamsClassGuard);
        }
    }
    if (requested == &gBonePenetrationAvoidingModifierParamsClass) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BonePositionStabilizerModifierParams_83916f80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBonePositionStabilizerModifierParams_83916f80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBonePositionStabilizerModifierParams_83916f80ClassGuard)) {
            gBonePositionStabilizerModifierParams_83916f80Class.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBonePositionStabilizerModifierParams_83916f80ClassGuard);
        }
    }
    if (requested == &gBonePositionStabilizerModifierParams_83916f80Class) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneRotateBouncingModifierParams::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneRotateBouncingModifierParamsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneRotateBouncingModifierParamsClassGuard)) {
            gBoneRotateBouncingModifierParamsClass.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneRotateBouncingModifierParamsClassGuard);
        }
    }
    if (requested == &gBoneRotateBouncingModifierParamsClass) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneRotateInertialModifierParams::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneRotateInertialModifierParamsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneRotateInertialModifierParamsClassGuard)) {
            gBoneRotateInertialModifierParamsClass.methods = gMethodTable_84cd6a10 + 2;
            __cxa_guard_release(&gBoneRotateInertialModifierParamsClassGuard);
        }
    }
    if (requested == &gBoneRotateInertialModifierParamsClass) [[likely]]
        return node;
    return castNode_83919260(node, requested);
}

[[gnu::noinline]] void* BoneRotationLimitModifierParams_83917320::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneRotationLimitModifierParams_83917320ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneRotationLimitModifierParams_83917320ClassGuard)) {
            gBoneRotationLimitModifierParams_83917320Class.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneRotationLimitModifierParams_83917320ClassGuard);
        }
    }
    if (requested == &gBoneRotationLimitModifierParams_83917320Class) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneRotationStabilizerModifierParams_83917400::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneRotationStabilizerModifierParams_83917400ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneRotationStabilizerModifierParams_83917400ClassGuard)) {
            gBoneRotationStabilizerModifierParams_83917400Class.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneRotationStabilizerModifierParams_83917400ClassGuard);
        }
    }
    if (requested == &gBoneRotationStabilizerModifierParams_83917400Class) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneTranslateInertialModifierParams::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneTranslateInertialModifierParamsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneTranslateInertialModifierParamsClassGuard)) {
            gBoneTranslateInertialModifierParamsClass.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneTranslateInertialModifierParamsClassGuard);
        }
    }
    if (requested == &gBoneTranslateInertialModifierParamsClass) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneVelocityStabilizerModifierParams_839175f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneVelocityStabilizerModifierParams_839175f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneVelocityStabilizerModifierParams_839175f0ClassGuard)) {
            gBoneVelocityStabilizerModifierParams_839175f0Class.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneVelocityStabilizerModifierParams_839175f0ClassGuard);
        }
    }
    if (requested == &gBoneVelocityStabilizerModifierParams_839175f0Class) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* BoneWindReactionModifierParams::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneWindReactionModifierParamsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneWindReactionModifierParamsClassGuard)) {
            gBoneWindReactionModifierParamsClass.methods = gMethodTable_84cd6a28 + 2;
            __cxa_guard_release(&gBoneWindReactionModifierParamsClassGuard);
        }
    }
    if (requested == &gBoneWindReactionModifierParamsClass) [[likely]]
        return node;
    return castNode_839191c0(node, requested);
}

[[gnu::noinline]] void* Node_8391aa30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8391aa30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8391aa30ClassGuard)) {
            gNode_8391aa30Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8391aa30ClassGuard);
        }
    }
    if (requested == &gNode_8391aa30Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* BoneLocatorParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBoneLocatorParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBoneLocatorParamClassGuard)) {
            gBoneLocatorParamClass.methods = gMethodTable_84cd6e88 + 2;
            __cxa_guard_release(&gBoneLocatorParamClassGuard);
        }
    }
    if (requested == &gBoneLocatorParamClass) [[likely]]
        return node;
    return LocatorParamBase_8391c8a0::cast(node, requested);
}

[[gnu::noinline]] void* HandTwoBoneIKSolverParam_83933f00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHandTwoBoneIKSolverParam_83933f00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHandTwoBoneIKSolverParam_83933f00ClassGuard)) {
            gHandTwoBoneIKSolverParam_83933f00Class.methods = gMethodTable_84cd6768 + 2;
            __cxa_guard_release(&gHandTwoBoneIKSolverParam_83933f00ClassGuard);
        }
    }
    if (requested == &gHandTwoBoneIKSolverParam_83933f00Class) [[likely]]
        return node;
    return Node_8386ee10::cast(node, requested);
}

[[gnu::noinline]] void* HandMultiBoneIKSolverParam_83936540::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gHandMultiBoneIKSolverParam_83936540ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gHandMultiBoneIKSolverParam_83936540ClassGuard)) {
            gHandMultiBoneIKSolverParam_83936540Class.methods = gMethodTable_84cd69c0 + 2;
            __cxa_guard_release(&gHandMultiBoneIKSolverParam_83936540ClassGuard);
        }
    }
    if (requested == &gHandMultiBoneIKSolverParam_83936540Class) [[likely]]
        return node;
    return MultiBoneIKSolverParam_8387a910::cast(node, requested);
}

[[gnu::noinline]] void* PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210ClassGuard)) {
            gPoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210Class.methods = gMethodTable_84cd6850 + 2;
            __cxa_guard_release(&gPoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210ClassGuard);
        }
    }
    if (requested == &gPoseFeatureRecognizeInputRefinerSmoothingLandmarksParam_83953210Class) [[likely]]
        return node;
    return PoseFeatureRecognizeInputRefinerParam_83952ff0::cast(node, requested);
}

[[gnu::noinline]] void* PoseFeatureRecognizingSet_H36M_MPH_Param_83953630::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPoseFeatureRecognizingSet_H36M_MPH_Param_83953630ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPoseFeatureRecognizingSet_H36M_MPH_Param_83953630ClassGuard)) {
            gPoseFeatureRecognizingSet_H36M_MPH_Param_83953630Class.methods = gMethodTable_84cd67d0 + 2;
            __cxa_guard_release(&gPoseFeatureRecognizingSet_H36M_MPH_Param_83953630ClassGuard);
        }
    }
    if (requested == &gPoseFeatureRecognizingSet_H36M_MPH_Param_83953630Class) [[likely]]
        return node;
    return PoseFeatureRecognizingSetBaseParam_83953520::cast(node, requested);
}

[[gnu::noinline]] void* SnakeMultiBoneIKSolverParam_83958190::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSnakeMultiBoneIKSolverParam_83958190ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSnakeMultiBoneIKSolverParam_83958190ClassGuard)) {
            gSnakeMultiBoneIKSolverParam_83958190Class.methods = gMethodTable_84cd69c0 + 2;
            __cxa_guard_release(&gSnakeMultiBoneIKSolverParam_83958190ClassGuard);
        }
    }
    if (requested == &gSnakeMultiBoneIKSolverParam_83958190Class) [[likely]]
        return node;
    return MultiBoneIKSolverParam_8387a910::cast(node, requested);
}

[[gnu::noinline]] void* Node_839616c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839616c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839616c0ClassGuard)) {
            gNode_839616c0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_839616c0ClassGuard);
        }
    }
    if (requested == &gNode_839616c0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateBounceSuppressorParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateBounceSuppressorParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateBounceSuppressorParamClassGuard)) {
            gCharacterUpdateBounceSuppressorParamClass.methods = gMethodTable_84ca8eb0 + 2;
            __cxa_guard_release(&gCharacterUpdateBounceSuppressorParamClassGuard);
        }
    }
    if (requested == &gCharacterUpdateBounceSuppressorParamClass) [[likely]]
        return node;
    return CharacterControllerComponentBaseParam_839606a0::cast(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateCastMoveParam_83964380::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateCastMoveParam_83964380ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateCastMoveParam_83964380ClassGuard)) {
            gCharacterUpdateCastMoveParam_83964380Class.methods = gMethodTable_84ca8eb0 + 2;
            __cxa_guard_release(&gCharacterUpdateCastMoveParam_83964380ClassGuard);
        }
    }
    if (requested == &gCharacterUpdateCastMoveParam_83964380Class) [[likely]]
        return node;
    return CharacterControllerComponentBaseParam_839606a0::cast(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateFollowSurfaceParam_83965c00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateFollowSurfaceParam_83965c00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateFollowSurfaceParam_83965c00ClassGuard)) {
            gCharacterUpdateFollowSurfaceParam_83965c00Class.methods = gMethodTable_84ca8eb0 + 2;
            __cxa_guard_release(&gCharacterUpdateFollowSurfaceParam_83965c00ClassGuard);
        }
    }
    if (requested == &gCharacterUpdateFollowSurfaceParam_83965c00Class) [[likely]]
        return node;
    return CharacterControllerComponentBaseParam_839606a0::cast(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateRotateParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateRotateParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateRotateParamClassGuard)) {
            gCharacterUpdateRotateParamClass.methods = gMethodTable_84ca8eb0 + 2;
            __cxa_guard_release(&gCharacterUpdateRotateParamClassGuard);
        }
    }
    if (requested == &gCharacterUpdateRotateParamClass) [[likely]]
        return node;
    return CharacterControllerComponentBaseParam_839606a0::cast(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateForceFieldParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateForceFieldParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateForceFieldParamClassGuard)) {
            gCharacterUpdateForceFieldParamClass.methods = gMethodTable_84ca8eb0 + 2;
            __cxa_guard_release(&gCharacterUpdateForceFieldParamClassGuard);
        }
    }
    if (requested == &gCharacterUpdateForceFieldParamClass) [[likely]]
        return node;
    return CharacterControllerComponentBaseParam_839606a0::cast(node, requested);
}

[[gnu::noinline]] void* CharacterUpdateGroundAdsorberParam_83969d10::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCharacterUpdateGroundAdsorberParam_83969d10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCharacterUpdateGroundAdsorberParam_83969d10ClassGuard)) {
            gCharacterUpdateGroundAdsorberParam_83969d10Class.methods = gMethodTable_84ca8eb0 + 2;
            __cxa_guard_release(&gCharacterUpdateGroundAdsorberParam_83969d10ClassGuard);
        }
    }
    if (requested == &gCharacterUpdateGroundAdsorberParam_83969d10Class) [[likely]]
        return node;
    return CharacterControllerComponentBaseParam_839606a0::cast(node, requested);
}

[[gnu::noinline]] void* Node_8396c170::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8396c170ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8396c170ClassGuard)) {
            gNode_8396c170Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8396c170ClassGuard);
        }
    }
    if (requested == &gNode_8396c170Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* RigidBodyControllerEntityUnitParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gRigidBodyControllerEntityUnitParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gRigidBodyControllerEntityUnitParamClassGuard)) {
            gRigidBodyControllerEntityUnitParamClass.methods = gMethodTable_84cd7fa0 + 2;
            __cxa_guard_release(&gRigidBodyControllerEntityUnitParamClassGuard);
        }
    }
    if (requested == &gRigidBodyControllerEntityUnitParamClass) [[likely]]
        return node;
    return RigidBodyControllerUnitSuperParam_83981350::cast(node, requested);
}

[[gnu::noinline]] void* RigidBodyControllerSensorUnitParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gRigidBodyControllerSensorUnitParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gRigidBodyControllerSensorUnitParamClassGuard)) {
            gRigidBodyControllerSensorUnitParamClass.methods = gMethodTable_84cd7fa0 + 2;
            __cxa_guard_release(&gRigidBodyControllerSensorUnitParamClassGuard);
        }
    }
    if (requested == &gRigidBodyControllerSensorUnitParamClass) [[likely]]
        return node;
    return RigidBodyControllerUnitSuperParam_83981350::cast(node, requested);
}

[[gnu::noinline]] void* Node_83981460::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83981460ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83981460ClassGuard)) {
            gNode_83981460Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83981460ClassGuard);
        }
    }
    if (requested == &gNode_83981460Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83981930::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83981930ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83981930ClassGuard)) {
            gNode_83981930Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83981930ClassGuard);
        }
    }
    if (requested == &gNode_83981930Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83981e00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83981e00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83981e00ClassGuard)) {
            gNode_83981e00Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83981e00ClassGuard);
        }
    }
    if (requested == &gNode_83981e00Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_8399af90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_8399af90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_8399af90ClassGuard)) {
            gNode_8399af90Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_8399af90ClassGuard);
        }
    }
    if (requested == &gNode_8399af90Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ShapeUnitBoxParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gShapeUnitBoxParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gShapeUnitBoxParamClassGuard)) {
            gShapeUnitBoxParamClass.methods = gMethodTable_84cd7340 + 2;
            __cxa_guard_release(&gShapeUnitBoxParamClassGuard);
        }
    }
    if (requested == &gShapeUnitBoxParamClass) [[likely]]
        return node;
    return ShapeUnitPrimitiveSuperParam_839a5c10::cast(node, requested);
}

[[gnu::noinline]] void* ShapeUnitCapsuleParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gShapeUnitCapsuleParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gShapeUnitCapsuleParamClassGuard)) {
            gShapeUnitCapsuleParamClass.methods = gMethodTable_84cd7340 + 2;
            __cxa_guard_release(&gShapeUnitCapsuleParamClassGuard);
        }
    }
    if (requested == &gShapeUnitCapsuleParamClass) [[likely]]
        return node;
    return ShapeUnitPrimitiveSuperParam_839a5c10::cast(node, requested);
}

[[gnu::noinline]] void* ShapeUnitCharacterPrismParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gShapeUnitCharacterPrismParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gShapeUnitCharacterPrismParamClassGuard)) {
            gShapeUnitCharacterPrismParamClass.methods = gMethodTable_84cd7340 + 2;
            __cxa_guard_release(&gShapeUnitCharacterPrismParamClassGuard);
        }
    }
    if (requested == &gShapeUnitCharacterPrismParamClass) [[likely]]
        return node;
    return ShapeUnitPrimitiveSuperParam_839a5c10::cast(node, requested);
}

[[gnu::noinline]] void* ShapeUnitCylinderParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gShapeUnitCylinderParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gShapeUnitCylinderParamClassGuard)) {
            gShapeUnitCylinderParamClass.methods = gMethodTable_84cd7340 + 2;
            __cxa_guard_release(&gShapeUnitCylinderParamClassGuard);
        }
    }
    if (requested == &gShapeUnitCylinderParamClass) [[likely]]
        return node;
    return ShapeUnitPrimitiveSuperParam_839a5c10::cast(node, requested);
}

[[gnu::noinline]] void* ShapeUnitPolytopeParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gShapeUnitPolytopeParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gShapeUnitPolytopeParamClassGuard)) {
            gShapeUnitPolytopeParamClass.methods = gMethodTable_84cd7340 + 2;
            __cxa_guard_release(&gShapeUnitPolytopeParamClassGuard);
        }
    }
    if (requested == &gShapeUnitPolytopeParamClass) [[likely]]
        return node;
    return ShapeUnitPrimitiveSuperParam_839a5c10::cast(node, requested);
}

[[gnu::noinline]] void* ShapeUnitSphereParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gShapeUnitSphereParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gShapeUnitSphereParamClassGuard)) {
            gShapeUnitSphereParamClass.methods = gMethodTable_84cd7340 + 2;
            __cxa_guard_release(&gShapeUnitSphereParamClassGuard);
        }
    }
    if (requested == &gShapeUnitSphereParamClass) [[likely]]
        return node;
    return ShapeUnitPrimitiveSuperParam_839a5c10::cast(node, requested);
}

[[gnu::noinline]] void* Node_839a81f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839a81f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839a81f0ClassGuard)) {
            gNode_839a81f0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_839a81f0ClassGuard);
        }
    }
    if (requested == &gNode_839a81f0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_839a9160::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839a9160ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839a9160ClassGuard)) {
            gNode_839a9160Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_839a9160ClassGuard);
        }
    }
    if (requested == &gNode_839a9160Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_839ad960::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839ad960ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839ad960ClassGuard)) {
            gNode_839ad960Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_839ad960ClassGuard);
        }
    }
    if (requested == &gNode_839ad960Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ConstraintManualJointBallAndSocketParam_839ae070::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConstraintManualJointBallAndSocketParam_839ae070ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConstraintManualJointBallAndSocketParam_839ae070ClassGuard)) {
            gConstraintManualJointBallAndSocketParam_839ae070Class.methods = gMethodTable_84cd7d80 + 2;
            __cxa_guard_release(&gConstraintManualJointBallAndSocketParam_839ae070ClassGuard);
        }
    }
    if (requested == &gConstraintManualJointBallAndSocketParam_839ae070Class) [[likely]]
        return node;
    return ConstraintManualJointBaseParam_839ae680::cast(node, requested);
}

[[gnu::noinline]] void* ConstraintManualJointFixedParam_839b12f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConstraintManualJointFixedParam_839b12f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConstraintManualJointFixedParam_839b12f0ClassGuard)) {
            gConstraintManualJointFixedParam_839b12f0Class.methods = gMethodTable_84cd7d80 + 2;
            __cxa_guard_release(&gConstraintManualJointFixedParam_839b12f0ClassGuard);
        }
    }
    if (requested == &gConstraintManualJointFixedParam_839b12f0Class) [[likely]]
        return node;
    return ConstraintManualJointBaseParam_839ae680::cast(node, requested);
}

[[gnu::noinline]] void* ConstraintManualJointSpringDamperParam_839b1400::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConstraintManualJointSpringDamperParam_839b1400ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConstraintManualJointSpringDamperParam_839b1400ClassGuard)) {
            gConstraintManualJointSpringDamperParam_839b1400Class.methods = gMethodTable_84cd7d80 + 2;
            __cxa_guard_release(&gConstraintManualJointSpringDamperParam_839b1400ClassGuard);
        }
    }
    if (requested == &gConstraintManualJointSpringDamperParam_839b1400Class) [[likely]]
        return node;
    return ConstraintManualJointBaseParam_839ae680::cast(node, requested);
}

}  // namespace game::cls
