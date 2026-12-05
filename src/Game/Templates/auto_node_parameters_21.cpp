#include "game/ai/gameAutoNodeParameters21.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActiveHintSignType[] = "ActiveHintSignType";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AdultBancWithBanc[] = "AdultBancWithBanc";
inline constexpr char BalloonMessageType[] = "BalloonMessageType";
inline constexpr char Banc[] = "Banc";
inline constexpr char Bool[] = "Bool";
inline constexpr char CameraCollisionMode[] = "CameraCollisionMode";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char ChangeSpeed[] = "ChangeSpeed";
inline constexpr char ChildBancWithBed[] = "ChildBancWithBed";
inline constexpr char CurrDemoPaletteName[] = "CurrDemoPaletteName";
inline constexpr char Distance[] = "Distance";
inline constexpr char DurationSec[] = "DurationSec";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EnvPaletteName[] = "EnvPaletteName";
inline constexpr char EnvTimeTableName[] = "EnvTimeTableName";
inline constexpr char EventGreetType[] = "EventGreetType";
inline constexpr char Frame[] = "Frame";
inline constexpr char FrameNumber[] = "FrameNumber";
inline constexpr char Frames[] = "Frames";
inline constexpr char FromLightDarknessRate[] = "FromLightDarknessRate";
inline constexpr char GrabObjMoveState[] = "GrabObjMoveState";
inline constexpr char GrowthRateEnd[] = "GrowthRateEnd";
inline constexpr char GrowthRateStart[] = "GrowthRateStart";
inline constexpr char HasLiftGradeToPushPull[] = "HasLiftGradeToPushPull";
inline constexpr char HelloType[] = "HelloType";
inline constexpr char HookshotUpperState[] = "HookshotUpperState";
inline constexpr char Index[] = "Index";
inline constexpr char IsAccessFromBed[] = "IsAccessFromBed";
inline constexpr char IsApproachedLookAt[] = "IsApproachedLookAt";
inline constexpr char IsEnableAreaJudge[] = "IsEnableAreaJudge";
inline constexpr char IsEnableCalcSkip[] = "IsEnableCalcSkip";
inline constexpr char IsEnableForbidPushJob[] = "IsEnableForbidPushJob";
inline constexpr char IsEquipMiniGameActor[] = "IsEquipMiniGameActor";
inline constexpr char IsFarore[] = "IsFarore";
inline constexpr char IsFinishFirstDrawn[] = "IsFinishFirstDrawn";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsImmTrans[] = "IsImmTrans";
inline constexpr char IsInDungeon[] = "IsInDungeon";
inline constexpr char IsNeedRestartWait[] = "IsNeedRestartWait";
inline constexpr char IsNeedTurn[] = "IsNeedTurn";
inline constexpr char IsRequestLoadStatic[] = "IsRequestLoadStatic";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsSetCurrentEra[] = "IsSetCurrentEra";
inline constexpr char IsSpaceExist[] = "IsSpaceExist";
inline constexpr char IsStopOnSleep[] = "IsStopOnSleep";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsSwitchArriveEffect[] = "IsSwitchArriveEffect";
inline constexpr char IsTime[] = "IsTime";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char ItemNum[] = "ItemNum";
inline constexpr char NoDeleteDistanceIfStable[] = "NoDeleteDistanceIfStable";
inline constexpr char OnlyUseOtherFlag[] = "OnlyUseOtherFlag";
inline constexpr char PosX[] = "PosX";
inline constexpr char PosY[] = "PosY";
inline constexpr char Position[] = "Position";
inline constexpr char PrevDemoPaletteName[] = "PrevDemoPaletteName";
inline constexpr char Radius[] = "Radius";
inline constexpr char ResetGimmickOption[] = "ResetGimmickOption";
inline constexpr char RotY[] = "RotY";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char ShapeSeed[] = "ShapeSeed";
inline constexpr char Speed[] = "Speed";
inline constexpr char SubActionStatus[] = "SubActionStatus";
inline constexpr char TargetForwardInput[] = "TargetForwardInput";
inline constexpr char TargetID[] = "TargetID";
inline constexpr char TargetNormal[] = "TargetNormal";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosType[] = "TargetPosType";
inline constexpr char TimeHour[] = "TimeHour";
inline constexpr char TimeMin[] = "TimeMin";
inline constexpr char ToLightDarknessRate[] = "ToLightDarknessRate";
inline constexpr char TransitionFrame[] = "TransitionFrame";
inline constexpr char TraverseBasePos[] = "TraverseBasePos";
inline constexpr char TypeId[] = "TypeId";
inline constexpr char UIAnimationName[] = "UIAnimationName";
inline constexpr char UseItemInMiniGame[] = "UseItemInMiniGame";
inline constexpr char Vector[] = "Vector";
inline constexpr char Weather[] = "Weather";
inline constexpr char WitherRateEnd[] = "WitherRateEnd";
inline constexpr char WitherRateStart[] = "WitherRateStart";
inline constexpr char YRad[] = "YRad";
}  // namespace parameterKeys

