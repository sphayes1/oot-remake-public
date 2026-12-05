#include "game/ai/gameAutoNodeParameters15.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Affiliation[] = "Affiliation";
inline constexpr char AngleSpeed[] = "AngleSpeed";
inline constexpr char AngularSpeed[] = "AngularSpeed";
inline constexpr char BgmReadRiddleType[] = "BgmReadRiddleType";
inline constexpr char Bool[] = "Bool";
inline constexpr char BusyUntilFinished[] = "BusyUntilFinished";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char ContactWallPoint[] = "ContactWallPoint";
inline constexpr char Day[] = "Day";
inline constexpr char DeathReason[] = "DeathReason";
inline constexpr char EdgeThreshold[] = "EdgeThreshold";
inline constexpr char EnvSetName[] = "EnvSetName";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char FirstMovePos[] = "FirstMovePos";
inline constexpr char FlagType[] = "FlagType";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char Gear[] = "Gear";
inline constexpr char GearType[] = "GearType";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char Index[] = "Index";
inline constexpr char InitPos[] = "InitPos";
inline constexpr char Input[] = "Input";
inline constexpr char IsAS[] = "IsAS";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsActiveTriggerEvent[] = "IsActiveTriggerEvent";
inline constexpr char IsAdd[] = "IsAdd";
inline constexpr char IsAdjustedStartAngle[] = "IsAdjustedStartAngle";
inline constexpr char IsBottleDemo[] = "IsBottleDemo";
inline constexpr char IsBugOrFish[] = "IsBugOrFish";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsEnableOffset[] = "IsEnableOffset";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char IsFromBottle[] = "IsFromBottle";
inline constexpr char IsGetCurrent[] = "IsGetCurrent";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHitEffectiveAttack[] = "IsHitEffectiveAttack";
inline constexpr char IsHitWall[] = "IsHitWall";
inline constexpr char IsIgnoreSequenceCheckFlag[] = "IsIgnoreSequenceCheckFlag";
inline constexpr char IsImmediately[] = "IsImmediately";
inline constexpr char IsLanding[] = "IsLanding";
inline constexpr char IsLimitHit[] = "IsLimitHit";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsReached[] = "IsReached";
inline constexpr char IsSafe[] = "IsSafe";
inline constexpr char IsSameAffiliation[] = "IsSameAffiliation";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsTitle[] = "IsTitle";
inline constexpr char IsTurnLooking[] = "IsTurnLooking";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidPenetratedPos[] = "IsValidPenetratedPos";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char KnockBackPower[] = "KnockBackPower";
inline constexpr char LandingPos[] = "LandingPos";
inline constexpr char LastMovePos[] = "LastMovePos";
inline constexpr char LoadType[] = "LoadType";
inline constexpr char LocalSteeringScale[] = "LocalSteeringScale";
inline constexpr char LockOnPos[] = "LockOnPos";
inline constexpr char LookAtDistance[] = "LookAtDistance";
inline constexpr char MainActionStatus[] = "MainActionStatus";
inline constexpr char MinRadius[] = "MinRadius";
inline constexpr char ModelSceneType[] = "ModelSceneType";
inline constexpr char MoveDir[] = "MoveDir";
inline constexpr char MoveVelocity[] = "MoveVelocity";
inline constexpr char Multiplier[] = "Multiplier";
inline constexpr char NavMeshRadius[] = "NavMeshRadius";
inline constexpr char NextSceneryName[] = "NextSceneryName";
inline constexpr char Night[] = "Night";
inline constexpr char NotOnTheEdge[] = "NotOnTheEdge";
inline constexpr char Num[] = "Num";
inline constexpr char OnSliderLimitMax[] = "OnSliderLimitMax";
inline constexpr char OnSliderLimitMin[] = "OnSliderLimitMin";
inline constexpr char Partial[] = "Partial";
inline constexpr char PenetratedPos[] = "PenetratedPos";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char PlayRate[] = "PlayRate";
inline constexpr char Point[] = "Point";
inline constexpr char PrabolicHeight[] = "PrabolicHeight";
inline constexpr char Preset[] = "Preset";
inline constexpr char RadiusScale[] = "RadiusScale";
inline constexpr char RepairAngularVelocity[] = "RepairAngularVelocity";
inline constexpr char RepairLinearVelocity[] = "RepairLinearVelocity";
inline constexpr char Result[] = "Result";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char RotApproachRate[] = "RotApproachRate";
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SearchRadius[] = "SearchRadius";
inline constexpr char SensorControllerName[] = "SensorControllerName";
inline constexpr char StartAngleDiff[] = "StartAngleDiff";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char Step[] = "Step";
inline constexpr char SweepOutDir[] = "SweepOutDir";
inline constexpr char SweepOutKey[] = "SweepOutKey";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Time[] = "Time";
inline constexpr char UnstuckAngleDeg[] = "UnstuckAngleDeg";
inline constexpr char Value[] = "Value";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char WallAngleThreshold[] = "WallAngleThreshold";
inline constexpr char WallHitLimitTime[] = "WallHitLimitTime";
inline constexpr char WaterDepthAtLandingPos[] = "WaterDepthAtLandingPos";
inline constexpr char result[] = "result";
}  // namespace parameterKeys

