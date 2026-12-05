#include "game/ai/gameAutoNodeParameters26.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASDownRecoverCommand[] = "ASDownRecoverCommand";
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionType[] = "ActionType";
inline constexpr char ActorHolderIndex[] = "ActorHolderIndex";
inline constexpr char ActorHolderKey[] = "ActorHolderKey";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Affiliation[] = "Affiliation";
inline constexpr char BGMName[] = "BGMName";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmPropertyName[] = "BgmPropertyName";
inline constexpr char BindBone[] = "BindBone";
inline constexpr char BindOffset[] = "BindOffset";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char ChallengeName[] = "ChallengeName";
inline constexpr char CheckDistance[] = "CheckDistance";
inline constexpr char Color[] = "Color";
inline constexpr char CommandLife[] = "CommandLife";
inline constexpr char DebugDraw[] = "DebugDraw";
inline constexpr char DistTowardPlayer[] = "DistTowardPlayer";
inline constexpr char EffectStateType[] = "EffectStateType";
inline constexpr char ElapsedTimeFrame[] = "ElapsedTimeFrame";
inline constexpr char F32[] = "F32";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char HasClient[] = "HasClient";
inline constexpr char HomingTarget[] = "HomingTarget";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char IsCheckAffiliation[] = "IsCheckAffiliation";
inline constexpr char IsCheckDistance[] = "IsCheckDistance";
inline constexpr char IsCheckLOS[] = "IsCheckLOS";
inline constexpr char IsCheckPlayerInteracted[] = "IsCheckPlayerInteracted";
inline constexpr char IsCorrectRoot[] = "IsCorrectRoot";
inline constexpr char IsFirstStep[] = "IsFirstStep";
inline constexpr char IsIgnoreDucking[] = "IsIgnoreDucking";
inline constexpr char IsLiftWhenEat[] = "IsLiftWhenEat";
inline constexpr char IsLocal[] = "IsLocal";
inline constexpr char IsNoPlayAnime[] = "IsNoPlayAnime";
inline constexpr char IsPassTarget[] = "IsPassTarget";
inline constexpr char IsPlaying[] = "IsPlaying";
inline constexpr char IsResetLeave[] = "IsResetLeave";
inline constexpr char IsRestoreWhenEventEnd[] = "IsRestoreWhenEventEnd";
inline constexpr char IsSetIdleEvenIfDownRecoverCommandInvalid[] = "IsSetIdleEvenIfDownRecoverCommandInvalid";
inline constexpr char IsSmallKey[] = "IsSmallKey";
inline constexpr char IsUndoOnLeave[] = "IsUndoOnLeave";
inline constexpr char LOSAcceptDist[] = "LOSAcceptDist";
inline constexpr char LOSClosestPointRadius[] = "LOSClosestPointRadius";
inline constexpr char LayerSet[] = "LayerSet";
inline constexpr char ListenerPresetName[] = "ListenerPresetName";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char Offset[] = "Offset";
inline constexpr char Open[] = "Open";
inline constexpr char PlugName[] = "PlugName";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Positions[] = "Positions";
inline constexpr char Radius[] = "Radius";
inline constexpr char Result[] = "Result";
inline constexpr char ResultPolicy[] = "ResultPolicy";
inline constexpr char SLinkKey[] = "SLinkKey";
inline constexpr char SceneName[] = "SceneName";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char SequenceType[] = "SequenceType";
inline constexpr char StepRateScale[] = "StepRateScale";
inline constexpr char SyncSystemGroupID[] = "SyncSystemGroupID";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char TargetDistance[] = "TargetDistance";
inline constexpr char TargetDistanceXZ[] = "TargetDistanceXZ";
inline constexpr char TargetNowPos[] = "TargetNowPos";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimeoutFrame[] = "TimeoutFrame";
inline constexpr char TurnRate[] = "TurnRate";
inline constexpr char UseAttackPositionASMovePosition[] = "UseAttackPositionASMovePosition";
inline constexpr char UseTryFunction[] = "UseTryFunction";
inline constexpr char Value[] = "Value";
inline constexpr char WorldOffsetY[] = "WorldOffsetY";
inline constexpr char WorldPosition[] = "WorldPosition";
}  // namespace parameterKeys

void QueryIsSmallKey::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::IsSmallKey, mIsSmallKey);
}

