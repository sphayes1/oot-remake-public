#include "game/ai/gameMotionNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASKeyName[] = "ASKeyName";
inline constexpr char ASPartial[] = "ASPartial";
inline constexpr char AccelerationDistance[] = "AccelerationDistance";
inline constexpr char ActualHorizonalDist[] = "ActualHorizonalDist";
inline constexpr char ActualVerticalDist[] = "ActualVerticalDist";
inline constexpr char AngleK[] = "AngleK";
inline constexpr char AngularSpeed[] = "AngularSpeed";
inline constexpr char ApplySlowMove[] = "ApplySlowMove";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char ApproachedAngleThreshold[] = "ApproachedAngleThreshold";
inline constexpr char ApproachedFrontVector[] = "ApproachedFrontVector";
inline constexpr char ArriveThreshold[] = "ArriveThreshold";
inline constexpr char At[] = "At";
inline constexpr char AtF64[] = "AtF64";
inline constexpr char Axis[] = "Axis";
inline constexpr char BBKeyName[] = "BBKeyName";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char CalcMoveEndDistanceOnXZPlane[] = "CalcMoveEndDistanceOnXZPlane";
inline constexpr char CalcOnXZPlane[] = "CalcOnXZPlane";
inline constexpr char CalcedDirIndex[] = "CalcedDirIndex";
inline constexpr char CanHit[] = "CanHit";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char ChaseStartAngle[] = "ChaseStartAngle";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char Current[] = "Current";
inline constexpr char CurrentAngle[] = "CurrentAngle";
inline constexpr char CurrentDirIndex[] = "CurrentDirIndex";
inline constexpr char CurrentFrameTime[] = "CurrentFrameTime";
inline constexpr char CurrentPos[] = "CurrentPos";
inline constexpr char DebugIntersectPosMsg[] = "DebugIntersectPosMsg";
inline constexpr char DebugIntersectSphereColor[] = "DebugIntersectSphereColor";
inline constexpr char DecSpeedDistance[] = "DecSpeedDistance";
inline constexpr char DecelerationDistance[] = "DecelerationDistance";
inline constexpr char Desired[] = "Desired";
inline constexpr char DesiredDirAngleDeltaSecMax[] = "DesiredDirAngleDeltaSecMax";
inline constexpr char Direction[] = "Direction";
inline constexpr char DistanceSuccess[] = "DistanceSuccess";
inline constexpr char End[] = "End";
inline constexpr char ExecuteOnce[] = "ExecuteOnce";
inline constexpr char F32[] = "F32";
inline constexpr char FinishASCommand[] = "FinishASCommand";
inline constexpr char FirstThrowPos[] = "FirstThrowPos";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char Frame[] = "Frame";
inline constexpr char FromVector[] = "FromVector";
inline constexpr char FrontDir[] = "FrontDir";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char Height[] = "Height";
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char HitTimeSecond[] = "HitTimeSecond";
inline constexpr char HorizonalDist[] = "HorizonalDist";
inline constexpr char HorizontalSpeed[] = "HorizontalSpeed";
inline constexpr char InitialVelocity[] = "InitialVelocity";
inline constexpr char IsArrive[] = "IsArrive";
inline constexpr char IsArrived[] = "IsArrived";
inline constexpr char IsAttackDirection[] = "IsAttackDirection";
inline constexpr char IsCalcAngularVelocity[] = "IsCalcAngularVelocity";
inline constexpr char IsCalcXZ[] = "IsCalcXZ";
inline constexpr char IsContinueMoveAnimeAfterFinish[] = "IsContinueMoveAnimeAfterFinish";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsEnableASEvent[] = "IsEnableASEvent";
inline constexpr char IsEnableRise[] = "IsEnableRise";
inline constexpr char IsFinish[] = "IsFinish";
inline constexpr char IsForwardDirY[] = "IsForwardDirY";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHitGround[] = "IsHitGround";
inline constexpr char IsInertiaMove[] = "IsInertiaMove";
inline constexpr char IsInterruptByHitWall[] = "IsInterruptByHitWall";
inline constexpr char IsKeepAnm[] = "IsKeepAnm";
inline constexpr char IsKeepSpeed[] = "IsKeepSpeed";
inline constexpr char IsLoop[] = "IsLoop";
inline constexpr char IsMoveClockwise[] = "IsMoveClockwise";
inline constexpr char IsNotAvoidPerceptionDie[] = "IsNotAvoidPerceptionDie";
inline constexpr char IsOverwriteTrackBone[] = "IsOverwriteTrackBone";
inline constexpr char IsPause[] = "IsPause";
inline constexpr char IsReached[] = "IsReached";
inline constexpr char IsRefected[] = "IsRefected";
inline constexpr char IsSetSpeedToASBlackboard[] = "IsSetSpeedToASBlackboard";
inline constexpr char IsSheathed[] = "IsSheathed";
inline constexpr char IsThroughGround[] = "IsThroughGround";
inline constexpr char IsUseOverrideDesiredSpeedSet[] = "IsUseOverrideDesiredSpeedSet";
inline constexpr char IsUseOverrideTargetPos[] = "IsUseOverrideTargetPos";
inline constexpr char IsUseVFR[] = "IsUseVFR";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsXZ[] = "IsXZ";
inline constexpr char IsXZPlane[] = "IsXZPlane";
inline constexpr char LinearSpeed[] = "LinearSpeed";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char LocalAt[] = "LocalAt";
inline constexpr char LocalPos[] = "LocalPos";
inline constexpr char LookAt[] = "LookAt";
inline constexpr char LookAtDistance[] = "LookAtDistance";
inline constexpr char LookAtTorelance[] = "LookAtTorelance";
inline constexpr char MaxAngleRad[] = "MaxAngleRad";
inline constexpr char MaxDelta[] = "MaxDelta";
inline constexpr char MaxMoveDistance[] = "MaxMoveDistance";
inline constexpr char MaxRotAngSpeed[] = "MaxRotAngSpeed";
inline constexpr char MinAngleRad[] = "MinAngleRad";
inline constexpr char MinDelta[] = "MinDelta";
inline constexpr char MinRadius[] = "MinRadius";
inline constexpr char MinRotateRate[] = "MinRotateRate";
inline constexpr char MoveRadius[] = "MoveRadius";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MovedAngle[] = "MovedAngle";
inline constexpr char OutPut[] = "OutPut";
inline constexpr char OverrideDesiredSpeed[] = "OverrideDesiredSpeed";
inline constexpr char OverrideTargetPos[] = "OverrideTargetPos";
inline constexpr char OverwriteEndFrame[] = "OverwriteEndFrame";
inline constexpr char OverwriteStartFrame[] = "OverwriteStartFrame";
inline constexpr char PlaneNormal[] = "PlaneNormal";
inline constexpr char PlanePos[] = "PlanePos";
inline constexpr char Pos[] = "Pos";
inline constexpr char PosF64[] = "PosF64";
inline constexpr char PositionType[] = "PositionType";
inline constexpr char PreFrame[] = "PreFrame";
inline constexpr char PushPerLap[] = "PushPerLap";
inline constexpr char RandomMaxFrame[] = "RandomMaxFrame";
inline constexpr char Rate[] = "Rate";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char ReachedToTarget[] = "ReachedToTarget";
inline constexpr char ReachingThreshold[] = "ReachingThreshold";
inline constexpr char RemainAngle[] = "RemainAngle";
inline constexpr char Result[] = "Result";
inline constexpr char RidableDesiredGear[] = "RidableDesiredGear";
inline constexpr char RidableGoalDistanceTolerance[] = "RidableGoalDistanceTolerance";
inline constexpr char RidableHasToDecelerateNearGoal[] = "RidableHasToDecelerateNearGoal";
inline constexpr char RidableTurnAngleToleranceDeg[] = "RidableTurnAngleToleranceDeg";
inline constexpr char RotApproachRatio[] = "RotApproachRatio";
inline constexpr char RotParam[] = "RotParam";
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char RotTargetDeg[] = "RotTargetDeg";
inline constexpr char RotateRate[] = "RotateRate";
inline constexpr char RotationSpeed[] = "RotationSpeed";
inline constexpr char RotationType[] = "RotationType";
inline constexpr char ShootPos[] = "ShootPos";
inline constexpr char ShootSpeedMps[] = "ShootSpeedMps";
inline constexpr char ShootVelocity[] = "ShootVelocity";
inline constexpr char ShowDebugInfo[] = "ShowDebugInfo";
inline constexpr char Sign[] = "Sign";
inline constexpr char SinkMaxFrame[] = "SinkMaxFrame";
inline constexpr char Speed[] = "Speed";
inline constexpr char SpeedApproachRatio[] = "SpeedApproachRatio";
inline constexpr char SpeedMps[] = "SpeedMps";
inline constexpr char Start[] = "Start";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char Target[] = "Target";
inline constexpr char TargetAngle[] = "TargetAngle";
inline constexpr char TargetIndex[] = "TargetIndex";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetVectorOnPlane[] = "TargetVectorOnPlane";
inline constexpr char TargetVelocity[] = "TargetVelocity";
inline constexpr char Time[] = "Time";
inline constexpr char ToVector[] = "ToVector";
inline constexpr char TotalFrameTime[] = "TotalFrameTime";
inline constexpr char TotalMoveAngle[] = "TotalMoveAngle";
inline constexpr char Up[] = "Up";
inline constexpr char UpDir[] = "UpDir";
inline constexpr char UseAvoidPerceptionForFlying[] = "UseAvoidPerceptionForFlying";
inline constexpr char UseMinRadius[] = "UseMinRadius";
inline constexpr char UsingLOS[] = "UsingLOS";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char VerticalDist[] = "VerticalDist";
inline constexpr char VerticalSpeed[] = "VerticalSpeed";
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char a[] = "a";
inline constexpr char b[] = "b";
}  // namespace parameterKeys

