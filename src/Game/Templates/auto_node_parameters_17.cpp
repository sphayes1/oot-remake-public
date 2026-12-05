#include "game/ai/gameAutoNodeParameters17.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActiveContactPointNum[] = "ActiveContactPointNum";
inline constexpr char Angle[] = "Angle";
inline constexpr char AntiChatteringRatioIn[] = "AntiChatteringRatioIn";
inline constexpr char AntiChatteringRatioOut[] = "AntiChatteringRatioOut";
inline constexpr char AttentionPos[] = "AttentionPos";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char Bool[] = "Bool";
inline constexpr char BootEventName[] = "BootEventName";
inline constexpr char CameraName[] = "CameraName";
inline constexpr char CheckAngle[] = "CheckAngle";
inline constexpr char CheckDist[] = "CheckDist";
inline constexpr char CheckRadius[] = "CheckRadius";
inline constexpr char Degree[] = "Degree";
inline constexpr char DirectFar[] = "DirectFar";
inline constexpr char DirectNear[] = "DirectNear";
inline constexpr char DisappearAnim[] = "DisappearAnim";
inline constexpr char DispError[] = "DispError";
inline constexpr char DisplayFrame[] = "DisplayFrame";
inline constexpr char Distance[] = "Distance";
inline constexpr char Enable[] = "Enable";
inline constexpr char EntityAlias[] = "EntityAlias";
inline constexpr char EnvSet[] = "EnvSet";
inline constexpr char FadeType[] = "FadeType";
inline constexpr char FarDistance[] = "FarDistance";
inline constexpr char FirstCameraPos[] = "FirstCameraPos";
inline constexpr char ForceDir[] = "ForceDir";
inline constexpr char ForwardRate[] = "ForwardRate";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char HitAffiliation[] = "HitAffiliation";
inline constexpr char Hour[] = "Hour";
inline constexpr char InScreen[] = "InScreen";
inline constexpr char Index[] = "Index";
inline constexpr char Input[] = "Input";
inline constexpr char Int[] = "Int";
inline constexpr char IntBase[] = "IntBase";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsAtHit[] = "IsAtHit";
inline constexpr char IsAutoSave[] = "IsAutoSave";
inline constexpr char IsBancParamValue[] = "IsBancParamValue";
inline constexpr char IsCorrectedTargetPos[] = "IsCorrectedTargetPos";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDirectSetFar[] = "IsDirectSetFar";
inline constexpr char IsDirectSetNear[] = "IsDirectSetNear";
inline constexpr char IsDisplayHeart[] = "IsDisplayHeart";
inline constexpr char IsDispleMP[] = "IsDispleMP";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsEnableDebugDraw[] = "IsEnableDebugDraw";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsForDemo[] = "IsForDemo";
inline constexpr char IsMQModeExist[] = "IsMQModeExist";
inline constexpr char IsMiniMap[] = "IsMiniMap";
inline constexpr char IsNoChangeDisplayByEventPlayerExtension[] = "IsNoChangeDisplayByEventPlayerExtension";
inline constexpr char IsNoIcon[] = "IsNoIcon";
inline constexpr char IsOnDayChange[] = "IsOnDayChange";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsTrig[] = "IsTrig";
inline constexpr char IsUseInitialVelocity[] = "IsUseInitialVelocity";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidAttack[] = "IsValidAttack";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char IsXZ[] = "IsXZ";
inline constexpr char Label[] = "Label";
inline constexpr char LogicBlackboardType[] = "LogicBlackboardType";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
inline constexpr char Minute[] = "Minute";
inline constexpr char ModelSceneType[] = "ModelSceneType";
inline constexpr char Mstxt[] = "Mstxt";
inline constexpr char Name[] = "Name";
inline constexpr char NearDistance[] = "NearDistance";
inline constexpr char NoResetFlag[] = "NoResetFlag";
inline constexpr char Partial[] = "Partial";
inline constexpr char PlaneCenterPos[] = "PlaneCenterPos";
inline constexpr char PlaneNormal[] = "PlaneNormal";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char PreDisappearTime[] = "PreDisappearTime";
inline constexpr char Range[] = "Range";
inline constexpr char Result[] = "Result";
inline constexpr char RootPos[] = "RootPos";
inline constexpr char RunSpeed[] = "RunSpeed";
inline constexpr char SceneConfig[] = "SceneConfig";
inline constexpr char SceneEnv[] = "SceneEnv";
inline constexpr char SceneName[] = "SceneName";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartThrowPos[] = "StartThrowPos";
inline constexpr char SubLayerSensor[] = "SubLayerSensor";
inline constexpr char Target[] = "Target";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Type[] = "Type";
inline constexpr char UpRate[] = "UpRate";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char VirtualKey[] = "VirtualKey";
inline constexpr char WalkSpeed[] = "WalkSpeed";
inline constexpr char forwad[] = "forwad";
inline constexpr char rad[] = "rad";
}  // namespace parameterKeys