void ExecuteEventPlayerSetItemForMiniGame::bindParameters() {
    bindIntInput(parameterKeys::UseItemInMiniGame, mUseItemInMiniGame);
    bindIntInput(parameterKeys::ItemNum, mItemNum);
    bindBoolInput(parameterKeys::IsEquipMiniGameActor, mIsEquipMiniGameActor);
}

void ExecuteFoliageSetGrowthForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::GrowthRateStart, mGrowthRateStart);
    bindFloatInput(parameterKeys::GrowthRateEnd, mGrowthRateEnd);
    bindFloatInput(parameterKeys::DurationSec, mDurationSec);
}

void ExecuteFoliageSetWitherForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::WitherRateStart, mWitherRateStart);
    bindFloatInput(parameterKeys::WitherRateEnd, mWitherRateEnd);
    bindFloatInput(parameterKeys::DurationSec, mDurationSec);
}

void ExecutePlayerRiderMovableBoxControl::bindParameters() {
    bindIntInput(parameterKeys::GrabObjMoveState, mGrabObjMoveState);
    bindIntInput(parameterKeys::TargetForwardInput, mTargetForwardInput);
    bindBoolInput(parameterKeys::HasLiftGradeToPushPull, mHasLiftGradeToPushPull);
}

void ExecutePlayerWarpVanish::bindParameters() {
    bindFloatInput(parameterKeys::Frame, mFrame);
    bindBoolInput(parameterKeys::IsFarore, mIsFarore);
    bindBoolInput(parameterKeys::IsReverse, mIsReverse);
}

void ExecuteWmSetCloudShape::bindParameters() {
    bindIntInput(parameterKeys::ShapeSeed, mShapeSeed);
    bindFloatInput(parameterKeys::PosX, mPosX);
    bindFloatInput(parameterKeys::PosY, mPosY);
}

void ExecuteWmSetDepthShadowTransitionForTimeline::bindParameters() {
    bindFloatInput(parameterKeys::FromLightDarknessRate, mFromLightDarknessRate);
    bindFloatInput(parameterKeys::ToLightDarknessRate, mToLightDarknessRate);
    bindFloatInput(parameterKeys::TransitionFrame, mTransitionFrame);
}

void ExecuteWmSetEnvPaletteForFlowchart::bindParameters() {
    bindStringInput(parameterKeys::EnvPaletteName, mEnvPaletteName);
    bindStringInput(parameterKeys::EnvTimeTableName, mEnvTimeTableName);
    bindIntInput(parameterKeys::ChangeSpeed, mChangeSpeed);
}

void ExecuteWmSetEnvPaletteForTimeline::bindParameters() {
    bindStringInput(parameterKeys::EnvPaletteName, mEnvPaletteName);
    bindStringInput(parameterKeys::EnvTimeTableName, mEnvTimeTableName);
    bindIntInput(parameterKeys::ChangeSpeed, mChangeSpeed);
}

void ExecuteWmSetWorldBaseParamForTimeline::bindParameters() {
    bindBoolInput(parameterKeys::IsTime, mIsTime);
    bindIntInput(parameterKeys::TimeHour, mTimeHour);
    bindIntInput(parameterKeys::TimeMin, mTimeMin);
}

void OneShotAddNPCTalkCountNeedOtherFlag::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntInput(parameterKeys::Frame, mFrame);
    bindBoolInput(parameterKeys::OnlyUseOtherFlag, mOnlyUseOtherFlag);
}

void OneShotFaroreWindEmitStartEffect::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::YRad, mYRad);
    bindBoolInput(parameterKeys::IsSwitchArriveEffect, mIsSwitchArriveEffect);
}

void OneShotPhysicsElasticBodyOperationApplySphereForceImmediate::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindFloatInput(parameterKeys::Speed, mSpeed);
}

void OneShotRequestOwnedHorseForceChangeBanc::bindParameters() {
    bindStringInput(parameterKeys::Banc, mBanc);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::RotY, mRotY);
}

