#include "game/ai/gameAutoNodeParameters13.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionVerbUsePathFinding[] = "ActionVerbUsePathFinding";
inline constexpr char ActivationMode[] = "ActivationMode";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AnimName[] = "AnimName";
inline constexpr char AppendParamRideHorseIfNeed[] = "AppendParamRideHorseIfNeed";
inline constexpr char AppendParamSwimIfNeed[] = "AppendParamSwimIfNeed";
inline constexpr char AttackIdentifier[] = "AttackIdentifier";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BlackboardType[] = "BlackboardType";
inline constexpr char Bool[] = "Bool";
inline constexpr char CameraAt[] = "CameraAt";
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char Center[] = "Center";
inline constexpr char ChargeAttackOffsetY[] = "ChargeAttackOffsetY";
inline constexpr char CheckInterval[] = "CheckInterval";
inline constexpr char ControlPoint1[] = "ControlPoint1";
inline constexpr char ControlPoint2[] = "ControlPoint2";
inline constexpr char Current[] = "Current";
inline constexpr char DeactivateMode[] = "DeactivateMode";
inline constexpr char DefaultDropBoneName[] = "DefaultDropBoneName";
inline constexpr char DefaultDropPosOffset[] = "DefaultDropPosOffset";
inline constexpr char DefaultUseGear[] = "DefaultUseGear";
inline constexpr char DropDirRotateOffset[] = "DropDirRotateOffset";
inline constexpr char DropDirRotateOffsetRandam[] = "DropDirRotateOffsetRandam";
inline constexpr char DropPos[] = "DropPos";
inline constexpr char Enable[] = "Enable";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char Event[] = "Event";
inline constexpr char EventName[] = "EventName";
inline constexpr char F32[] = "F32";
inline constexpr char FlyHight[] = "FlyHight";
inline constexpr char ForcePos[] = "ForcePos";
inline constexpr char ForceType[] = "ForceType";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char FrameValue[] = "FrameValue";
inline constexpr char Gain[] = "Gain";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char Gear[] = "Gear";
inline constexpr char GearType[] = "GearType";
inline constexpr char GoalDistanceThreshold[] = "GoalDistanceThreshold";
inline constexpr char GoalPos[] = "GoalPos";
inline constexpr char HasToDecelerateNearGoal[] = "HasToDecelerateNearGoal";
inline constexpr char HavePlayed[] = "HavePlayed";
inline constexpr char HitEffectType[] = "HitEffectType";
inline constexpr char HitPos[] = "HitPos";
inline constexpr char HorseTack[] = "HorseTack";
inline constexpr char ImpactRange[] = "ImpactRange";
inline constexpr char Interpolation[] = "Interpolation";
inline constexpr char IsCheckPlayerAttackOnly[] = "IsCheckPlayerAttackOnly";
inline constexpr char IsCourbetteEnabled[] = "IsCourbetteEnabled";
inline constexpr char IsDisAttenuation[] = "IsDisAttenuation";
inline constexpr char IsDoingCyclePathfinding[] = "IsDoingCyclePathfinding";
inline constexpr char IsEmitEffect[] = "IsEmitEffect";
inline constexpr char IsEnemyMuseum[] = "IsEnemyMuseum";
inline constexpr char IsEvent[] = "IsEvent";
inline constexpr char IsExceptBossBattle[] = "IsExceptBossBattle";
inline constexpr char IsFire[] = "IsFire";
inline constexpr char IsForce[] = "IsForce";
inline constexpr char IsFrameFixd[] = "IsFrameFixd";
inline constexpr char IsGetCurrent[] = "IsGetCurrent";
inline constexpr char IsHigh[] = "IsHigh";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHolding[] = "IsHolding";
inline constexpr char IsIgnoreHit[] = "IsIgnoreHit";
inline constexpr char IsIgnoreWeaponAttackByOther[] = "IsIgnoreWeaponAttackByOther";
inline constexpr char IsInside[] = "IsInside";
inline constexpr char IsLight[] = "IsLight";
inline constexpr char IsLoopFrame[] = "IsLoopFrame";
inline constexpr char IsRemovedAllAtkCollision[] = "IsRemovedAllAtkCollision";
inline constexpr char IsRequestThrowOff[] = "IsRequestThrowOff";
inline constexpr char IsSafe[] = "IsSafe";
inline constexpr char IsSetFly[] = "IsSetFly";
inline constexpr char IsThroughGronudMode[] = "IsThroughGronudMode";
inline constexpr char IsUseGameBalanceClientRadius[] = "IsUseGameBalanceClientRadius";
inline constexpr char IsUseVFR[] = "IsUseVFR";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidTargetInfo[] = "IsValidTargetInfo";
inline constexpr char LastUpdatedPos[] = "LastUpdatedPos";
inline constexpr char LayerSensor[] = "LayerSensor";
inline constexpr char Length[] = "Length";
inline constexpr char LerpRatio[] = "LerpRatio";
inline constexpr char LinearSpeed[] = "LinearSpeed";
inline constexpr char LookIKParameterVariationName[] = "LookIKParameterVariationName";
inline constexpr char LookingControllerName[] = "LookingControllerName";
inline constexpr char ManeGrabbedActorName[] = "ManeGrabbedActorName";
inline constexpr char MinFramesGear1[] = "MinFramesGear1";
inline constexpr char MoveDir[] = "MoveDir";
inline constexpr char Name[] = "Name";
inline constexpr char Name_Child[] = "Name_Child";
inline constexpr char Name_Child_Wide[] = "Name_Child_Wide";
inline constexpr char Name_Wide[] = "Name_Wide";
inline constexpr char NoPlay[] = "NoPlay";
inline constexpr char Offset[] = "Offset";
inline constexpr char OutPos[] = "OutPos";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char Position[] = "Position";
inline constexpr char ProhibitedArea[] = "ProhibitedArea";
inline constexpr char Radius[] = "Radius";
inline constexpr char RandArea[] = "RandArea";
inline constexpr char Rate[] = "Rate";
inline constexpr char RayLength[] = "RayLength";
inline constexpr char RepathDistance[] = "RepathDistance";
inline constexpr char RumbleCall[] = "RumbleCall";
inline constexpr char S32[] = "S32";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SlerpRate[] = "SlerpRate";
inline constexpr char Slot[] = "Slot";
inline constexpr char SmoothStopFrames[] = "SmoothStopFrames";
inline constexpr char SmoothStopFramesGear3[] = "SmoothStopFramesGear3";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char Target[] = "Target";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Time[] = "Time";
inline constexpr char TurnAngleThreshold[] = "TurnAngleThreshold";
inline constexpr char Type[] = "Type";
inline constexpr char UnstuckAngleDeg[] = "UnstuckAngleDeg";
inline constexpr char Up[] = "Up";
inline constexpr char UseGear[] = "UseGear";
inline constexpr char UseGearType[] = "UseGearType";
inline constexpr char UseLocalSteering[] = "UseLocalSteering";
inline constexpr char Value[] = "Value";
inline constexpr char VariationType[] = "VariationType";
inline constexpr char VirtualKey[] = "VirtualKey";
inline constexpr char WaterRate[] = "WaterRate";
}  // namespace parameterKeys

