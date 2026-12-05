#include "game/ai/gameAutoNodeParameters03.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASTriggerEvent[] = "ASTriggerEvent";
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char AfterTerrorTimer[] = "AfterTerrorTimer";
inline constexpr char AllModifier[] = "AllModifier";
inline constexpr char Angular[] = "Angular";
inline constexpr char ApplyToEmitter[] = "ApplyToEmitter";
inline constexpr char ApplyToReceiver[] = "ApplyToReceiver";
inline constexpr char BBKeyName[] = "BBKeyName";
inline constexpr char BaseFrameTime[] = "BaseFrameTime";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BlackboardType[] = "BlackboardType";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char BusyUntilFinish[] = "BusyUntilFinish";
inline constexpr char BusyUntilFinished[] = "BusyUntilFinished";
inline constexpr char CalcOnXZPlane[] = "CalcOnXZPlane";
inline constexpr char ClientName[] = "ClientName";
inline constexpr char ClipDurationFrame[] = "ClipDurationFrame";
inline constexpr char ClipLocalFrame[] = "ClipLocalFrame";
inline constexpr char ContainRoaming[] = "ContainRoaming";
inline constexpr char DamageReactionOnly[] = "DamageReactionOnly";
inline constexpr char DirectionAngle[] = "DirectionAngle";
inline constexpr char DispError[] = "DispError";
inline constexpr char ElapsedFrameTime[] = "ElapsedFrameTime";
inline constexpr char EnableChemicalDamageReaction[] = "EnableChemicalDamageReaction";
inline constexpr char ExactMatch[] = "ExactMatch";
inline constexpr char ExecuteOnce[] = "ExecuteOnce";
inline constexpr char F32[] = "F32";
inline constexpr char ForceActionSequenceChange[] = "ForceActionSequenceChange";
inline constexpr char FromVector[] = "FromVector";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char IgnorePauseBrain[] = "IgnorePauseBrain";
inline constexpr char Index[] = "Index";
inline constexpr char IsArrived[] = "IsArrived";
inline constexpr char IsCalcSquareDistance[] = "IsCalcSquareDistance";
inline constexpr char IsCalcXZDistance[] = "IsCalcXZDistance";
inline constexpr char IsCheckCanTransitionAIScheduleBehavior[] = "IsCheckCanTransitionAIScheduleBehavior";
inline constexpr char IsCheckSecurityGuard[] = "IsCheckSecurityGuard";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsFinished[] = "IsFinished";
inline constexpr char IsForeachActor[] = "IsForeachActor";
inline constexpr char IsIgnoreSameCommand[] = "IsIgnoreSameCommand";
inline constexpr char IsJudgeBrainAlerted[] = "IsJudgeBrainAlerted";
inline constexpr char IsModifyMotionType[] = "IsModifyMotionType";
inline constexpr char IsModifyMoveState[] = "IsModifyMoveState";
inline constexpr char IsResetSpeedRate[] = "IsResetSpeedRate";
inline constexpr char IsResetSpeedRateOnLeave[] = "IsResetSpeedRateOnLeave";
inline constexpr char IsSetForwardSpeedZeroOnLeave[] = "IsSetForwardSpeedZeroOnLeave";
inline constexpr char IsShowDebugInfo[] = "IsShowDebugInfo";
inline constexpr char IsTriggered[] = "IsTriggered";
inline constexpr char IsUpdateDirectionAngleOnce[] = "IsUpdateDirectionAngleOnce";
inline constexpr char IsXZ[] = "IsXZ";
inline constexpr char KeepTerrorTimer[] = "KeepTerrorTimer";
inline constexpr char Key[] = "Key";
inline constexpr char Linear[] = "Linear";
inline constexpr char LinearVelocityMps[] = "LinearVelocityMps";
inline constexpr char Loop[] = "Loop";
inline constexpr char ModifierType[] = "ModifierType";
inline constexpr char MotionType[] = "MotionType";
inline constexpr char MoveOnlyXZ[] = "MoveOnlyXZ";
inline constexpr char MoveState[] = "MoveState";
inline constexpr char Output[] = "Output";
inline constexpr char Partial[] = "Partial";
inline constexpr char PercentComplete[] = "PercentComplete";
inline constexpr char PlayRate[] = "PlayRate";
inline constexpr char Posture[] = "Posture";
inline constexpr char RandomTimeMax[] = "RandomTimeMax";
inline constexpr char ReactionDelayTimer[] = "ReactionDelayTimer";
inline constexpr char RemainingFrameTime[] = "RemainingFrameTime";
inline constexpr char ResultBeforeFinish[] = "ResultBeforeFinish";
inline constexpr char ResultOnFinish[] = "ResultOnFinish";
inline constexpr char ResultPolicy[] = "ResultPolicy";
inline constexpr char RotateAngularSpeedRad[] = "RotateAngularSpeedRad";
inline constexpr char RotateLerpRatio[] = "RotateLerpRatio";
inline constexpr char S32[] = "S32";
inline constexpr char SetEnable[] = "SetEnable";
inline constexpr char Slot[] = "Slot";
inline constexpr char StartPosition[] = "StartPosition";
inline constexpr char TargetDirection[] = "TargetDirection";
inline constexpr char TargetDistance[] = "TargetDistance";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetWorldYDistance[] = "TargetWorldYDistance";
inline constexpr char ToVector[] = "ToVector";
inline constexpr char UntilFinishResult[] = "UntilFinishResult";
inline constexpr char UseAngularVelocityAndStickX[] = "UseAngularVelocityAndStickX";
inline constexpr char User[] = "User";
inline constexpr char ValidTime[] = "ValidTime";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char WaitBehavior[] = "WaitBehavior";
inline constexpr char WaitBehaviorPostTalkTimer[] = "WaitBehaviorPostTalkTimer";
inline constexpr char WaitMove[] = "WaitMove";
inline constexpr char WaitMovePostEventTimer[] = "WaitMovePostEventTimer";
inline constexpr char WaitMovePostTalkTimer[] = "WaitMovePostTalkTimer";
inline constexpr char deg[] = "deg";
inline constexpr char f32_X[] = "f32_X";
inline constexpr char f32_Y[] = "f32_Y";
inline constexpr char f32_Z[] = "f32_Z";
inline constexpr char rad[] = "rad";
}  // namespace parameterKeys