void QuerySoundIsActiveBgm::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
    bindBoolOutput(parameterKeys::IsPlaying, mIsPlaying);
}

void QueryTargetGetTargetAffiliation::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntOutput(parameterKeys::Affiliation, mAffiliation);
}

void QueryTargetIsGuarding::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea::bindParameters() {
    bindVectorInput(parameterKeys::Pos, mPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
}

void ExecuteEventFadeInForTimeline::bindParameters() {
    bindIntInput(parameterKeys::Color, mColor);
    bindBoolInput(parameterKeys::IsNoPlayAnime, mIsNoPlayAnime);
}

void ExecuteGenericStartBgm::bindParameters() {
    bindStringInput(parameterKeys::BGMName, mBGMName);
    bindIntInput(parameterKeys::TimeoutFrame, mTimeoutFrame);
}

void ExecuteGenericStartSound::bindParameters() {
    bindStringInput(parameterKeys::SLinkKey, mSLinkKey);
    bindIntInput(parameterKeys::TimeoutFrame, mTimeoutFrame);
}

void ExecuteHidingHoleCoverWindSpinning::bindParameters() {
    bindBoolInput(parameterKeys::Open, mOpen);
    bindBoolInput(parameterKeys::DebugDraw, mDebugDraw);
}

void ExecuteSoundWaitForBgmLayerSetFinished::bindParameters() {
    bindStringInput(parameterKeys::LayerSet, mLayerSet);
    bindIntInput(parameterKeys::TimeoutFrame, mTimeoutFrame);
}

void ExecuteTerrainCalcCenter::bindParameters() {
    bindStringInput(parameterKeys::SceneName, mSceneName);
    bindVectorInput(parameterKeys::Position, mPosition);
}

void OneShotGenericStartBgmSimple::bindParameters() {
    bindStringInput(parameterKeys::BGMName, mBGMName);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void OneShotRecordBestTimeForDreamWorld::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindFloatInput(parameterKeys::ElapsedTimeFrame, mElapsedTimeFrame);
}

void OneShotShowChallengeProgressUI::bindParameters() {
    bindStringInput(parameterKeys::ChallengeName, mChallengeName);
    bindBoolInput(parameterKeys::IsFirstStep, mIsFirstStep);
}

void OneShotSoundChangeListenerPreset::bindParameters() {
    bindStringInput(parameterKeys::ListenerPresetName, mListenerPresetName);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void OneShotSoundSetAllBgmLocalPropertyInt::bindParameters() {
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindIntInput(parameterKeys::Value, mValue);
}

void OneShotSoundSetBgmGlobalPropertyFloat::bindParameters() {
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindFloatInput(parameterKeys::F32, mF32);
}

void OneShotSoundStartSound::bindParameters() {
    bindStringInput(parameterKeys::SLinkKey, mSLinkKey);
    bindBoolInput(parameterKeys::IsIgnoreDucking, mIsIgnoreDucking);
}

void OneshotSelectChallenge::bindParameters() {
    bindStringInput(parameterKeys::ChallengeName, mChallengeName);
    bindBoolInput(parameterKeys::IsRestoreWhenEventEnd, mIsRestoreWhenEventEnd);
}

void OneshotSetTargetToMemory::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
}

void QueryLogicGetFromBase::bindParameters() {
    bindBoolSetting(parameterKeys::UseTryFunction, mUseTryFunction);
    bindStringInput(parameterKeys::PlugName, mPlugName);
}

void QueryMathMulS32::bindParameters() {
    bindIntInput(parameterKeys::InputA, mInputA);
    bindIntInput(parameterKeys::InputB, mInputB);
    bindIntOutput(parameterKeys::Result, mResult);
}

void HasDoActionClient::bindParameters() {
    bindIntSetting(parameterKeys::ActionType, mActionType);
    bindBoolOutput(parameterKeys::HasClient, mHasClient);
}

void AutoParamNode_82634430::bindParameters() {
    bindIntInput(parameterKeys::SenseType, mSenseType);
    bindBoolInput(parameterKeys::IsLiftWhenEat, mIsLiftWhenEat);
    bindBoolInput(parameterKeys::IsCheckAffiliation, mIsCheckAffiliation);
    bindBoolInput(parameterKeys::IsCheckLOS, mIsCheckLOS);
    bindBoolInput(parameterKeys::IsCheckDistance, mIsCheckDistance);
    bindFloatInput(parameterKeys::CheckDistance, mCheckDistance);
    bindFloatInput(parameterKeys::LOSAcceptDist, mLOSAcceptDist);
    bindFloatInput(parameterKeys::LOSClosestPointRadius, mLOSClosestPointRadius);
    bindBoolInput(parameterKeys::IsCheckPlayerInteracted, mIsCheckPlayerInteracted);
}

void CommonActionRecoverFromRagdollReactionModule::bindParameters() {
    bindStringSetting(parameterKeys::ASDownRecoverCommand, mASDownRecoverCommand);
    bindBoolSetting(parameterKeys::IsCorrectRoot, mIsCorrectRoot);
    bindBoolSetting(parameterKeys::IsSetIdleEvenIfDownRecoverCommandInvalid, mIsSetIdleEvenIfDownRecoverCommandInvalid);
}

void ExecuteASSetStepRateScale::bindParameters() {
    bindBoolSetting(parameterKeys::IsUndoOnLeave, mIsUndoOnLeave);
    bindFloatInput(parameterKeys::StepRateScale, mStepRateScale);
}

void ExecuteActorChaseAngleVFR::bindParameters() {
    bindVectorInput(parameterKeys::TargetPosition, mTargetPosition);
    bindFloatInput(parameterKeys::TurnRate, mTurnRate);
}

void ExecuteActorHolderBombExplosion::bindParameters() {
    bindBoolSetting(parameterKeys::SyncSystemGroupID, mSyncSystemGroupID);
    bindStringInput(parameterKeys::ActorHolderKey, mActorHolderKey);
    bindIntInput(parameterKeys::ActorHolderIndex, mActorHolderIndex);
    bindStringInput(parameterKeys::BindBone, mBindBone);
    bindVectorInput(parameterKeys::BindOffset, mBindOffset);
}

void ExecuteActorPositionCalculatorSetAttackPosWorldOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindVectorInput(parameterKeys::WorldPosition, mWorldPosition);
}