void CommonActionMovementModule::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindStringSetting(parameterKeys::ASPartial, mASPartial);
    bindFloatSetting(parameterKeys::SpeedMps, mSpeedMps);
    bindFloatSetting(parameterKeys::SpeedApproachRatio, mSpeedApproachRatio);
    bindFloatSetting(parameterKeys::RotSpeed, mRotSpeed);
    bindFloatSetting(parameterKeys::RotApproachRatio, mRotApproachRatio);
    bindFloatSetting(parameterKeys::DistanceSuccess, mDistanceSuccess);
    bindBoolSetting(parameterKeys::CalcMoveEndDistanceOnXZPlane, mCalcMoveEndDistanceOnXZPlane);
    bindBoolSetting(parameterKeys::UseAvoidPerceptionForFlying, mUseAvoidPerceptionForFlying);
    bindBoolSetting(parameterKeys::IsSetSpeedToASBlackboard, mIsSetSpeedToASBlackboard);
    bindBoolSetting(parameterKeys::IsNotAvoidPerceptionDie, mIsNotAvoidPerceptionDie);
    bindBoolInput(parameterKeys::IsUseOverrideDesiredSpeedSet, mIsUseOverrideDesiredSpeedSet);
    bindVectorInput(parameterKeys::OverrideDesiredSpeed, mOverrideDesiredSpeed);
    bindBoolInput(parameterKeys::IsUseOverrideTargetPos, mIsUseOverrideTargetPos);
    bindVectorInput(parameterKeys::OverrideTargetPos, mOverrideTargetPos);
    bindVectorInput(parameterKeys::IsForwardDirY, mIsForwardDirY);
}