void SeqExecuteApplyEnvSet::bindParameters() {
    bindIntInput(parameterKeys::ModelSceneType, mModelSceneType);
    bindStringInput(parameterKeys::EnvSetName, mEnvSetName);
}

void SeqOneShotCloseScenery::bindParameters() {
    bindStringInput(parameterKeys::NextSceneryName, mNextSceneryName);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void QueryMathAcosF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void ExecuteDekubabaDekuStickChangeRotation::bindParameters() {
    bindBoolSetting(parameterKeys::IsAdjustedStartAngle, mIsAdjustedStartAngle);
    bindVectorInput(parameterKeys::MoveDir, mMoveDir);
    bindFloatInput(parameterKeys::AngleSpeed, mAngleSpeed);
    bindFloatInput(parameterKeys::StartAngleDiff, mStartAngleDiff);
}

void NaviUtilCalcRotationModule::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::RotSpeed, mRotSpeed);
    bindFloatInput(parameterKeys::RotApproachRate, mRotApproachRate);
    bindVectorInput(parameterKeys::LockOnPos, mLockOnPos);
    bindBoolInput(parameterKeys::IsImmediately, mIsImmediately);
    bindBoolInput(parameterKeys::IsTurnLooking, mIsTurnLooking);
}

void ExecuteASTryPlay::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindFloatInput(parameterKeys::PlayRate, mPlayRate);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolInput(parameterKeys::BusyUntilFinished, mBusyUntilFinished);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void ExecuteHItTargetSymbolRailMove::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::MoveVelocity, mMoveVelocity);
    bindBoolOutput(parameterKeys::IsReached, mIsReached);
}

void QueryASGetTriggerEventFadeStart::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QuerySkullwalltulaIsAttackEnd::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindBoolOutput(parameterKeys::IsEnd, mIsEnd);
}

void CommonPhysicsCheckWallHitModule::bindParameters() {
    bindFloatSetting(parameterKeys::WallAngleThreshold, mWallAngleThreshold);
    bindFloatSetting(parameterKeys::WallHitLimitTime, mWallHitLimitTime);
    bindBoolOutput(parameterKeys::IsLimitHit, mIsLimitHit);
    bindBoolOutput(parameterKeys::IsHitWall, mIsHitWall);
    bindVectorOutput(parameterKeys::ContactWallPoint, mContactWallPoint);
}

void OneShotPerceptionChangeSenseScale_80be83c0::bindParameters() {
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
    bindFloatInput(parameterKeys::Scale, mScale);
}

void OneShotSweepOutSetSweepOutDir::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKey, mSweepOutKey);
    bindVectorInput(parameterKeys::SweepOutDir, mSweepOutDir);
}

void TriggerGeneralStartReadRiddle_80be84a0::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindIntInput(parameterKeys::BgmReadRiddleType, mBgmReadRiddleType);
}

void HoldWmGetTimeDiv::bindParameters() {
    bindBoolOutput(parameterKeys::Day, mDay);
    bindBoolOutput(parameterKeys::Night, mNight);
}

void QueryQuadrupedCalcMinRadius::bindParameters() {
    bindFloatSetting(parameterKeys::Multiplier, mMultiplier);
    bindBoolInput(parameterKeys::IsGetCurrent, mIsGetCurrent);
    bindIntInput(parameterKeys::GearType, mGearType);
    bindIntInput(parameterKeys::Gear, mGear);
    bindFloatOutput(parameterKeys::MinRadius, mMinRadius);
}

void QueryASGetHoldEventAnmGroup::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryLiftableGetLifterLandingInfo::bindParameters() {
    bindFloatInput(parameterKeys::UnstuckAngleDeg, mUnstuckAngleDeg);
    bindBoolOutput(parameterKeys::IsLanding, mIsLanding);
    bindVectorOutput(parameterKeys::LandingPos, mLandingPos);
    bindFloatOutput(parameterKeys::WaterDepthAtLandingPos, mWaterDepthAtLandingPos);
    bindBoolOutput(parameterKeys::IsSafe, mIsSafe);
}

void ExecuteCuttableSignboardControl::bindParameters() {
    bindFloatSetting(parameterKeys::KnockBackPower, mKnockBackPower);
    bindFloatSetting(parameterKeys::RepairLinearVelocity, mRepairLinearVelocity);
    bindFloatSetting(parameterKeys::RepairAngularVelocity, mRepairAngularVelocity);
    bindBoolOutput(parameterKeys::IsHitEffectiveAttack, mIsHitEffectiveAttack);
}

