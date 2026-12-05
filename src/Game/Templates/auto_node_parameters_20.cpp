#include "game/ai/gameAutoNodeParameters20.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASFrame[] = "ASFrame";
inline constexpr char AccelerateinputThreshold[] = "AccelerateinputThreshold";
inline constexpr char ActorFileName[] = "ActorFileName";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Angle[] = "Angle";
inline constexpr char AngularAxis[] = "AngularAxis";
inline constexpr char AngularVelocityFromDisplacement[] = "AngularVelocityFromDisplacement";
inline constexpr char AngularVelocityVec[] = "AngularVelocityVec";
inline constexpr char AnimName[] = "AnimName";
inline constexpr char Azimuth[] = "Azimuth";
inline constexpr char Bool[] = "Bool";
inline constexpr char CheckInterval[] = "CheckInterval";
inline constexpr char ClothWarpMode[] = "ClothWarpMode";
inline constexpr char Color[] = "Color";
inline constexpr char CompareOparator[] = "CompareOparator";
inline constexpr char CreateTime[] = "CreateTime";
inline constexpr char CurrDemoPaletteName[] = "CurrDemoPaletteName";
inline constexpr char CurrEnvPaletteName[] = "CurrEnvPaletteName";
inline constexpr char DecelerateInputThreshold[] = "DecelerateInputThreshold";
inline constexpr char ElapsedHour[] = "ElapsedHour";
inline constexpr char ElapsedMin[] = "ElapsedMin";
inline constexpr char ElapsedSec[] = "ElapsedSec";
inline constexpr char Elevation[] = "Elevation";
inline constexpr char F32[] = "F32";
inline constexpr char FirstPlayableSeconds[] = "FirstPlayableSeconds";
inline constexpr char FishCatchEventNameAdult[] = "FishCatchEventNameAdult";
inline constexpr char FishCatchEventNameChild[] = "FishCatchEventNameChild";
inline constexpr char ForceFadeFrame[] = "ForceFadeFrame";
inline constexpr char FromAlpha[] = "FromAlpha";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GameSafetySetting[] = "GameSafetySetting";
inline constexpr char GrepEnemyName[] = "GrepEnemyName";
inline constexpr char HitActorPosition[] = "HitActorPosition";
inline constexpr char HoldEventName[] = "HoldEventName";
inline constexpr char Hour[] = "Hour";
inline constexpr char IgnitionPos[] = "IgnitionPos";
inline constexpr char InDir[] = "InDir";
inline constexpr char InValidLiftTemporary[] = "InValidLiftTemporary";
inline constexpr char InitScale[] = "InitScale";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsActive[] = "IsActive";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsActorCreateRequest[] = "IsActorCreateRequest";
inline constexpr char IsBoomerang[] = "IsBoomerang";
inline constexpr char IsConflict[] = "IsConflict";
inline constexpr char IsDodgeNPC[] = "IsDodgeNPC";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnableDebugDraw[] = "IsEnableDebugDraw";
inline constexpr char IsEnableFullKey[] = "IsEnableFullKey";
inline constexpr char IsEnableHandheld[] = "IsEnableHandheld";
inline constexpr char IsEnableJoyDual[] = "IsEnableJoyDual";
inline constexpr char IsEnableJoyLeft[] = "IsEnableJoyLeft";
inline constexpr char IsEnableJoyRight[] = "IsEnableJoyRight";
inline constexpr char IsImmTrans[] = "IsImmTrans";
inline constexpr char IsInverseInitDir[] = "IsInverseInitDir";
inline constexpr char IsJoyVertical[] = "IsJoyVertical";
inline constexpr char IsLastBattleRestartPos[] = "IsLastBattleRestartPos";
inline constexpr char IsMulAlpha[] = "IsMulAlpha";
inline constexpr char IsOver[] = "IsOver";
inline constexpr char IsPlaying[] = "IsPlaying";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsRandom[] = "IsRandom";
inline constexpr char IsResetTemporarySaveAfterLoad[] = "IsResetTemporarySaveAfterLoad";
inline constexpr char IsSetupNoPosVoice[] = "IsSetupNoPosVoice";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char LastAngularVelocity[] = "LastAngularVelocity";
inline constexpr char LastBattleStartPosName[] = "LastBattleStartPosName";
inline constexpr char LastLinearVelocity[] = "LastLinearVelocity";
inline constexpr char Length[] = "Length";
inline constexpr char LerpTime[] = "LerpTime";
inline constexpr char LimitAngleDeg[] = "LimitAngleDeg";
inline constexpr char LimitAngularVelocity[] = "LimitAngularVelocity";
inline constexpr char LinearVelocityFromDisplacement[] = "LinearVelocityFromDisplacement";
inline constexpr char MessageDemoPosType[] = "MessageDemoPosType";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char Min[] = "Min";
inline constexpr char Minute[] = "Minute";
inline constexpr char MoveBackInputThreshold[] = "MoveBackInputThreshold";
inline constexpr char NoGetFishEventNameAdult[] = "NoGetFishEventNameAdult";
inline constexpr char NoGetFishEventNameChild[] = "NoGetFishEventNameChild";
inline constexpr char Num[] = "Num";
inline constexpr char Offset[] = "Offset";
inline constexpr char OffsetType[] = "OffsetType";
inline constexpr char OverwriteEndFrame[] = "OverwriteEndFrame";
inline constexpr char OverwriteStartFrame[] = "OverwriteStartFrame";
inline constexpr char Partial[] = "Partial";
inline constexpr char PartialName[] = "PartialName";
inline constexpr char PlayableSeconds[] = "PlayableSeconds";
inline constexpr char PlayerForward[] = "PlayerForward";
inline constexpr char PlayerPosition[] = "PlayerPosition";
inline constexpr char Position[] = "Position";
inline constexpr char PositionsEnum[] = "PositionsEnum";
inline constexpr char PrevDemoPaletteName[] = "PrevDemoPaletteName";
inline constexpr char PrevEnvPaletteName[] = "PrevEnvPaletteName";
inline constexpr char RateEnd[] = "RateEnd";
inline constexpr char RateFrame[] = "RateFrame";
inline constexpr char RateStart[] = "RateStart";
inline constexpr char ResetDisableUntilUntraverse[] = "ResetDisableUntilUntraverse";
inline constexpr char ResetPreActorDeadFlag[] = "ResetPreActorDeadFlag";
inline constexpr char ResultDir[] = "ResultDir";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char Rot[] = "Rot";
inline constexpr char RotateLowerLimit[] = "RotateLowerLimit";
inline constexpr char S32[] = "S32";
inline constexpr char S32Base[] = "S32Base";
inline constexpr char SafetyPosition[] = "SafetyPosition";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char Sec[] = "Sec";
inline constexpr char SensorBodyControllerName[] = "SensorBodyControllerName";
inline constexpr char SensorControllerName[] = "SensorControllerName";
inline constexpr char ShootableState[] = "ShootableState";
inline constexpr char SonsoerBodyName[] = "SonsoerBodyName";
inline constexpr char Speaker[] = "Speaker";
inline constexpr char SpecifiedLayerNo[] = "SpecifiedLayerNo";
inline constexpr char Speed[] = "Speed";
inline constexpr char SpeedEnd[] = "SpeedEnd";
inline constexpr char SpeedStart[] = "SpeedStart";
inline constexpr char StartPosName[] = "StartPosName";
inline constexpr char StopInputFrames[] = "StopInputFrames";
inline constexpr char TimeOut[] = "TimeOut";
inline constexpr char ToAlpha[] = "ToAlpha";
inline constexpr char TransitionFrame[] = "TransitionFrame";
inline constexpr char TurnStickXInputThreshold[] = "TurnStickXInputThreshold";
inline constexpr char UpdateDeadFlag[] = "UpdateDeadFlag";
inline constexpr char UpdateDynamicPreActor[] = "UpdateDynamicPreActor";
inline constexpr char UpdateStaticPreActor[] = "UpdateStaticPreActor";
inline constexpr char WarpTargetKind[] = "WarpTargetKind";
inline constexpr char a[] = "a";
inline constexpr char b[] = "b";
inline constexpr char isHit[] = "isHit";
}  // namespace parameterKeys

void QueryRiderGetRidingTargetVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::LastLinearVelocity, mLastLinearVelocity);
    bindVectorOutput(parameterKeys::LinearVelocityFromDisplacement, mLinearVelocityFromDisplacement);
    bindVectorOutput(parameterKeys::LastAngularVelocity, mLastAngularVelocity);
    bindVectorOutput(parameterKeys::AngularVelocityFromDisplacement, mAngularVelocityFromDisplacement);
}

void OneshotSetFadeTypeToEventFade::bindParameters() {
    bindIntInput(parameterKeys::Color, mColor);
    bindIntInput(parameterKeys::Length, mLength);
}

void QuerySearchEventActorByNameAndGetActorPositionCalculatorPos::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindIntInput(parameterKeys::WarpTargetKind, mWarpTargetKind);
    bindIntInput(parameterKeys::PositionsEnum, mPositionsEnum);
    bindVectorInput(parameterKeys::PlayerPosition, mPlayerPosition);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void SeqQueryStartPosByName::bindParameters() {
    bindStringInput(parameterKeys::StartPosName, mStartPosName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Rot, mRot);
}

void SeqExecuteAddNonStructGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
}

void SeqOneShotSetSupportControllerStyle::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableHandheld, mIsEnableHandheld);
    bindBoolInput(parameterKeys::IsEnableFullKey, mIsEnableFullKey);
    bindBoolInput(parameterKeys::IsEnableJoyDual, mIsEnableJoyDual);
    bindBoolInput(parameterKeys::IsEnableJoyLeft, mIsEnableJoyLeft);
    bindBoolInput(parameterKeys::IsEnableJoyRight, mIsEnableJoyRight);
    bindBoolInput(parameterKeys::IsJoyVertical, mIsJoyVertical);
}