void QueryApproachDesiredRotation::bindParameters() {
    bindVectorInput(parameterKeys::Current, mCurrent);
    bindVectorInput(parameterKeys::Desired, mDesired);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
    bindFloatInput(parameterKeys::RotationSpeed, mRotationSpeed);
    bindFloatInput(parameterKeys::MinRotateRate, mMinRotateRate);
    bindFloatInput(parameterKeys::ApproachedAngleThreshold, mApproachedAngleThreshold);
    bindVectorOutput(parameterKeys::Result, mResult);
    bindBoolOutput(parameterKeys::IsReached, mIsReached);
}

void QueryMathAddCalcRotate::bindParameters() {
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindFloatInput(parameterKeys::Rate, mRate);
    bindFloatInput(parameterKeys::MinAngleRad, mMinAngleRad);
    bindFloatInput(parameterKeys::MaxAngleRad, mMaxAngleRad);
    bindVectorOutput(parameterKeys::Vector, mVector);
    bindBoolOutput(parameterKeys::IsReached, mIsReached);
}

void ExecuteASSetDirectionAngleToAttacker::bindParameters() {
    bindBoolSetting(parameterKeys::ExecuteOnce, mExecuteOnce);
    bindBoolSetting(parameterKeys::IsXZ, mIsXZ);
    bindStringSetting(parameterKeys::BBKeyName, mBBKeyName);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsOverwriteTrackBone, mIsOverwriteTrackBone);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindIntInput(parameterKeys::FrontDir, mFrontDir);
    bindIntInput(parameterKeys::UpDir, mUpDir);
    bindBoolInput(parameterKeys::IsAttackDirection, mIsAttackDirection);
    bindBoolInput(parameterKeys::IsEnableASEvent, mIsEnableASEvent);
}