void QueryQuadrupedGetGearAngularSpeedPerSec::bindParameters() {
    bindBoolInput(parameterKeys::IsGetCurrent, mIsGetCurrent);
    bindIntInput(parameterKeys::GearType, mGearType);
    bindIntInput(parameterKeys::Gear, mGear);
    bindFloatOutput(parameterKeys::AngularSpeed, mAngularSpeed);
}

void QueryMathGetHorizontalSpeedTo::bindParameters() {
    bindVectorInput(parameterKeys::InitPos, mInitPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::PrabolicHeight, mPrabolicHeight);
    bindFloatInput(parameterKeys::Gravity, mGravity);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
    bindFloatOutput(parameterKeys::Time, mTime);
}

void ExecuteQuadrupedUpdateNavMeshParamOnEscape::bindParameters() {
    bindFloatSetting(parameterKeys::RadiusScale, mRadiusScale);
    bindFloatSetting(parameterKeys::LocalSteeringScale, mLocalSteeringScale);
    bindBoolSetting(parameterKeys::IsEnableOffset, mIsEnableOffset);
}

void OneShotEffectELinkHiddenSetting::bindParameters() {
    bindBoolInput(parameterKeys::IsAdd, mIsAdd);
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::KeyName, mKeyName);
}

void OneShotShutterDoorDeathRequestToObstacle::bindParameters() {
    bindStringInput(parameterKeys::SensorControllerName, mSensorControllerName);
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindIntInput(parameterKeys::DeathReason, mDeathReason);
    bindVectorInput(parameterKeys::FirstMovePos, mFirstMovePos);
    bindVectorInput(parameterKeys::LastMovePos, mLastMovePos);
    bindBoolOutput(parameterKeys::result, mresult);
}

void QueryCuccoPathFindingResolveEdgePenetration::bindParameters() {
    bindVectorInput(parameterKeys::Point, mPoint);
    bindFloatInput(parameterKeys::SearchRadius, mSearchRadius);
    bindFloatInput(parameterKeys::NavMeshRadius, mNavMeshRadius);
    bindBoolOutput(parameterKeys::IsValidPenetratedPos, mIsValidPenetratedPos);
    bindVectorOutput(parameterKeys::PenetratedPos, mPenetratedPos);
}

void QueryGetNaviPlayerTurnEventInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryHorseGetLookAtDistance::bindParameters() {
    bindIntInput(parameterKeys::GearType, mGearType);
    bindIntInput(parameterKeys::Gear, mGear);
    bindFloatOutput(parameterKeys::LookAtDistance, mLookAtDistance);
}

void ExecuteFishAndBugOnGroundFromBottleSE::bindParameters() {
    bindBoolInput(parameterKeys::IsFromBottle, mIsFromBottle);
    bindBoolInput(parameterKeys::IsBugOrFish, mIsBugOrFish);
}

void QueryNaviIsFollowMove::bindParameters() {
    bindBoolInput(parameterKeys::IsAS, mIsAS);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsOnMainActionStatus::bindParameters() {
    bindIntInput(parameterKeys::MainActionStatus, mMainActionStatus);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsSliderConstraintIsOnTheEdge::bindParameters() {
    bindFloatSetting(parameterKeys::EdgeThreshold, mEdgeThreshold);
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindBoolOutput(parameterKeys::NotOnTheEdge, mNotOnTheEdge);
    bindBoolOutput(parameterKeys::OnSliderLimitMin, mOnSliderLimitMin);
    bindBoolOutput(parameterKeys::OnSliderLimitMax, mOnSliderLimitMax);
}

void OneShotSetNonStructGameDataFloat::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindFloatInput(parameterKeys::Value, mValue);
}

void QueryAffiliationIsAtHitActorFromSpecifiedAffiliation::bindParameters() {
    bindIntInput(parameterKeys::Affiliation, mAffiliation);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindBoolOutput(parameterKeys::IsSameAffiliation, mIsSameAffiliation);
}

void OneShotEffectStartGetItem::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolInput(parameterKeys::IsBottleDemo, mIsBottleDemo);
}

void OneShotOpenScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void TriggerDungeonRoomStepForward_80c20df0::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindIntInput(parameterKeys::Step, mStep);
}

void SeqExecuteLoadSaveData::bindParameters() {
    bindIntInput(parameterKeys::LoadType, mLoadType);
    bindIntInput(parameterKeys::Index, mIndex);
}

void SeqOneShotOpenSystemWindow::bindParameters() {
    bindStringInput(parameterKeys::Preset, mPreset);
    bindBoolInput(parameterKeys::IsTitle, mIsTitle);
}

void SeqOneShotPushToPouch::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntInput(parameterKeys::Num, mNum);
}

void SeqOneShotSetMQMode::bindParameters() {
    bindBoolSetting(parameterKeys::IsIgnoreSequenceCheckFlag, mIsIgnoreSequenceCheckFlag);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void SeqOneShotSetNaviFlg::bindParameters() {
    bindBoolInput(parameterKeys::Value, mValue);
    bindIntInput(parameterKeys::FlagType, mFlagType);
}

}  // namespace game::ai