void QueryMathGetVectorLength::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void NpcCommonSetDirectionAngleToTargetModule::bindParameters() {
    bindBoolSetting(parameterKeys::ExecuteOnce, mExecuteOnce);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::DirectionAngle, mDirectionAngle);
}

void QueryMathCalcDirAndDistToTarget::bindParameters() {
    bindBoolSetting(parameterKeys::CalcOnXZPlane, mCalcOnXZPlane);
    bindVectorInput(parameterKeys::StartPosition, mStartPosition);
    bindVectorInput(parameterKeys::TargetPosition, mTargetPosition);
    bindVectorOutput(parameterKeys::TargetDirection, mTargetDirection);
    bindFloatOutput(parameterKeys::TargetDistance, mTargetDistance);
    bindFloatOutput(parameterKeys::TargetWorldYDistance, mTargetWorldYDistance);
}

void QueryAIScheduleGetTimer::bindParameters() {
    bindFloatOutput(parameterKeys::WaitMovePostTalkTimer, mWaitMovePostTalkTimer);
    bindFloatOutput(parameterKeys::WaitBehaviorPostTalkTimer, mWaitBehaviorPostTalkTimer);
    bindFloatOutput(parameterKeys::KeepTerrorTimer, mKeepTerrorTimer);
    bindFloatOutput(parameterKeys::AfterTerrorTimer, mAfterTerrorTimer);
    bindFloatOutput(parameterKeys::WaitMovePostEventTimer, mWaitMovePostEventTimer);
    bindFloatOutput(parameterKeys::ReactionDelayTimer, mReactionDelayTimer);
}

void AutoParamNode_804b4280::bindParameters() {
    bindFloatOutput(parameterKeys::PercentComplete, mPercentComplete);
    bindFloatOutput(parameterKeys::RemainingFrameTime, mRemainingFrameTime);
    bindFloatOutput(parameterKeys::ElapsedFrameTime, mElapsedFrameTime);
    bindFloatSetting(parameterKeys::BaseFrameTime, mBaseFrameTime);
    bindFloatSetting(parameterKeys::RandomTimeMax, mRandomTimeMax);
    bindIntSetting(parameterKeys::ResultBeforeFinish, mResultBeforeFinish);
    bindIntSetting(parameterKeys::ResultOnFinish, mResultOnFinish);
}

void QueryMathDeg2Rad::bindParameters() {
    bindFloatInput(parameterKeys::deg, mdeg);
    bindFloatOutput(parameterKeys::rad, mrad);
}