void QueryMathApproachFrontDirToTargetDir::bindParameters() {
    bindBoolSetting(parameterKeys::CalcOnXZPlane, mCalcOnXZPlane);
    bindFloatSetting(parameterKeys::Ratio, mRatio);
    bindFloatSetting(parameterKeys::MaxRotAngSpeed, mMaxRotAngSpeed);
    bindFloatSetting(parameterKeys::ReachingThreshold, mReachingThreshold);
    bindVectorInput(parameterKeys::TargetPosition, mTargetPosition);
    bindVectorOutput(parameterKeys::ApproachedFrontVector, mApproachedFrontVector);
    bindBoolOutput(parameterKeys::ReachedToTarget, mReachedToTarget);
}

void ExecuteEventPlayerMove::bindParameters() {
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::DecSpeedDistance, mDecSpeedDistance);
    bindBoolInput(parameterKeys::ApplySlowMove, mApplySlowMove);
    bindVectorInput(parameterKeys::WorldPos, mWorldPos);
    bindBoolInput(parameterKeys::IsKeepSpeed, mIsKeepSpeed);
    bindIntInput(parameterKeys::RidableDesiredGear, mRidableDesiredGear);
    bindFloatInput(parameterKeys::RidableGoalDistanceTolerance, mRidableGoalDistanceTolerance);
    bindFloatInput(parameterKeys::RidableTurnAngleToleranceDeg, mRidableTurnAngleToleranceDeg);
    bindBoolInput(parameterKeys::RidableHasToDecelerateNearGoal, mRidableHasToDecelerateNearGoal);
    bindBoolInput(parameterKeys::IsSheathed, mIsSheathed);
    bindStringInput(parameterKeys::FinishASCommand, mFinishASCommand);
    bindBoolInput(parameterKeys::IsInertiaMove, mIsInertiaMove);
    bindBoolInput(parameterKeys::IsContinueMoveAnimeAfterFinish, mIsContinueMoveAnimeAfterFinish);
    bindBoolInput(parameterKeys::IsInterruptByHitWall, mIsInterruptByHitWall);
}

void QueryMathApproachWithDeltaClampedToF32::bindParameters() {
    bindBoolSetting(parameterKeys::IsUseVFR, mIsUseVFR);
    bindFloatInput(parameterKeys::Current, mCurrent);
    bindFloatInput(parameterKeys::Target, mTarget);
    bindFloatInput(parameterKeys::Ratio, mRatio);
    bindFloatInput(parameterKeys::MinDelta, mMinDelta);
    bindFloatInput(parameterKeys::MaxDelta, mMaxDelta);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryApproachDesiredRotationAxis::bindParameters() {
    bindVectorInput(parameterKeys::Current, mCurrent);
    bindVectorInput(parameterKeys::Desired, mDesired);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
    bindFloatInput(parameterKeys::RotationSpeed, mRotationSpeed);
    bindFloatInput(parameterKeys::MinRotateRate, mMinRotateRate);
    bindFloatInput(parameterKeys::ApproachedAngleThreshold, mApproachedAngleThreshold);
    bindVectorInput(parameterKeys::Axis, mAxis);
    bindVectorOutput(parameterKeys::Result, mResult);
    bindBoolOutput(parameterKeys::IsReached, mIsReached);
}

void ExecuteMathCalcDirForCircularMove::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindFloatInput(parameterKeys::MoveRadius, mMoveRadius);
    bindFloatInput(parameterKeys::MinRadius, mMinRadius);
    bindFloatInput(parameterKeys::LookAtDistance, mLookAtDistance);
    bindFloatInput(parameterKeys::AngleK, mAngleK);
    bindFloatInput(parameterKeys::DesiredDirAngleDeltaSecMax, mDesiredDirAngleDeltaSecMax);
    bindFloatInput(parameterKeys::AngularSpeed, mAngularSpeed);
    bindBoolInput(parameterKeys::UsingLOS, mUsingLOS);
    bindFloatInput(parameterKeys::LinearSpeed, mLinearSpeed);
    bindVectorOutput(parameterKeys::Direction, mDirection);
    bindVectorOutput(parameterKeys::LookAt, mLookAt);
}