void HoldGameDataHavePlayedEvent::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
    bindBoolOutput(parameterKeys::HavePlayed, mHavePlayed);
    bindBoolOutput(parameterKeys::NoPlay, mNoPlay);
}

void ExecutePeahatStanding::bindParameters() {
    bindFloatInput(parameterKeys::SlerpRate, mSlerpRate);
    bindBoolInput(parameterKeys::IsFrameFixd, mIsFrameFixd);
    bindFloatInput(parameterKeys::FrameValue, mFrameValue);
    bindBoolInput(parameterKeys::IsSetFly, mIsSetFly);
    bindFloatInput(parameterKeys::FlyHight, mFlyHight);
}

void SeqExecuteWaitScreenAnimEnd::bindParameters() {
    bindStringInput(parameterKeys::AnimName, mAnimName);
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void QueryCameraGetCameraParamater::bindParameters() {
    bindVectorOutput(parameterKeys::CameraPos, mCameraPos);
    bindVectorOutput(parameterKeys::CameraAt, mCameraAt);
    bindVectorOutput(parameterKeys::Up, mUp);
    bindFloatOutput(parameterKeys::Fovy, mFovy);
}

void QueryHorseGetMoveToTargetForEventSetting::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPosition, mTargetPosition);
    bindFloatOutput(parameterKeys::GoalDistanceThreshold, mGoalDistanceThreshold);
    bindFloatOutput(parameterKeys::TurnAngleThreshold, mTurnAngleThreshold);
    bindBoolOutput(parameterKeys::HasToDecelerateNearGoal, mHasToDecelerateNearGoal);
}

void OneShotPhysicsGetWaterSinkRate::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindFloatOutput(parameterKeys::WaterRate, mWaterRate);
}

void QueryQuadrupedGetGearLinearSpeedPerSec::bindParameters() {
    bindBoolInput(parameterKeys::IsGetCurrent, mIsGetCurrent);
    bindIntInput(parameterKeys::GearType, mGearType);
    bindIntInput(parameterKeys::Gear, mGear);
    bindFloatOutput(parameterKeys::LinearSpeed, mLinearSpeed);
}