void QueryEventPerformerGetTimelineClipInfo::bindParameters() {
    bindFloatOutput(parameterKeys::ClipLocalFrame, mClipLocalFrame);
    bindFloatOutput(parameterKeys::ClipDurationFrame, mClipDurationFrame);
}

void QueryMathVector3fGetElements::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindFloatOutput(parameterKeys::f32_X, mf32_X);
    bindFloatOutput(parameterKeys::f32_Y, mf32_Y);
    bindFloatOutput(parameterKeys::f32_Z, mf32_Z);
}

void AIScheduleActionReflectSpeedModule::bindParameters() {
    bindBoolSetting(parameterKeys::MoveOnlyXZ, mMoveOnlyXZ);
    bindBoolInput(parameterKeys::UseAngularVelocityAndStickX, mUseAngularVelocityAndStickX);
}

void OneShotAIScheduleResetPostTalkWait_804b4f90::bindParameters() {
    bindBoolSetting(parameterKeys::WaitBehavior, mWaitBehavior);
    bindBoolSetting(parameterKeys::WaitMove, mWaitMove);
}

void QueryNpcSecurityGuardIsSecurityMode::bindParameters() {
    bindBoolSetting(parameterKeys::IsJudgeBrainAlerted, mIsJudgeBrainAlerted);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleGetPosture::bindParameters() {
    bindBoolSetting(parameterKeys::IgnorePauseBrain, mIgnorePauseBrain);
    bindIntOutput(parameterKeys::Posture, mPosture);
}

void QueryASIsPlayingSpecifySkeletalAnimation::bindParameters() {
    bindBoolSetting(parameterKeys::ExactMatch, mExactMatch);
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotPerceptionSetEnableOrDisable::bindParameters() {
    bindBoolSetting(parameterKeys::ApplyToEmitter, mApplyToEmitter);
    bindBoolSetting(parameterKeys::ApplyToReceiver, mApplyToReceiver);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void QueryAIScheduleIsArrived::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckCanTransitionAIScheduleBehavior, mIsCheckCanTransitionAIScheduleBehavior);
    bindBoolSetting(parameterKeys::ContainRoaming, mContainRoaming);
    bindBoolOutput(parameterKeys::IsArrived, mIsArrived);
}

void QueryMathCalcVectorDistance::bindParameters() {
    bindBoolSetting(parameterKeys::IsCalcSquareDistance, mIsCalcSquareDistance);
    bindBoolSetting(parameterKeys::IsCalcXZDistance, mIsCalcXZDistance);
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryASIsCurrentCommandFinished::bindParameters() {
    bindStringSetting(parameterKeys::Partial, mPartial);
    bindBoolSetting(parameterKeys::Loop, mLoop);
    bindBoolOutput(parameterKeys::IsFinished, mIsFinished);
}

void ExecuteASPlay::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindFloatSetting(parameterKeys::PlayRate, mPlayRate);
    bindStringSetting(parameterKeys::Partial, mPartial);
    bindBoolSetting(parameterKeys::IsIgnoreSameCommand, mIsIgnoreSameCommand);
    bindBoolSetting(parameterKeys::BusyUntilFinished, mBusyUntilFinished);
}

void OneShotASPlay::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindFloatSetting(parameterKeys::PlayRate, mPlayRate);
    bindStringSetting(parameterKeys::Partial, mPartial);
    bindBoolSetting(parameterKeys::IsIgnoreSameCommand, mIsIgnoreSameCommand);
}

void OneShotASPlayASCommandOnlyPlug::bindParameters() {
    bindFloatSetting(parameterKeys::PlayRate, mPlayRate);
    bindStringSetting(parameterKeys::Partial, mPartial);
    bindBoolSetting(parameterKeys::IsIgnoreSameCommand, mIsIgnoreSameCommand);
    bindStringInput(parameterKeys::ASCommand, mASCommand);
}

void CommonExecuteStopAndPlayASModule::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindBoolSetting(parameterKeys::BusyUntilFinish, mBusyUntilFinish);
    bindBoolSetting(parameterKeys::IsIgnoreSameCommand, mIsIgnoreSameCommand);
}

void OneShotAIScheduleChangePhysicsSetting::bindParameters() {
    bindBoolSetting(parameterKeys::IsModifyMotionType, mIsModifyMotionType);
    bindBoolSetting(parameterKeys::IsModifyMoveState, mIsModifyMoveState);
    bindIntInput(parameterKeys::MotionType, mMotionType);
    bindIntInput(parameterKeys::MoveState, mMoveState);
}