void QueryMathCalcDirForCircularMove::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindFloatInput(parameterKeys::MoveRadius, mMoveRadius);
    bindFloatInput(parameterKeys::MinRadius, mMinRadius);
    bindFloatInput(parameterKeys::LookAtDistance, mLookAtDistance);
    bindFloatInput(parameterKeys::AngleK, mAngleK);
    bindFloatInput(parameterKeys::DesiredDirAngleDeltaSecMax, mDesiredDirAngleDeltaSecMax);
    bindFloatInput(parameterKeys::AngularSpeed, mAngularSpeed);
    bindVectorOutput(parameterKeys::Direction, mDirection);
    bindVectorOutput(parameterKeys::LookAt, mLookAt);
}

void QueryMathCalcDirForFigureEight::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::UseMinRadius, mUseMinRadius);
    bindFloatInput(parameterKeys::MinRadius, mMinRadius);
    bindFloatInput(parameterKeys::DesiredDirAngleDeltaSecMax, mDesiredDirAngleDeltaSecMax);
    bindFloatInput(parameterKeys::AngularSpeed, mAngularSpeed);
    bindFloatInput(parameterKeys::LookAtDistance, mLookAtDistance);
    bindFloatInput(parameterKeys::LookAtTorelance, mLookAtTorelance);
    bindVectorOutput(parameterKeys::Direction, mDirection);
    bindVectorOutput(parameterKeys::LookAt, mLookAt);
}

void ExecuteCameraMoveCameraAnimationInstructions::bindParameters() {
    bindFloatInput(parameterKeys::Frame, mFrame);
    bindFloatInput(parameterKeys::OverwriteStartFrame, mOverwriteStartFrame);
    bindFloatInput(parameterKeys::OverwriteEndFrame, mOverwriteEndFrame);
    bindBoolInput(parameterKeys::IsLoop, mIsLoop);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindObjectOutput(parameterKeys::PosF64, mPosF64);
    bindVectorOutput(parameterKeys::At, mAt);
    bindObjectOutput(parameterKeys::AtF64, mAtF64);
    bindVectorOutput(parameterKeys::Up, mUp);
    bindFloatOutput(parameterKeys::Fovy, mFovy);
    bindVectorOutput(parameterKeys::LocalPos, mLocalPos);
    bindVectorOutput(parameterKeys::LocalAt, mLocalAt);
}

void ExecuteEventPlayerFreeMove::bindParameters() {
    bindIntInput(parameterKeys::PositionType, mPositionType);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindStringInput(parameterKeys::ASKeyName, mASKeyName);
    bindFloatInput(parameterKeys::InitialVelocity, mInitialVelocity);
    bindFloatInput(parameterKeys::AccelerationDistance, mAccelerationDistance);
    bindFloatInput(parameterKeys::TargetVelocity, mTargetVelocity);
    bindFloatInput(parameterKeys::DecelerationDistance, mDecelerationDistance);
    bindBoolInput(parameterKeys::IsCalcAngularVelocity, mIsCalcAngularVelocity);
    bindIntInput(parameterKeys::RotationType, mRotationType);
    bindFloatInput(parameterKeys::RotParam, mRotParam);
    bindFloatInput(parameterKeys::RotTargetDeg, mRotTargetDeg);
    bindBoolInput(parameterKeys::IsKeepAnm, mIsKeepAnm);
}

void ExecuteSetBoomerangLinearVelocity::bindParameters() {
    bindVectorInput(parameterKeys::FirstThrowPos, mFirstThrowPos);
    bindFloatInput(parameterKeys::ChaseStartAngle, mChaseStartAngle);
    bindFloatInput(parameterKeys::RotateRate, mRotateRate);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindBoolInput(parameterKeys::IsHitGround, mIsHitGround);
    bindBoolInput(parameterKeys::IsRefected, mIsRefected);
    bindBoolOutput(parameterKeys::IsThroughGround, mIsThroughGround);
}

void ExecuteSinkFloorMove::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindBoolInput(parameterKeys::IsHit, mIsHit);
    bindBoolInput(parameterKeys::IsEnableRise, mIsEnableRise);
    bindFloatInput(parameterKeys::MaxMoveDistance, mMaxMoveDistance);
    bindFloatInput(parameterKeys::SinkMaxFrame, mSinkMaxFrame);
}

void QueryCalcMathTargetPosAndSpeedToVelocity::bindParameters() {
    bindBoolSetting(parameterKeys::IsCalcXZ, mIsCalcXZ);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::CurrentPos, mCurrentPos);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::ArriveThreshold, mArriveThreshold);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
    bindBoolOutput(parameterKeys::IsArrive, mIsArrive);
}