void OneShotRequestSendDailyReportScreenShot::bindParameters() {
    bindIntInput(parameterKeys::Frame, mFrame);
    bindStringInput(parameterKeys::TypeId, mTypeId);
    bindStringInput(parameterKeys::TargetID, mTargetID);
}

void OneShotRequestStopAnimationToLayout::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::UIAnimationName, mUIAnimationName);
    bindFloatInput(parameterKeys::FrameNumber, mFrameNumber);
}

void OneShotSetDreamWorldWarpPoint::bindParameters() {
    bindBoolInput(parameterKeys::IsAccessFromBed, mIsAccessFromBed);
    bindStringInput(parameterKeys::ChildBancWithBed, mChildBancWithBed);
    bindStringInput(parameterKeys::AdultBancWithBanc, mAdultBancWithBanc);
}

void OneShotWmSetDemoPaletteForFlowchart::bindParameters() {
    bindStringInput(parameterKeys::PrevDemoPaletteName, mPrevDemoPaletteName);
    bindStringInput(parameterKeys::CurrDemoPaletteName, mCurrDemoPaletteName);
    bindIntInput(parameterKeys::Frames, mFrames);
}

void OneShotWmSetWeatherForFlowchart::bindParameters() {
    bindStringInput(parameterKeys::Weather, mWeather);
    bindBoolInput(parameterKeys::IsImmTrans, mIsImmTrans);
    bindIntInput(parameterKeys::ChangeSpeed, mChangeSpeed);
}

void OneshotHandIKSetExternalTarget::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::TargetNormal, mTargetNormal);
}

void SeqExecuteDeleteActorByResetGimmick::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindFloatInput(parameterKeys::NoDeleteDistanceIfStable, mNoDeleteDistanceIfStable);
    bindIntInput(parameterKeys::ResetGimmickOption, mResetGimmickOption);
}

void SeqOneShotInitializeLODModule::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableCalcSkip, mIsEnableCalcSkip);
    bindBoolInput(parameterKeys::IsEnableAreaJudge, mIsEnableAreaJudge);
    bindBoolInput(parameterKeys::IsEnableForbidPushJob, mIsEnableForbidPushJob);
}

void SeqOneShotLoadBancLoadMgr::bindParameters() {
    bindVectorInput(parameterKeys::TraverseBasePos, mTraverseBasePos);
    bindBoolInput(parameterKeys::IsRequestLoadStatic, mIsRequestLoadStatic);
    bindBoolInput(parameterKeys::IsStopOnSleep, mIsStopOnSleep);
}

void QueryFishBlueFindTarget::bindParameters() {
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryHasFaroreWindPoint::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::IsSetCurrentEra, mIsSetCurrentEra);
}

void QueryNaviDecideTargetPos::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindIntOutput(parameterKeys::TargetPosType, mTargetPosType);
}

void QueryNaviGetPosOcarinaPlaying::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::IsSpaceExist, mIsSpaceExist);
}

void QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPouchPlayerASInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsNeedTurn, mIsNeedTurn);
    bindBoolOutput(parameterKeys::IsNeedRestartWait, mIsNeedRestartWait);
}

void QueryWarpMgrIsForbidWarpPointFaroreWind::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::IsInDungeon, mIsInDungeon);
}

void SeqQueryIsCreatedPouchPlayerChild::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecutePlayerCalcHookshotUpperAnim::bindParameters() {
    bindIntInput(parameterKeys::HookshotUpperState, mHookshotUpperState);
    bindBoolOutput(parameterKeys::IsFinishFirstDrawn, mIsFinishFirstDrawn);
}

void QueryCameraOutputCameraCollisionMode::bindParameters() {
    bindBoolInput(parameterKeys::IsApproachedLookAt, mIsApproachedLookAt);
    bindIntOutput(parameterKeys::CameraCollisionMode, mCameraCollisionMode);
}

void QueryCheckRayCastForBasedOnLookAt::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryEquipmentPlayerIsOnSubActionStatus::bindParameters() {
    bindIntInput(parameterKeys::SubActionStatus, mSubActionStatus);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEventGreetTypeToHelloType::bindParameters() {
    bindIntInput(parameterKeys::EventGreetType, mEventGreetType);
    bindIntOutput(parameterKeys::HelloType, mHelloType);
}

void QueryGameDataGetHavePlayedNaviBalloonMessage::bindParameters() {
    bindIntInput(parameterKeys::BalloonMessageType, mBalloonMessageType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsActiveNaviHintSign::bindParameters() {
    bindIntInput(parameterKeys::ActiveHintSignType, mActiveHintSignType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsHorseEponaNear::bindParameters() {
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
