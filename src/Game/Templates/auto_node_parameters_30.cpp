#include "game/ai/gameAutoNodeParameters30.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASFrame[] = "ASFrame";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorState[] = "ActorState";
inline constexpr char AddYVelocity[] = "AddYVelocity";
inline constexpr char AngleMax[] = "AngleMax";
inline constexpr char AngleMin[] = "AngleMin";
inline constexpr char AnimeFrame[] = "AnimeFrame";
inline constexpr char AppearEffectName[] = "AppearEffectName";
inline constexpr char AppearPos[] = "AppearPos";
inline constexpr char AttachmentName[] = "AttachmentName";
inline constexpr char BaseDist[] = "BaseDist";
inline constexpr char Category[] = "Category";
inline constexpr char CeilingEffectName[] = "CeilingEffectName";
inline constexpr char CheckAngle[] = "CheckAngle";
inline constexpr char CheckAngle_Player[] = "CheckAngle_Player";
inline constexpr char CheckPos[] = "CheckPos";
inline constexpr char Color[] = "Color";
inline constexpr char Command[] = "Command";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char DeeathReason[] = "DeeathReason";
inline constexpr char DelayChange[] = "DelayChange";
inline constexpr char DropAngularVelocityScale[] = "DropAngularVelocityScale";
inline constexpr char DropPosOffset[] = "DropPosOffset";
inline constexpr char DropSpeedXZMpf[] = "DropSpeedXZMpf";
inline constexpr char DropSpeedYMpf[] = "DropSpeedYMpf";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char ElapsedFrameTime[] = "ElapsedFrameTime";
inline constexpr char EndEffectKeyName[] = "EndEffectKeyName";
inline constexpr char EndIndex[] = "EndIndex";
inline constexpr char EquipmentName[] = "EquipmentName";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char EscapeReversAngle[] = "EscapeReversAngle";
inline constexpr char Front[] = "Front";
inline constexpr char GoalPos[] = "GoalPos";
inline constexpr char GroundEffectName[] = "GroundEffectName";
inline constexpr char Group01[] = "Group01";
inline constexpr char Group02[] = "Group02";
inline constexpr char HitEffectKeyName[] = "HitEffectKeyName";
inline constexpr char HomePos[] = "HomePos";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InterpFrame[] = "InterpFrame";
inline constexpr char InterpolateScale[] = "InterpolateScale";
inline constexpr char IsAllSlot[] = "IsAllSlot";
inline constexpr char IsAutoCalcWindLength[] = "IsAutoCalcWindLength";
inline constexpr char IsBoss[] = "IsBoss";
inline constexpr char IsCheckLimitHeight[] = "IsCheckLimitHeight";
inline constexpr char IsCheckReachable[] = "IsCheckReachable";
inline constexpr char IsConstraint[] = "IsConstraint";
inline constexpr char IsEmitOnEvent[] = "IsEmitOnEvent";
inline constexpr char IsEnableDrawIn3D[] = "IsEnableDrawIn3D";
inline constexpr char IsEnablePartialMorph[] = "IsEnablePartialMorph";
inline constexpr char IsFinishLavaEffect[] = "IsFinishLavaEffect";
inline constexpr char IsFixed[] = "IsFixed";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsMemoryEquipment[] = "IsMemoryEquipment";
inline constexpr char IsPlayerHit[] = "IsPlayerHit";
inline constexpr char IsProcWindChemical[] = "IsProcWindChemical";
inline constexpr char IsPushedPouchAndSpecifiedEquipIndex[] = "IsPushedPouchAndSpecifiedEquipIndex";
inline constexpr char IsRequestPreserve[] = "IsRequestPreserve";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsSetUpWithOpenState[] = "IsSetUpWithOpenState";
inline constexpr char IsTowerBreak[] = "IsTowerBreak";
inline constexpr char IsUpdateFromActorLink[] = "IsUpdateFromActorLink";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVolPathEnable[] = "IsVolPathEnable";
inline constexpr char IsWait[] = "IsWait";
inline constexpr char Key[] = "Key";
inline constexpr char KnockBackDir[] = "KnockBackDir";
inline constexpr char KnockBackDist[] = "KnockBackDist";
inline constexpr char Label[] = "Label";
inline constexpr char LimitMaxHeight[] = "LimitMaxHeight";
inline constexpr char LinearVelReduceRatio[] = "LinearVelReduceRatio";
inline constexpr char Message[] = "Message";
inline constexpr char MoveApproach[] = "MoveApproach";
inline constexpr char MoveDistance[] = "MoveDistance";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveTargetPos[] = "MoveTargetPos";
inline constexpr char NewTargetDistance[] = "NewTargetDistance";
inline constexpr char NoSpoutWaitStateIndex[] = "NoSpoutWaitStateIndex";
inline constexpr char OmenEffectKeyName[] = "OmenEffectKeyName";
inline constexpr char OpenMoveAxis[] = "OpenMoveAxis";
inline constexpr char Partial[] = "Partial";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char PlayerPos[] = "PlayerPos";
inline constexpr char PortalEffectName[] = "PortalEffectName";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Priority[] = "Priority";
inline constexpr char Radial[] = "Radial";
inline constexpr char ReceivedVolvagiaMessageRequestType[] = "ReceivedVolvagiaMessageRequestType";
inline constexpr char RepathDistance[] = "RepathDistance";
inline constexpr char RequestPathCheckCycle[] = "RequestPathCheckCycle";
inline constexpr char ResetAll[] = "ResetAll";
inline constexpr char RotateDir[] = "RotateDir";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char Size[] = "Size";
inline constexpr char SkipUpdateUntilNextCommand[] = "SkipUpdateUntilNextCommand";
inline constexpr char SkipUpdateUntilNextCommandAfterFinish[] = "SkipUpdateUntilNextCommandAfterFinish";
inline constexpr char SlotIdx[] = "SlotIdx";
inline constexpr char SpCameraType[] = "SpCameraType";
inline constexpr char Speed[] = "Speed";
inline constexpr char SpoutEndStateIndex[] = "SpoutEndStateIndex";
inline constexpr char SpoutStateIndex[] = "SpoutStateIndex";
inline constexpr char SpoutedWaitStateIndex[] = "SpoutedWaitStateIndex";
inline constexpr char StartEffectKeyName[] = "StartEffectKeyName";
inline constexpr char StartIndex[] = "StartIndex";
inline constexpr char SubContent[] = "SubContent";
inline constexpr char TargetDistXZ[] = "TargetDistXZ";
inline constexpr char TargetHeight[] = "TargetHeight";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Time[] = "Time";
inline constexpr char Variation[] = "Variation";
inline constexpr char WaitMax[] = "WaitMax";
inline constexpr char WaitMin[] = "WaitMin";
inline constexpr char WindDir[] = "WindDir";
inline constexpr char WindLength[] = "WindLength";
inline constexpr char WindMaxLength[] = "WindMaxLength";
inline constexpr char WindPosition[] = "WindPosition";
}  // namespace parameterKeys