void QueryCalcTargetVectorOnPlane::bindParameters() {
    bindBoolSetting(parameterKeys::ShowDebugInfo, mShowDebugInfo);
    bindVectorInput(parameterKeys::PlaneNormal, mPlaneNormal);
    bindVectorInput(parameterKeys::PlanePos, mPlanePos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindIntInput(parameterKeys::DebugIntersectSphereColor, mDebugIntersectSphereColor);
    bindStringInput(parameterKeys::DebugIntersectPosMsg, mDebugIntersectPosMsg);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::TargetVectorOnPlane, mTargetVectorOnPlane);
    bindFloatOutput(parameterKeys::Sign, mSign);
}

void QueryInsideVHDistDirBase::bindParameters() {
    bindBoolSetting(parameterKeys::IsXZPlane, mIsXZPlane);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::VerticalDist, mVerticalDist);
    bindFloatInput(parameterKeys::HorizonalDist, mHorizonalDist);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindFloatOutput(parameterKeys::ActualVerticalDist, mActualVerticalDist);
    bindFloatOutput(parameterKeys::ActualHorizonalDist, mActualHorizonalDist);
}

void QueryMathCalcVelocityToHitTargetInUniformLinearMotion::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::ShootPos, mShootPos);
    bindVectorInput(parameterKeys::TargetVelocity, mTargetVelocity);
    bindFloatInput(parameterKeys::ShootSpeedMps, mShootSpeedMps);
    bindBoolOutput(parameterKeys::CanHit, mCanHit);
    bindVectorOutput(parameterKeys::ShootVelocity, mShootVelocity);
    bindFloatOutput(parameterKeys::HitTimeSecond, mHitTimeSecond);
}

void QueryMathEaseInF32::bindParameters() {
    bindFloatSetting(parameterKeys::Frame, mFrame);
    bindFloatSetting(parameterKeys::RandomMaxFrame, mRandomMaxFrame);
    bindFloatInput(parameterKeys::a, mA);
    bindFloatInput(parameterKeys::b, mB);
    bindBoolInput(parameterKeys::IsPause, mIsPause);
    bindBoolInput(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindBoolOutput(parameterKeys::IsFinish, mIsFinish);
    bindFloatOutput(parameterKeys::OutPut, mOutPut);
}

void QueryObjCapstanCalcNextMoveAngle::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatInput(parameterKeys::CurrentAngle, mCurrentAngle);
    bindIntInput(parameterKeys::CurrentDirIndex, mCurrentDirIndex);
    bindIntInput(parameterKeys::PushPerLap, mPushPerLap);
    bindBoolInput(parameterKeys::IsMoveClockwise, mIsMoveClockwise);
    bindFloatOutput(parameterKeys::TargetAngle, mTargetAngle);
    bindIntOutput(parameterKeys::CalcedDirIndex, mCalcedDirIndex);
    bindBoolOutput(parameterKeys::IsArrived, mIsArrived);
    bindFloatOutput(parameterKeys::TotalMoveAngle, mTotalMoveAngle);
    bindFloatOutput(parameterKeys::RemainAngle, mRemainAngle);
    bindFloatOutput(parameterKeys::MovedAngle, mMovedAngle);
    bindIntOutput(parameterKeys::TargetIndex, mTargetIndex);
}

void QueryParabolaVelocity::bindParameters() {
    bindFloatInput(parameterKeys::Start, mStart);
    bindFloatInput(parameterKeys::End, mEnd);
    bindFloatInput(parameterKeys::HeightOffset, mHeightOffset);
    bindFloatInput(parameterKeys::CurrentFrameTime, mCurrentFrameTime);
    bindFloatInput(parameterKeys::PreFrame, mPreFrame);
    bindFloatInput(parameterKeys::TotalFrameTime, mTotalFrameTime);
    bindFloatOutput(parameterKeys::Velocity, mVelocity);
}

void QueryParabolicGetVerticalSpeedTo::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::HorizontalSpeed, mHorizontalSpeed);
    bindFloatInput(parameterKeys::Gravity, mGravity);
    bindFloatOutput(parameterKeys::VerticalSpeed, mVerticalSpeed);
    bindFloatOutput(parameterKeys::Height, mHeight);
    bindFloatOutput(parameterKeys::Time, mTime);
}

}  // namespace game::ai