void SeqQueryIsExistSave::bindParameters() {
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
    bindBoolOutput(parameterKeys::IsMQModeExist, mIsMQModeExist);
}

void ExecuteSkulltulaGoldEmitTime::bindParameters() {
    bindFloatInput(parameterKeys::PreDisappearTime, mPreDisappearTime);
    bindFloatInput(parameterKeys::DisappearAnim, mDisappearAnim);
}

void AutoParamNode_80c710b0::bindParameters() {
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindFloatInput(parameterKeys::NearDistance, mNearDistance);
    bindFloatInput(parameterKeys::FarDistance, mFarDistance);
    bindFloatInput(parameterKeys::WalkSpeed, mWalkSpeed);
    bindFloatInput(parameterKeys::RunSpeed, mRunSpeed);
    bindBoolInput(parameterKeys::IsUseInitialVelocity, mIsUseInitialVelocity);
    bindFloatOutput(parameterKeys::Speed, mSpeed);
}

void QueryGetActiveContactDataQueueNumPointByAlias::bindParameters() {
    bindIntInput(parameterKeys::EntityAlias, mEntityAlias);
    bindIntOutput(parameterKeys::ActiveContactPointNum, mActiveContactPointNum);
}

void QueryPlayerIsOnNoResetFlag::bindParameters() {
    bindIntInput(parameterKeys::NoResetFlag, mNoResetFlag);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsVirtualKeyTrig::bindParameters() {
    bindIntInput(parameterKeys::VirtualKey, mVirtualKey);
    bindBoolOutput(parameterKeys::IsTrig, mIsTrig);
}

void QueryPositionInScreen::bindParameters() {
    bindFloatInput(parameterKeys::CheckRadius, mCheckRadius);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::InScreen, mInScreen);
}

void SeqCalcSavePlayerForward::bindParameters() {
    bindFloatInput(parameterKeys::rad, mrad);
    bindVectorOutput(parameterKeys::forwad, mforwad);
}

void SeqQueryIsVisibleForScreenOnEvent::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolOutput(parameterKeys::IsVisible, mIsVisible);
}

void QueryGetNonStructGameDataVector3::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindVectorOutput(parameterKeys::Value, mValue);
}

void QueryASGetHoldEventLie::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void OneShotRequestBalloonMessageWithoutAISchedule::bindParameters() {
    bindStringInput(parameterKeys::Mstxt, mMstxt);
    bindStringInput(parameterKeys::Label, mLabel);
    bindFloatInput(parameterKeys::DisplayFrame, mDisplayFrame);
}

void ExecuteNaviPushMovementInfo::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindVectorInput(parameterKeys::Position, mPosition);
}

void ExecuteNaviSetArrivedPositionDiff::bindParameters() {
    bindVectorInput(parameterKeys::AttentionPos, mAttentionPos);
    bindVectorInput(parameterKeys::RootPos, mRootPos);
}

void OneShotCameraSetCurrentCameraAnimation::bindParameters() {
    bindStringInput(parameterKeys::SceneName, mSceneName);
    bindStringInput(parameterKeys::CameraName, mCameraName);
}

void OneShotChangeLocalDepthShadowForceDir::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
    bindVectorInput(parameterKeys::ForceDir, mForceDir);
}

void TriggerNaviRequestBallonMessage_80c82a40::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindIntInput(parameterKeys::Index, mIndex);
}

void SeqOneShotGenericReserveBootEvent::bindParameters() {
    bindStringInput(parameterKeys::BootEventName, mBootEventName);
    bindBoolInput(parameterKeys::IsBancParamValue, mIsBancParamValue);
}