void ExecuteTargetRequestSituationLockOnToSelf::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::Priority, mPriority);
    bindIntInput(parameterKeys::Variation, mVariation);
    bindFloatInput(parameterKeys::InterpolateScale, mInterpolateScale);
}

void ExecuteTargetRequestSpCameraAnmToSelf::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::SpCameraType, mSpCameraType);
}

void ExecuteTektiteJumpWaitPosition::bindParameters() {
    bindVectorInput(parameterKeys::HomePos, mHomePos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteTektiteVolumeStatsPathFinding::bindParameters() {
    bindVectorInput(parameterKeys::HomePos, mHomePos);
    bindBoolInput(parameterKeys::IsVolPathEnable, mIsVolPathEnable);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteTektiteWanderWait::bindParameters() {
    bindFloatInput(parameterKeys::WaitMin, mWaitMin);
    bindFloatInput(parameterKeys::WaitMax, mWaitMax);
    bindFloatInput(parameterKeys::AngleMin, mAngleMin);
    bindFloatInput(parameterKeys::AngleMax, mAngleMax);
    bindBoolOutput(parameterKeys::IsWait, mIsWait);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteTorchSlugEscapeMove::bindParameters() {
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::EscapeReversAngle, mEscapeReversAngle);
    bindFloatInput(parameterKeys::MoveApproach, mMoveApproach);
    bindFloatInput(parameterKeys::LinearVelReduceRatio, mLinearVelReduceRatio);
    bindVectorOutput(parameterKeys::MoveTargetPos, mMoveTargetPos);
}

void ExecuteTorchSlugKnockBack::bindParameters() {
    bindVectorInput(parameterKeys::KnockBackDir, mKnockBackDir);
    bindFloatInput(parameterKeys::Time, mTime);
    bindFloatInput(parameterKeys::KnockBackDist, mKnockBackDist);
}

void ExecuteTwinrovaDamageFieldAI::bindParameters() {
    bindStringSetting(parameterKeys::StartEffectKeyName, mStartEffectKeyName);
    bindStringSetting(parameterKeys::HitEffectKeyName, mHitEffectKeyName);
    bindStringSetting(parameterKeys::EndEffectKeyName, mEndEffectKeyName);
    bindStringSetting(parameterKeys::OmenEffectKeyName, mOmenEffectKeyName);
    bindFloatOutput(parameterKeys::ElapsedFrameTime, mElapsedFrameTime);
}

void ExecuteTwistCorridor::bindParameters() {
    bindVectorInput(parameterKeys::CheckPos, mCheckPos);
    bindFloatInput(parameterKeys::RotateDir, mRotateDir);
    bindVectorInput(parameterKeys::PlayerPos, mPlayerPos);
    bindFloatInput(parameterKeys::InterpFrame, mInterpFrame);
    bindFloatOutput(parameterKeys::AnimeFrame, mAnimeFrame);
    bindBoolOutput(parameterKeys::IsConstraint, mIsConstraint);
}

void ExecuteUpDownLiftDeathCheckAndRequest::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckLimitHeight, mIsCheckLimitHeight);
    bindFloatSetting(parameterKeys::LimitMaxHeight, mLimitMaxHeight);
    bindFloatInput(parameterKeys::CheckAngle, mCheckAngle);
    bindFloatInput(parameterKeys::CheckAngle_Player, mCheckAngle_Player);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindBoolOutput(parameterKeys::IsPlayerHit, mIsPlayerHit);
}

void ExecuteUpdateFireTempleLavaSoundShape::bindParameters() {
    bindIntInput(parameterKeys::ActorState, mActorState);
    bindIntInput(parameterKeys::NoSpoutWaitStateIndex, mNoSpoutWaitStateIndex);
    bindIntInput(parameterKeys::SpoutStateIndex, mSpoutStateIndex);
    bindIntInput(parameterKeys::SpoutedWaitStateIndex, mSpoutedWaitStateIndex);
    bindIntInput(parameterKeys::SpoutEndStateIndex, mSpoutEndStateIndex);
}

void ExecuteVisibleOnOffEffect::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Category, mCategory);
    bindBoolInput(parameterKeys::IsEmitOnEvent, mIsEmitOnEvent);
}