void QueryEnemyCheckEnableAttackFromPerceptionData::bindParameters() {
    bindBoolSetting(parameterKeys::IsEnableDebugDraw, mIsEnableDebugDraw);
    bindFloatInput(parameterKeys::Angle, mAngle);
    bindStringInput(parameterKeys::GrepEnemyName, mGrepEnemyName);
    bindBoolInput(parameterKeys::IsDodgeNPC, mIsDodgeNPC);
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
}

void QueryGameDataCheckElapsedNaviTime::bindParameters() {
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindIntInput(parameterKeys::ElapsedHour, mElapsedHour);
    bindIntInput(parameterKeys::ElapsedMin, mElapsedMin);
    bindIntInput(parameterKeys::ElapsedSec, mElapsedSec);
    bindBoolOutput(parameterKeys::IsOver, mIsOver);
}

void QueryMiniGameHitTargetGetPendulumAngularVelocity::bindParameters() {
    bindVectorInput(parameterKeys::AngularAxis, mAngularAxis);
    bindFloatInput(parameterKeys::LimitAngularVelocity, mLimitAngularVelocity);
    bindFloatInput(parameterKeys::LimitAngleDeg, mLimitAngleDeg);
    bindBoolInput(parameterKeys::IsInverseInitDir, mIsInverseInitDir);
    bindVectorOutput(parameterKeys::AngularVelocityVec, mAngularVelocityVec);
}

void QueryASGetHoldEventSwordCancel::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryNaviGetCautionLifePos::bindParameters() {
    bindVectorInput(parameterKeys::PlayerPosition, mPlayerPosition);
    bindVectorInput(parameterKeys::PlayerForward, mPlayerForward);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindIntOutput(parameterKeys::OffsetType, mOffsetType);
}

void QueryPhysicsCheckPlayerContactSongOfTimeBlock::bindParameters() {
    bindBoolOutput(parameterKeys::isHit, misHit);
    bindVectorOutput(parameterKeys::HitActorPosition, mHitActorPosition);
    bindVectorOutput(parameterKeys::SafetyPosition, mSafetyPosition);
}

void ExecutePlayerRide::bindParameters() {
    bindFloatInput(parameterKeys::AccelerateinputThreshold, mAccelerateinputThreshold);
    bindFloatInput(parameterKeys::DecelerateInputThreshold, mDecelerateInputThreshold);
    bindFloatInput(parameterKeys::StopInputFrames, mStopInputFrames);
    bindFloatInput(parameterKeys::MoveBackInputThreshold, mMoveBackInputThreshold);
    bindFloatInput(parameterKeys::TurnStickXInputThreshold, mTurnStickXInputThreshold);
}