void ExecutePhysicsCctSetForwardSpeedAndForwardSideVerticalSpeedRate::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetSpeedRateOnLeave, mIsResetSpeedRateOnLeave);
    bindBoolSetting(parameterKeys::IsSetForwardSpeedZeroOnLeave, mIsSetForwardSpeedZeroOnLeave);
    bindVectorInput(parameterKeys::LinearVelocityMps, mLinearVelocityMps);
}

void ExecuteAnimeDrivenMove::bindParameters() {
    bindBoolSetting(parameterKeys::Linear, mLinear);
    bindBoolSetting(parameterKeys::Angular, mAngular);
    bindBoolSetting(parameterKeys::IsResetSpeedRate, mIsResetSpeedRate);
    bindBoolSetting(parameterKeys::IsShowDebugInfo, mIsShowDebugInfo);
    bindFloatInput(parameterKeys::ValidTime, mValidTime);
}

void QueryPersonalityGetIsSoldier::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckSecurityGuard, mIsCheckSecurityGuard);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAIsReturnFromInterruptThisFrame::bindParameters() {
    bindBoolSetting(parameterKeys::DamageReactionOnly, mDamageReactionOnly);
    bindBoolSetting(parameterKeys::EnableChemicalDamageReaction, mEnableChemicalDamageReaction);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneshotTrySetBoolToASBlackboard::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void AutoParamNode_804b7590::bindParameters() {
    bindBoolSetting(parameterKeys::IsForeachActor, mIsForeachActor);
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
}

void ExecuteASSetDirectionAngleToTarget::bindParameters() {
    bindBoolSetting(parameterKeys::ExecuteOnce, mExecuteOnce);
    bindBoolSetting(parameterKeys::IsXZ, mIsXZ);
    bindStringSetting(parameterKeys::BBKeyName, mBBKeyName);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void OneShotPhysicsBoneModifierEnableAll::bindParameters() {
    bindBoolSetting(parameterKeys::AllModifier, mAllModifier);
    bindIntInput(parameterKeys::ModifierType, mModifierType);
    bindBoolInput(parameterKeys::SetEnable, mSetEnable);
}

void binary_reference::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindIntSetting(parameterKeys::UntilFinishResult, mUntilFinishResult);
    bindFloatSetting(parameterKeys::RotateAngularSpeedRad, mRotateAngularSpeedRad);
    bindFloatSetting(parameterKeys::RotateLerpRatio, mRotateLerpRatio);
    bindBoolSetting(parameterKeys::IsUpdateDirectionAngleOnce, mIsUpdateDirectionAngleOnce);
}

void QueryGetNonStructGameDataInt::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindIntOutput(parameterKeys::Value, mValue);
}

void OneShotHorseRequestSetEnableRideAttention::bindParameters() {
    bindIntSetting(parameterKeys::User, mUser);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotHorseRequestChangeEnableRideAttentionByName::bindParameters() {
    bindIntSetting(parameterKeys::User, mUser);
    bindStringSetting(parameterKeys::ClientName, mClientName);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void QueryGenericOutputS32::bindParameters() {
    bindIntSetting(parameterKeys::Output, mOutput);
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryBlackboardGetBoolNoError::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteBSASetInterruptActionVerb::bindParameters() {
    bindIntSetting(parameterKeys::ResultPolicy, mResultPolicy);
    bindIntSetting(parameterKeys::ActionSlot, mActionSlot);
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
}

void OneShotBSABrainVerbSetter::bindParameters() {
    bindBoolInput(parameterKeys::ForceActionSequenceChange, mForceActionSequenceChange);
    bindIntSetting(parameterKeys::BrainVerb, mBrainVerb);
}

void ExecuteBSASetActionVerb::bindParameters() {
    bindIntSetting(parameterKeys::ResultPolicy, mResultPolicy);
    bindIntSetting(parameterKeys::ActionSlot, mActionSlot);
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindStringInput(parameterKeys::ActionVerbVariation, mActionVerbVariation, false, false);
}

void QueryASGetTriggerEvent::bindParameters() {
    bindIntSetting(parameterKeys::ASTriggerEvent, mASTriggerEvent);
    bindIntSetting(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsTriggered, mIsTriggered);
}

}  // namespace game::ai