void QuerySensorHitIsHitTgExtention::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckPlayerAttackOnly, mIsCheckPlayerAttackOnly);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindBoolSetting(parameterKeys::IsIgnoreWeaponAttackByOther, mIsIgnoreWeaponAttackByOther);
    bindBoolOutput(parameterKeys::IsIgnoreHit, mIsIgnoreHit);
}

void SeqOneShotSetNonStructGameDataFloat::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindFloatInput(parameterKeys::Value, mValue);
}

void QUeryMathInterpolationCubicBezierCurve::bindParameters() {
    bindFloatInput(parameterKeys::Rate, mRate);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindVectorInput(parameterKeys::ControlPoint1, mControlPoint1);
    bindVectorInput(parameterKeys::ControlPoint2, mControlPoint2);
    bindVectorOutput(parameterKeys::Interpolation, mInterpolation);
}

void OneShotControllerRumble::bindParameters() {
    bindStringInput(parameterKeys::RumbleCall, mRumbleCall);
    bindFloatInput(parameterKeys::Length, mLength);
    bindFloatInput(parameterKeys::Gain, mGain);
    bindBoolInput(parameterKeys::IsDisAttenuation, mIsDisAttenuation);
    bindFloatInput(parameterKeys::ImpactRange, mImpactRange);
    bindBoolInput(parameterKeys::IsEvent, mIsEvent);
}

void QueryMathApproachF32::bindParameters() {
    bindBoolSetting(parameterKeys::IsUseVFR, mIsUseVFR);
    bindFloatInput(parameterKeys::Current, mCurrent);
    bindFloatInput(parameterKeys::Target, mTarget);
    bindFloatInput(parameterKeys::LerpRatio, mLerpRatio);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void OneShotHorseEquipHorseTack::bindParameters() {
    bindIntInput(parameterKeys::HorseTack, mHorseTack);
    bindStringInput(parameterKeys::ActorName, mActorName);
}

void OneShotPhysicsApplyForceToElasticBody::bindParameters() {
    bindVectorInput(parameterKeys::ForcePos, mForcePos);
    bindIntInput(parameterKeys::ForceType, mForceType);
}

void QueryTargetGetTargetPosActor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValidTargetInfo, mIsValidTargetInfo);
    bindVectorOutput(parameterKeys::LastUpdatedPos, mLastUpdatedPos);
}

void PathFindingUserCyclePathFindToTargetMainModule::bindParameters() {
    bindBoolInput(parameterKeys::ActionVerbUsePathFinding, mActionVerbUsePathFinding);
    bindBoolOutput(parameterKeys::IsDoingCyclePathfinding, mIsDoingCyclePathfinding);
}

void ExecutePathfindingRequestPathIfGoalChanges::bindParameters() {
    bindFloatSetting(parameterKeys::CheckInterval, mCheckInterval);
    bindVectorInput(parameterKeys::GoalPos, mGoalPos);
    bindFloatInput(parameterKeys::RepathDistance, mRepathDistance);
}

void QueryPathFindingGetFaceNavMesh::bindParameters() {
    bindFloatInput(parameterKeys::RayLength, mRayLength);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
}

void OneshotTryCutFoliage::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindBoolInput(parameterKeys::IsFire, mIsFire);
}

void ExecutePlayerShootableEmitInWaterEffect::bindParameters() {
    bindIntInput(parameterKeys::HitEffectType, mHitEffectType);
    bindBoolInput(parameterKeys::IsThroughGronudMode, mIsThroughGronudMode);
    bindBoolOutput(parameterKeys::IsEmitEffect, mIsEmitEffect);
}

void QueryMathCalcRandomPosInBox::bindParameters() {
    bindVectorInput(parameterKeys::RandArea, mRandArea);
    bindVectorInput(parameterKeys::ProhibitedArea, mProhibitedArea);
    bindVectorOutput(parameterKeys::OutPos, mOutPos);
}

void QueryASIsLoopFrame::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsLoopFrame, mIsLoopFrame);
}

void QuerySensorHitIsHitAttackIdentifier::bindParameters() {
    bindStringInput(parameterKeys::AttackIdentifier, mAttackIdentifier);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void AutoParamNode_80b35f70::bindParameters() {
    bindIntSetting(parameterKeys::DefaultUseGear, mDefaultUseGear);
    bindVectorOutput(parameterKeys::MoveDir, mMoveDir);
    bindIntOutput(parameterKeys::UseGear, mUseGear);
}

void ExecuteQuadrupedAttackBehavior::bindParameters() {
    bindBoolInput(parameterKeys::IsRemovedAllAtkCollision, mIsRemovedAllAtkCollision);
    bindFloatInput(parameterKeys::ChargeAttackOffsetY, mChargeAttackOffsetY);
    bindBoolInput(parameterKeys::IsRequestThrowOff, mIsRequestThrowOff);
}

void QueryBlackboardGetS32NoError_80b37b70::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::S32, mS32);
}