void ExecuteWmSetCloudAlphaTransitionForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::FromAlpha, mFromAlpha);
    bindFloatInput(parameterKeys::ToAlpha, mToAlpha);
    bindFloatInput(parameterKeys::TransitionFrame, mTransitionFrame);
    bindBoolInput(parameterKeys::IsMulAlpha, mIsMulAlpha);
    bindIntInput(parameterKeys::SpecifiedLayerNo, mSpecifiedLayerNo);
}

void ExecuteWmSetDemoPaletteTransitionForTimeline::bindParameters() {
    bindStringInput(parameterKeys::PrevDemoPaletteName, mPrevDemoPaletteName);
    bindStringInput(parameterKeys::CurrDemoPaletteName, mCurrDemoPaletteName);
    bindFloatInput(parameterKeys::RateFrame, mRateFrame);
    bindFloatInput(parameterKeys::RateStart, mRateStart);
    bindFloatInput(parameterKeys::RateEnd, mRateEnd);
}

void ExecuteWmSetEnvPaletteTransitionForTimeline::bindParameters() {
    bindStringInput(parameterKeys::PrevEnvPaletteName, mPrevEnvPaletteName);
    bindStringInput(parameterKeys::CurrEnvPaletteName, mCurrEnvPaletteName);
    bindFloatInput(parameterKeys::RateFrame, mRateFrame);
    bindFloatInput(parameterKeys::RateStart, mRateStart);
    bindFloatInput(parameterKeys::RateEnd, mRateEnd);
}

void ExecuteWmSetWindTransitionForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::Azimuth, mAzimuth);
    bindFloatInput(parameterKeys::Elevation, mElevation);
    bindFloatInput(parameterKeys::SpeedStart, mSpeedStart);
    bindFloatInput(parameterKeys::SpeedEnd, mSpeedEnd);
    bindFloatInput(parameterKeys::TransitionFrame, mTransitionFrame);
}

void SeqExecuteUpdatePreActorFlag::bindParameters() {
    bindBoolInput(parameterKeys::UpdateStaticPreActor, mUpdateStaticPreActor);
    bindBoolInput(parameterKeys::UpdateDynamicPreActor, mUpdateDynamicPreActor);
    bindBoolInput(parameterKeys::UpdateDeadFlag, mUpdateDeadFlag);
    bindBoolInput(parameterKeys::ResetPreActorDeadFlag, mResetPreActorDeadFlag);
    bindBoolInput(parameterKeys::ResetDisableUntilUntraverse, mResetDisableUntilUntraverse);
}

void QueryCameraCheckIsCameraAnimeConflictCameraCollision::bindParameters() {
    bindIntInput(parameterKeys::CheckInterval, mCheckInterval);
    bindFloatInput(parameterKeys::OverwriteStartFrame, mOverwriteStartFrame);
    bindFloatInput(parameterKeys::OverwriteEndFrame, mOverwriteEndFrame);
    bindBoolOutput(parameterKeys::IsConflict, mIsConflict);
}

void QueryCheckTime::bindParameters() {
    bindIntInput(parameterKeys::Hour, mHour);
    bindIntInput(parameterKeys::Minute, mMinute);
    bindIntInput(parameterKeys::CompareOparator, mCompareOparator);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEventStarterLinkAnchorPosOffsetBasedOnAnchorDir::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorInput(parameterKeys::Offset, mOffset);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void ExecuteAutoSaveMgrTemporarySave::bindParameters() {
    bindBoolInput(parameterKeys::IsLastBattleRestartPos, mIsLastBattleRestartPos);
    bindStringInput(parameterKeys::LastBattleStartPosName, mLastBattleStartPosName);
    bindBoolInput(parameterKeys::IsResetTemporarySaveAfterLoad, mIsResetTemporarySaveAfterLoad);
    bindStringInput(parameterKeys::GameSafetySetting, mGameSafetySetting);
}

void ExecuteEventPlayerPlayASForTimeline::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindFloatInput(parameterKeys::ASFrame, mASFrame);
    bindIntInput(parameterKeys::ClothWarpMode, mClothWarpMode);
    bindFloatInput(parameterKeys::ForceFadeFrame, mForceFadeFrame);
}

void ExecutePlayerAttractObject::bindParameters() {
    bindStringInput(parameterKeys::SensorControllerName, mSensorControllerName);
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindBoolInput(parameterKeys::IsBoomerang, mIsBoomerang);
    bindBoolInput(parameterKeys::InValidLiftTemporary, mInValidLiftTemporary);
}