void ExecuteVolvagiaAppearSignReceiveMessage::bindParameters() {
    bindIntOutput(parameterKeys::ReceivedVolvagiaMessageRequestType, mReceivedVolvagiaMessageRequestType);
    bindVectorOutput(parameterKeys::AppearPos, mAppearPos);
    bindBoolOutput(parameterKeys::IsFinishLavaEffect, mIsFinishLavaEffect);
}

void ExecuteVolvagiaCalcAnimeDrivenTurn::bindParameters() {
    bindFloatInput(parameterKeys::TargetHeight, mTargetHeight);
    bindFloatInput(parameterKeys::AddYVelocity, mAddYVelocity);
}

void ExecuteWallmasterAppearEffectEmit::bindParameters() {
    bindStringInput(parameterKeys::AppearEffectName, mAppearEffectName);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteWallmasterAttackSignEffectEmit::bindParameters() {
    bindStringInput(parameterKeys::CeilingEffectName, mCeilingEffectName);
    bindStringInput(parameterKeys::GroundEffectName, mGroundEffectName);
    bindStringInput(parameterKeys::PortalEffectName, mPortalEffectName);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteXLinkMorphaSplashEmit::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
    bindVectorInput(parameterKeys::Front, mFront);
}

void ExecuteXLinkMorphaVortexEmit::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindVectorInput(parameterKeys::Position, mPosition);
}

void PathFindingRequestPathIfGoalChangesWithTargetSlotModule::bindParameters() {
    bindFloatSetting(parameterKeys::RequestPathCheckCycle, mRequestPathCheckCycle);
    bindVectorInput(parameterKeys::GoalPos, mGoalPos);
    bindFloatInput(parameterKeys::RepathDistance, mRepathDistance);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void PathFindingRequestPathIfTargetSlotChangeWithTargetSlotModule::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void _LocalModule_3141d4b9dbd3Module::bindParameters() {
    bindFloatSetting(parameterKeys::BaseDist, mBaseDist);
    bindVectorSetting(parameterKeys::TargetPos, mTargetPos);
    bindFloatSetting(parameterKeys::TargetDistXZ, mTargetDistXZ);
    bindBoolSetting(parameterKeys::IsCheckReachable, mIsCheckReachable);
}

void _LocalModule_8fa3177099afModule::bindParameters() {
    bindFloatSetting(parameterKeys::NewTargetDistance, mNewTargetDistance);
    bindIntSetting(parameterKeys::SenseType, mSenseType);
}

void _LocalModule_9a4293976cceModule::bindParameters() {
    bindVectorInput(parameterKeys::WindPosition, mWindPosition);
    bindVectorInput(parameterKeys::WindDir, mWindDir);
    bindBoolInput(parameterKeys::IsProcWindChemical, mIsProcWindChemical);
    bindBoolInput(parameterKeys::IsAutoCalcWindLength, mIsAutoCalcWindLength);
    bindFloatInput(parameterKeys::WindMaxLength, mWindMaxLength);
    bindFloatOutput(parameterKeys::WindLength, mWindLength);
}

void executeDebugEntryString::bindParameters() {
    bindBoolSetting(parameterKeys::IsEnableDrawIn3D, mIsEnableDrawIn3D);
    bindStringInput(parameterKeys::Label, mLabel);
    bindVectorInput(parameterKeys::Pos, mPos);
    bindFloatInput(parameterKeys::Size, mSize);
    bindIntInput(parameterKeys::Color, mColor);
}

void OnShotStartWindFlowRadial::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::Radial, mRadial);
}