void OneShotClearSlotInfoAndResetTracked::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
}

void AutoParamNode_80b3ee60::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Name_Child, mName_Child);
    bindStringInput(parameterKeys::Name_Wide, mName_Wide);
    bindStringInput(parameterKeys::Name_Child_Wide, mName_Child_Wide);
    bindIntSetting(parameterKeys::VariationType, mVariationType);
    bindBoolInput(parameterKeys::AppendParamSwimIfNeed, mAppendParamSwimIfNeed);
    bindBoolInput(parameterKeys::AppendParamRideHorseIfNeed, mAppendParamRideHorseIfNeed);
}

void ExecuteLookIKArbiterActivateBase::bindParameters() {
    bindStringInput(parameterKeys::LookingControllerName, mLookingControllerName);
    bindStringInput(parameterKeys::LookIKParameterVariationName, mLookIKParameterVariationName);
    bindVectorInput(parameterKeys::Offset, mOffset);
    bindBoolInput(parameterKeys::IsHigh, mIsHigh);
    bindIntInput(parameterKeys::ActivationMode, mActivationMode);
    bindIntInput(parameterKeys::DeactivateMode, mDeactivateMode);
}

void AutoParamNode_80b40cd0::bindParameters() {
    bindIntSetting(parameterKeys::UseGearType, mUseGearType);
    bindFloatSetting(parameterKeys::SmoothStopFrames, mSmoothStopFrames);
    bindFloatSetting(parameterKeys::SmoothStopFramesGear3, mSmoothStopFramesGear3);
    bindFloatSetting(parameterKeys::MinFramesGear1, mMinFramesGear1);
    bindBoolSetting(parameterKeys::IsCourbetteEnabled, mIsCourbetteEnabled);
    bindBoolSetting(parameterKeys::IsLight, mIsLight);
    bindBoolInput(parameterKeys::UseLocalSteering, mUseLocalSteering);
}

void QueryShakingTreeCalcDropPos::bindParameters() {
    bindStringInput(parameterKeys::DefaultDropBoneName, mDefaultDropBoneName);
    bindVectorInput(parameterKeys::DefaultDropPosOffset, mDefaultDropPosOffset);
    bindFloatInput(parameterKeys::DropDirRotateOffset, mDropDirRotateOffset);
    bindFloatInput(parameterKeys::DropDirRotateOffsetRandam, mDropDirRotateOffsetRandam);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::DropPos, mDropPos);
}

void QueryPhysicsIsCuccoStandSafeSurface::bindParameters() {
    bindFloatInput(parameterKeys::UnstuckAngleDeg, mUnstuckAngleDeg);
    bindBoolOutput(parameterKeys::IsSafe, mIsSafe);
}

void QueryPlayerIsVirtualKeyHold::bindParameters() {
    bindIntInput(parameterKeys::VirtualKey, mVirtualKey);
    bindBoolOutput(parameterKeys::IsHolding, mIsHolding);
}

void QueryQuadrupedIsCurrentEvent::bindParameters() {
    bindIntInput(parameterKeys::Event, mEvent);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryIsEnemyMuseum::bindParameters() {
    bindBoolInput(parameterKeys::IsExceptBossBattle, mIsExceptBossBattle);
    bindBoolOutput(parameterKeys::IsEnemyMuseum, mIsEnemyMuseum);
}

void QueryUserPerceptionIsInsideSphereByInput_80b43930::bindParameters() {
    bindBoolInput(parameterKeys::IsUseGameBalanceClientRadius, mIsUseGameBalanceClientRadius);
    bindBoolOutput(parameterKeys::IsInside, mIsInside);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindVectorInput(parameterKeys::Center, mCenter);
}

void OneShotChangeEnableQuadrupedManeGrabbed::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
    bindStringInput(parameterKeys::ManeGrabbedActorName, mManeGrabbedActorName);
}

void OneShotNaviSetNaviTimer::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindFloatInput(parameterKeys::Time, mTime);
}

void OneShotSensorHitChangeTgSensorLayerHitMask::bindParameters() {
    bindIntInput(parameterKeys::LayerSensor, mLayerSensor);
    bindBoolInput(parameterKeys::IsHit, mIsHit);
}

void SeqOneShotRequestCancelGameScreenCapture::bindParameters() {
    bindIntInput(parameterKeys::Target, mTarget);
    bindBoolInput(parameterKeys::IsForce, mIsForce);
}

}  // namespace game::ai