void ExecutePlayerFishing::bindParameters() {
    bindStringInput(parameterKeys::FishCatchEventNameChild, mFishCatchEventNameChild);
    bindStringInput(parameterKeys::FishCatchEventNameAdult, mFishCatchEventNameAdult);
    bindStringInput(parameterKeys::NoGetFishEventNameChild, mNoGetFishEventNameChild);
    bindStringInput(parameterKeys::NoGetFishEventNameAdult, mNoGetFishEventNameAdult);
}

void ExecuteWaitForActorPresence::bindParameters() {
    bindStringInput(parameterKeys::ActorFileName, mActorFileName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindBoolInput(parameterKeys::IsActorCreateRequest, mIsActorCreateRequest);
    bindFloatInput(parameterKeys::TimeOut, mTimeOut);
}

void ExecuteWmSetWindForFlowchart::bindParameters() {
    bindFloatInput(parameterKeys::Azimuth, mAzimuth);
    bindFloatInput(parameterKeys::Elevation, mElevation);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindBoolInput(parameterKeys::IsImmTrans, mIsImmTrans);
}

void ExecuteWmSetWindForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::Azimuth, mAzimuth);
    bindFloatInput(parameterKeys::Elevation, mElevation);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindBoolInput(parameterKeys::IsImmTrans, mIsImmTrans);
}

void OneShotPrepareScoreForFrog::bindParameters() {
    bindBoolInput(parameterKeys::IsRandom, mIsRandom);
    bindIntInput(parameterKeys::Num, mNum);
    bindFloatInput(parameterKeys::FirstPlayableSeconds, mFirstPlayableSeconds);
    bindFloatInput(parameterKeys::PlayableSeconds, mPlayableSeconds);
}

void OneShotRequestVisualOnlyTime::bindParameters() {
    bindIntInput(parameterKeys::Hour, mHour);
    bindIntInput(parameterKeys::Min, mMin);
    bindIntInput(parameterKeys::Sec, mSec);
    bindFloatInput(parameterKeys::LerpTime, mLerpTime);
}

void OneShotStartVoice::bindParameters() {
    bindStringInput(parameterKeys::MessageId, mMessageId);
    bindStringInput(parameterKeys::Speaker, mSpeaker);
    bindIntInput(parameterKeys::MessageDemoPosType, mMessageDemoPosType);
    bindBoolInput(parameterKeys::IsSetupNoPosVoice, mIsSetupNoPosVoice);
}

void QueryGetPosMoveToEventStarterLinkAnchorFrontDir::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryIsHitAbilityChangeAreaForSceneChange::bindParameters() {
    bindStringInput(parameterKeys::SensorBodyControllerName, mSensorBodyControllerName);
    bindStringInput(parameterKeys::SonsoerBodyName, mSonsoerBodyName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathF32Min2::bindParameters() {
    bindFloatInput(parameterKeys::a, ma);
    bindFloatInput(parameterKeys::b, mb);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryNaviGetLookDirYLimit::bindParameters() {
    bindVectorInput(parameterKeys::InDir, mInDir);
    bindFloatInput(parameterKeys::RotateLowerLimit, mRotateLowerLimit);
    bindVectorOutput(parameterKeys::ResultDir, mResultDir);
}

void QueryPlayerASIsActiveHoldEvent::bindParameters() {
    bindIntSetting(parameterKeys::PartialName, mPartialName);
    bindIntSetting(parameterKeys::HoldEventName, mHoldEventName);
    bindBoolOutput(parameterKeys::IsActive, mIsActive);
}

void QueryShooterIsShootableState::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntInput(parameterKeys::ShootableState, mShootableState);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsPlayingAnim::bindParameters() {
    bindStringInput(parameterKeys::AnimName, mAnimName);
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolOutput(parameterKeys::IsPlaying, mIsPlaying);
}

void SeqQueryMathLessS32::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindIntInput(parameterKeys::S32Base, mS32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteEventIgnitionShowItem::bindParameters() {
    bindVectorInput(parameterKeys::IgnitionPos, mIgnitionPos);
    bindFloatInput(parameterKeys::InitScale, mInitScale);
    bindFloatInput(parameterKeys::CreateTime, mCreateTime);
}

}  // namespace game::ai