void OneShotAIScheduleReflectSectionFlagChange::bindParameters() {
    bindBoolSetting(parameterKeys::IsReverse, mIsReverse);
    bindIntInput(parameterKeys::StartIndex, mStartIndex);
    bindIntInput(parameterKeys::EndIndex, mEndIndex);
}

void OneShotASControllerResetPartial::bindParameters() {
    bindBoolSetting(parameterKeys::ResetAll, mResetAll);
    bindBoolInput(parameterKeys::IsEnablePartialMorph, mIsEnablePartialMorph);
    bindIntInput(parameterKeys::SlotIdx, mSlotIdx);
    bindBoolInput(parameterKeys::DelayChange, mDelayChange);
}

void OneShotASPlayWithSkipUpdate::bindParameters() {
    bindStringInput(parameterKeys::Command, mCommand);
    bindBoolInput(parameterKeys::SkipUpdateUntilNextCommand, mSkipUpdateUntilNextCommand);
    bindBoolInput(parameterKeys::SkipUpdateUntilNextCommandAfterFinish, mSkipUpdateUntilNextCommandAfterFinish);
}

void OneShotASSetFrame::bindParameters() {
    bindFloatInput(parameterKeys::ASFrame, mASFrame);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolInput(parameterKeys::IsAllSlot, mIsAllSlot);
}

void OneShotActorHolderTryConnectActorByKeyFromTargetInfo::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindStringInput(parameterKeys::Key, mKey);
}

void OneShotAppProgrammerErrorActorfilename::bindParameters() {
    bindStringInput(parameterKeys::SubContent, mSubContent);
    bindStringInput(parameterKeys::Message, mMessage);
}

void OneShotConvTargetToShooter::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
    bindBoolInput(parameterKeys::IsUpdateFromActorLink, mIsUpdateFromActorLink);
}

void OneShotDeathGuayOnProcedures::bindParameters() {
    bindBoolInput(parameterKeys::IsBoss, mIsBoss);
    bindBoolInput(parameterKeys::IsFixed, mIsFixed);
}

void OneShotDeathRequestDeathToTargetActor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::DeeathReason, mDeeathReason);
}

void OneShotDeleteSelectNameActor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

void OneShotDyingMessageShadowTemple::bindParameters() {
    bindBoolInput(parameterKeys::IsTowerBreak, mIsTowerBreak);
    bindBoolInput(parameterKeys::Group01, mGroup01);
    bindBoolInput(parameterKeys::Group02, mGroup02);
}

void OneShotDynamicShutterGroundConstraintSetting::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindVectorInput(parameterKeys::OpenMoveAxis, mOpenMoveAxis);
    bindFloatInput(parameterKeys::MoveDistance, mMoveDistance);
    bindBoolInput(parameterKeys::IsSetUpWithOpenState, mIsSetUpWithOpenState);
}

void OneShotEquipmentUserRequestCreateDynamicEquipmentFromBB::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
}

void OneShotEquipmentUserRequestCreateDynamicEquipmentIfUnequipped::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
    bindStringInput(parameterKeys::EquipmentName, mEquipmentName);
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
    bindStringInput(parameterKeys::AttachmentName, mAttachmentName);
    bindBoolInput(parameterKeys::IsPushedPouchAndSpecifiedEquipIndex, mIsPushedPouchAndSpecifiedEquipIndex);
}

void OneShotEquipmentUserRequestDropAll::bindParameters() {
    bindBoolSetting(parameterKeys::IsMemoryEquipment, mIsMemoryEquipment);
    bindFloatSetting(parameterKeys::DropAngularVelocityScale, mDropAngularVelocityScale);
    bindBoolSetting(parameterKeys::IsRequestPreserve, mIsRequestPreserve);
    bindFloatInput(parameterKeys::DropSpeedXZMpf, mDropSpeedXZMpf);
    bindFloatInput(parameterKeys::DropSpeedYMpf, mDropSpeedYMpf);
    bindVectorInput(parameterKeys::DropPosOffset, mDropPosOffset);
}

}  // namespace game::ai