void SeqOneShotOpenMapMenu::bindParameters() {
    bindBoolInput(parameterKeys::IsMiniMap, mIsMiniMap);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void QueryMathCalcPlaneDistance::bindParameters() {
    bindVectorInput(parameterKeys::Pos, mPos);
    bindVectorInput(parameterKeys::PlaneCenterPos, mPlaneCenterPos);
    bindVectorInput(parameterKeys::PlaneNormal, mPlaneNormal);
    bindFloatOutput(parameterKeys::Distance, mDistance);
}

void QueryCheckPerceptionDataFromSubLayerSensor::bindParameters() {
    bindIntInput(parameterKeys::SenseType, mSenseType);
    bindIntInput(parameterKeys::SubLayerSensor, mSubLayerSensor);
    bindFloatInput(parameterKeys::CheckDist, mCheckDist);
    bindFloatInput(parameterKeys::CheckAngle, mCheckAngle);
    bindBoolInput(parameterKeys::IsXZ, mIsXZ);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void TriggerBlackBoardSetBoolTrue::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindStringInput(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntInput(parameterKeys::LogicBlackboardType, mLogicBlackboardType);
}

void TriggerDungeonRoomStepClear_80c95d00::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindBoolInput(parameterKeys::IsAutoSave, mIsAutoSave);
}

void QueryDekubabaGetForwardSlopeAngle::bindParameters() {
    bindBoolSetting(parameterKeys::IsEnableDebugDraw, mIsEnableDebugDraw);
    bindFloatOutput(parameterKeys::Degree, mDegree);
}

void OperateMathEqualS32_80ca8c20::bindParameters() {
    bindIntInput(parameterKeys::Int, mInt);
    bindIntInput(parameterKeys::IntBase, mIntBase);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotActorPositionCalculatorSetAttackPointDataValid::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void OneShotSetNonStructGameDataBoolArrayAllOnce::bindParameters() {
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void ExecuteOpenLoadingFade::bindParameters() {
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindIntInput(parameterKeys::FadeType, mFadeType);
    bindBoolInput(parameterKeys::IsNoIcon, mIsNoIcon);
}

void QueryIsActorFaceToTarget::bindParameters() {
    bindFloatSetting(parameterKeys::AntiChatteringRatioIn, mAntiChatteringRatioIn);
    bindFloatSetting(parameterKeys::AntiChatteringRatioOut, mAntiChatteringRatioOut);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Angle, mAngle);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsGetMainRigidBodyBoundBoxLocalMaxMin::bindParameters() {
    bindVectorOutput(parameterKeys::Max, mMax);
    bindVectorOutput(parameterKeys::Min, mMin);
}

void QueryASGetHoldEventNaviRotateRate_80ccaa20::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindFloatOutput(parameterKeys::ForwardRate, mForwardRate);
    bindFloatOutput(parameterKeys::UpRate, mUpRate);
}

void QueryBoomerangIsValidAtHit::bindParameters() {
    bindBoolOutput(parameterKeys::IsAtHit, mIsAtHit);
    bindIntOutput(parameterKeys::HitAffiliation, mHitAffiliation);
    bindBoolOutput(parameterKeys::IsValidAttack, mIsValidAttack);
}

void SeqQueryGetCurrentTime::bindParameters() {
    bindIntOutput(parameterKeys::Hour, mHour);
    bindIntOutput(parameterKeys::Minute, mMinute);
    bindBoolOutput(parameterKeys::IsOnDayChange, mIsOnDayChange);
}

void ExecuteBoomerangCalcAndSetLinaerVelocityReticleDirection::bindParameters() {
    bindVectorInput(parameterKeys::FirstCameraPos, mFirstCameraPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindVectorInput(parameterKeys::StartThrowPos, mStartThrowPos);
    bindFloatInput(parameterKeys::Range, mRange);
}

void QueryActorPositionCalculatorgetPosition::bindParameters() {
    bindIntInput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void _LocalModule_d56e312d7b1bModule::bindParameters() {
    bindVectorInput(parameterKeys::Target, mTarget);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindBoolOutput(parameterKeys::IsCorrectedTargetPos, mIsCorrectedTargetPos);
}

void QueryMathSinF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void ExecuteCameraSetTargetNearFar::bindParameters() {
    bindBoolInput(parameterKeys::IsDirectSetNear, mIsDirectSetNear);
    bindFloatInput(parameterKeys::DirectNear, mDirectNear);
    bindBoolInput(parameterKeys::IsDirectSetFar, mIsDirectSetFar);
    bindFloatInput(parameterKeys::DirectFar, mDirectFar);
}

void SeqOneShotCreateModelScene::bindParameters() {
    bindStringInput(parameterKeys::SceneConfig, mSceneConfig);
    bindStringInput(parameterKeys::SceneEnv, mSceneEnv);
    bindStringInput(parameterKeys::EnvSet, mEnvSet);
    bindIntInput(parameterKeys::ModelSceneType, mModelSceneType);
}

void SeqOneShotSetDisplayHeartGauge::bindParameters() {
    bindBoolInput(parameterKeys::IsDisplayHeart, mIsDisplayHeart);
    bindBoolInput(parameterKeys::IsDispleMP, mIsDispleMP);
    bindBoolInput(parameterKeys::IsForDemo, mIsForDemo);
    bindBoolInput(parameterKeys::IsNoChangeDisplayByEventPlayerExtension, mIsNoChangeDisplayByEventPlayerExtension);
}

}  // namespace game::ai