void ExecuteActorPositionCalculatorSetAttentionPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsLocal, mIsLocal);
    bindVectorInput(parameterKeys::Position, mPosition);
}

void ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindVectorInput(parameterKeys::WorldPosition, mWorldPosition);
}

void ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindFloatInput(parameterKeys::DistTowardPlayer, mDistTowardPlayer);
}

void ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindVectorInput(parameterKeys::Offset, mOffset);
}

void ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindFloatInput(parameterKeys::WorldOffsetY, mWorldOffsetY);
}

void ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindVectorInput(parameterKeys::WorldPosition, mWorldPosition);
}

void ExecuteActorPositionCalculatorSetOverwriteBone::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindIntInput(parameterKeys::Positions, mPositions);
    bindStringInput(parameterKeys::BoneName, mBoneName);
}

void ExecuteAssassinIronBallCalcHomingTarget::bindParameters() {
    bindVectorInput(parameterKeys::HomingTarget, mHomingTarget);
    bindVectorInput(parameterKeys::TargetNowPos, mTargetNowPos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsPassTarget, mIsPassTarget);
}

void ExecuteBSAActionInvokerBase::bindParameters() {
    bindIntSetting(parameterKeys::ResultPolicy, mResultPolicy);
    bindIntSetting(parameterKeys::ActionSlot, mActionSlot);
}

void ExecuteBSASetTargetBBRangeKeepMoveCommon::bindParameters() {
    bindBoolSetting(parameterKeys::UseAttackPositionASMovePosition, mUseAttackPositionASMovePosition);
    bindStringSetting(parameterKeys::TargetPosition, mTargetPosition);
    bindStringSetting(parameterKeys::TargetDir, mTargetDir);
    bindStringSetting(parameterKeys::TargetDistance, mTargetDistance);
    bindStringSetting(parameterKeys::TargetDistanceXZ, mTargetDistanceXZ);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void ExecuteBattlePresentationUpdateGanonBattleState::bindParameters() {
    bindIntInput(parameterKeys::EffectStateType, mEffectStateType);
    bindIntInput(parameterKeys::SequenceType, mSequenceType);
}

}  // namespace game::ai
