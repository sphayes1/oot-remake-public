#include "game/ai/gamePhysicsNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommandWhenDamaged[] = "ASCommandWhenDamaged";
inline constexpr char ASDownRecoverCommand[] = "ASDownRecoverCommand";
inline constexpr char ASDownWaitCommand[] = "ASDownWaitCommand";
inline constexpr char ASStartCommand[] = "ASStartCommand";
inline constexpr char AddCheckOverlapSand[] = "AddCheckOverlapSand";
inline constexpr char AddTimeBasedOnLife[] = "AddTimeBasedOnLife";
inline constexpr char AvoidAngle[] = "AvoidAngle";
inline constexpr char AvoidDir[] = "AvoidDir";
inline constexpr char BackDir[] = "BackDir";
inline constexpr char BackMoveReached[] = "BackMoveReached";
inline constexpr char BaseTime[] = "BaseTime";
inline constexpr char Bone[] = "Bone";
inline constexpr char Bool[] = "Bool";
inline constexpr char BusyUntilFinished[] = "BusyUntilFinished";
inline constexpr char CalcOnce[] = "CalcOnce";
inline constexpr char CheckDir[] = "CheckDir";
inline constexpr char CheckDist[] = "CheckDist";
inline constexpr char CheckPos[] = "CheckPos";
inline constexpr char CheckPosGrondDist[] = "CheckPosGrondDist";
inline constexpr char CliffHeight[] = "CliffHeight";
inline constexpr char CliffPos[] = "CliffPos";
inline constexpr char ContactPos[] = "ContactPos";
inline constexpr char CorrectPos[] = "CorrectPos";
inline constexpr char DebugDraw[] = "DebugDraw";
inline constexpr char DetectBaseDir[] = "DetectBaseDir";
inline constexpr char DetectBasePos[] = "DetectBasePos";
inline constexpr char DirToContactFire[] = "DirToContactFire";
inline constexpr char DirectivityImpulseCheck[] = "DirectivityImpulseCheck";
inline constexpr char DirectivityImpulseCheckDir[] = "DirectivityImpulseCheckDir";
inline constexpr char Distance[] = "Distance";
inline constexpr char DistanceToGround[] = "DistanceToGround";
inline constexpr char DownTime[] = "DownTime";
inline constexpr char DynamicsMaterial[] = "DynamicsMaterial";
inline constexpr char EnableDebugDraw[] = "EnableDebugDraw";
inline constexpr char EnableWaterCheck[] = "EnableWaterCheck";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char ExtendDeathEmitKeyName[] = "ExtendDeathEmitKeyName";
inline constexpr char ExtendDownTime[] = "ExtendDownTime";
inline constexpr char ExtraDownTime[] = "ExtraDownTime";
inline constexpr char FinishTimeOutCount[] = "FinishTimeOutCount";
inline constexpr char ForceAnimationDriveKey[] = "ForceAnimationDriveKey";
inline constexpr char ForceAnimationDriveName[] = "ForceAnimationDriveName";
inline constexpr char ForceBackDis[] = "ForceBackDis";
inline constexpr char ForceDir[] = "ForceDir";
inline constexpr char ForceLength[] = "ForceLength";
inline constexpr char ForceTargetSpeed[] = "ForceTargetSpeed";
inline constexpr char ForceTurnDir[] = "ForceTurnDir";
inline constexpr char GroundHeight[] = "GroundHeight";
inline constexpr char GroundHitNormal[] = "GroundHitNormal";
inline constexpr char GroundHitPos[] = "GroundHitPos";
inline constexpr char GroundTime[] = "GroundTime";
inline constexpr char GroundType[] = "GroundType";
inline constexpr char HitCastPosition[] = "HitCastPosition";
inline constexpr char HitMaterial[] = "HitMaterial";
inline constexpr char HitNormal[] = "HitNormal";
inline constexpr char HitPos[] = "HitPos";
inline constexpr char HitPosition[] = "HitPosition";
inline constexpr char HitRigidBody[] = "HitRigidBody";
inline constexpr char HitRigidBodyPos[] = "HitRigidBodyPos";
inline constexpr char HitWallNormal[] = "HitWallNormal";
inline constexpr char HitWallPos[] = "HitWallPos";
inline constexpr char InAirCounter[] = "InAirCounter";
inline constexpr char InAirTimeOutCounter[] = "InAirTimeOutCounter";
inline constexpr char InWaterCounter[] = "InWaterCounter";
inline constexpr char InvalidStartTime[] = "InvalidStartTime";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsBlocked[] = "IsBlocked";
inline constexpr char IsCastZero[] = "IsCastZero";
inline constexpr char IsCctFollowRagdoll[] = "IsCctFollowRagdoll";
inline constexpr char IsChangeStaticIfStartPos[] = "IsChangeStaticIfStartPos";
inline constexpr char IsCheckImpulse[] = "IsCheckImpulse";
inline constexpr char IsCheckOverlap[] = "IsCheckOverlap";
inline constexpr char IsCheckSafeRagdollOnEnter[] = "IsCheckSafeRagdollOnEnter";
inline constexpr char IsCheckSelf[] = "IsCheckSelf";
inline constexpr char IsCliff[] = "IsCliff";
inline constexpr char IsContact[] = "IsContact";
inline constexpr char IsContactFire[] = "IsContactFire";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDirForce[] = "IsDirForce";
inline constexpr char IsDisableImpactPlayer[] = "IsDisableImpactPlayer";
inline constexpr char IsDownRecover[] = "IsDownRecover";
inline constexpr char IsEnableDebugDraw[] = "IsEnableDebugDraw";
inline constexpr char IsEnableStable[] = "IsEnableStable";
inline constexpr char IsEndRagdollReactionWhenLeave[] = "IsEndRagdollReactionWhenLeave";
inline constexpr char IsEndReactionWhenLeave[] = "IsEndReactionWhenLeave";
inline constexpr char IsExceptMode[] = "IsExceptMode";
inline constexpr char IsForceBack[] = "IsForceBack";
inline constexpr char IsForceDown[] = "IsForceDown";
inline constexpr char IsFromStealthHit[] = "IsFromStealthHit";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHitNormalSameDirectMoveVector[] = "IsHitNormalSameDirectMoveVector";
inline constexpr char IsHitNpc[] = "IsHitNpc";
inline constexpr char IsHitPlayer[] = "IsHitPlayer";
inline constexpr char IsHitWallFront[] = "IsHitWallFront";
inline constexpr char IsIgnoreContactSameDirectNormalAndMoveVector[] = "IsIgnoreContactSameDirectNormalAndMoveVector";
inline constexpr char IsIgnoreHitWarp[] = "IsIgnoreHitWarp";
inline constexpr char IsIncludeWater[] = "IsIncludeWater";
inline constexpr char IsLastMotionStatic[] = "IsLastMotionStatic";
inline constexpr char IsManual[] = "IsManual";
inline constexpr char IsManualBaseDir[] = "IsManualBaseDir";
inline constexpr char IsManualBasePos[] = "IsManualBasePos";
inline constexpr char IsNoHitGroundObject[] = "IsNoHitGroundObject";
inline constexpr char IsNormalForce[] = "IsNormalForce";
inline constexpr char IsOnlyGroundAndObjectAndWater[] = "IsOnlyGroundAndObjectAndWater";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsRayHitGround[] = "IsRayHitGround";
inline constexpr char IsReReaction[] = "IsReReaction";
inline constexpr char IsRemoveSlider[] = "IsRemoveSlider";
inline constexpr char IsResetTimerWhenEnter[] = "IsResetTimerWhenEnter";
inline constexpr char IsSetEnableHitOverlap[] = "IsSetEnableHitOverlap";
inline constexpr char IsSetPositiveMotor[] = "IsSetPositiveMotor";
inline constexpr char IsSetSelfLayer[] = "IsSetSelfLayer";
inline constexpr char IsStable[] = "IsStable";
inline constexpr char IsStableRagdoll[] = "IsStableRagdoll";
inline constexpr char IsStartASWhenDamaged[] = "IsStartASWhenDamaged";
inline constexpr char IsThroughSelf[] = "IsThroughSelf";
inline constexpr char IsTowardLine[] = "IsTowardLine";
inline constexpr char IsValidAvoidDir[] = "IsValidAvoidDir";
inline constexpr char IsValidPlayerPos[] = "IsValidPlayerPos";
inline constexpr char Key[] = "Key";
inline constexpr char KnockBackSpd[] = "KnockBackSpd";
inline constexpr char KnockBackVelLargeWeaponStrong[] = "KnockBackVelLargeWeaponStrong";
inline constexpr char KnockBackVelLargeWeaponWeak[] = "KnockBackVelLargeWeaponWeak";
inline constexpr char KnockBackVelSmallWeaponStrong[] = "KnockBackVelSmallWeaponStrong";
inline constexpr char KnockBackVelSmallWeaponWeak[] = "KnockBackVelSmallWeaponWeak";
inline constexpr char KnockBackVelThrustWeaponLarge[] = "KnockBackVelThrustWeaponLarge";
inline constexpr char KnockBackVelThrustWeaponWeak[] = "KnockBackVelThrustWeaponWeak";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char LayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char MinRotateRate[] = "MinRotateRate";
inline constexpr char MoveForce[] = "MoveForce";
inline constexpr char MoveLength[] = "MoveLength";
inline constexpr char MoveReached[] = "MoveReached";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char Normal[] = "Normal";
inline constexpr char NormalForceLength[] = "NormalForceLength";
inline constexpr char NormalForceTargetSpeed[] = "NormalForceTargetSpeed";
inline constexpr char OnGroundCounter[] = "OnGroundCounter";
inline constexpr char Partial[] = "Partial";
inline constexpr char PlayerPos[] = "PlayerPos";
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char RagdollReactionParam[] = "RagdollReactionParam";
inline constexpr char RagdollReactionParameter[] = "RagdollReactionParameter";
inline constexpr char RayLength[] = "RayLength";
inline constexpr char ReachedThreshold[] = "ReachedThreshold";
inline constexpr char ReachedToTarget[] = "ReachedToTarget";
inline constexpr char ReachingThreshold[] = "ReachingThreshold";
inline constexpr char RotateAngularSpeed[] = "RotateAngularSpeed";
inline constexpr char RotateAxis[] = "RotateAxis";
inline constexpr char RotateBaseLerpRate[] = "RotateBaseLerpRate";
inline constexpr char RotateDirToTarget[] = "RotateDirToTarget";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SelfLayer[] = "SelfLayer";
inline constexpr char SelfSubLayer[] = "SelfSubLayer";
inline constexpr char ShouldConsideredCounters[] = "ShouldConsideredCounters";
inline constexpr char ShouldSpeedBeConsideredForTimeOut[] = "ShouldSpeedBeConsideredForTimeOut";
inline constexpr char SliderConstraintName[] = "SliderConstraintName";
inline constexpr char SmashRotate[] = "SmashRotate";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char SubLayer[] = "SubLayer";
inline constexpr char SubLayerHitMask[] = "SubLayerHitMask";
inline constexpr char SubLayerHitMaskEntity[] = "SubLayerHitMaskEntity";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TimeOutCount[] = "TimeOutCount";
inline constexpr char ToEndPosVec[] = "ToEndPosVec";
inline constexpr char TotalImpulse[] = "TotalImpulse";
inline constexpr char TowardLineForceDir[] = "TowardLineForceDir";
inline constexpr char TowardLineForceLength[] = "TowardLineForceLength";
inline constexpr char TowardLineForceTargetSpeed[] = "TowardLineForceTargetSpeed";
inline constexpr char VelScale[] = "VelScale";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char YRotateToASBB[] = "YRotateToASBB";
inline constexpr char isEnableHitOverlap[] = "isEnableHitOverlap";
inline constexpr char isHitWallAround[] = "isHitWallAround";
}  // namespace parameterKeys

void QueryPhysicsRayCastEntity::bindParameters() {
    bindBoolSetting(parameterKeys::DebugDraw, mDebugDraw);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindBoolInput(parameterKeys::IsSetSelfLayer, mIsSetSelfLayer);
    bindIntInput(parameterKeys::SelfLayer, mSelfLayer);
    bindIntInput(parameterKeys::SelfSubLayer, mSelfSubLayer);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
    bindIntInput(parameterKeys::SubLayerHitMask, mSubLayerHitMask);
    bindBoolInput(parameterKeys::IsSetEnableHitOverlap, mIsSetEnableHitOverlap);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Normal, mNormal);
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
}

void CommonActionExecuteRagdollReactionModule::bindParameters() {
    bindStringSetting(parameterKeys::ASStartCommand, mASStartCommand);
    bindStringSetting(parameterKeys::ASDownRecoverCommand, mASDownRecoverCommand);
    bindStringSetting(parameterKeys::RagdollReactionParameter, mRagdollReactionParameter);
    bindBoolSetting(parameterKeys::IsCctFollowRagdoll, mIsCctFollowRagdoll);
    bindBoolSetting(parameterKeys::ShouldSpeedBeConsideredForTimeOut, mShouldSpeedBeConsideredForTimeOut);
    bindFloatSetting(parameterKeys::InAirTimeOutCounter, mInAirTimeOutCounter);
    bindStringSetting(parameterKeys::ForceAnimationDriveName, mForceAnimationDriveName);
    bindFloatSetting(parameterKeys::ExtraDownTime, mExtraDownTime);
    bindStringSetting(parameterKeys::ASDownWaitCommand, mASDownWaitCommand);
    bindBoolSetting(parameterKeys::IsReReaction, mIsReReaction);
    bindBoolSetting(parameterKeys::IsStartASWhenDamaged, mIsStartASWhenDamaged);
    bindStringSetting(parameterKeys::ASCommandWhenDamaged, mASCommandWhenDamaged);
    bindFloatSetting(parameterKeys::TimeOutCount, mTimeOutCount);
    bindBoolSetting(parameterKeys::IsForceDown, mIsForceDown);
    bindBoolSetting(parameterKeys::YRotateToASBB, mYRotateToASBB);
    bindBoolSetting(parameterKeys::IsFromStealthHit, mIsFromStealthHit);
    bindFloatSetting(parameterKeys::GroundTime, mGroundTime);
    bindBoolSetting(parameterKeys::IsCheckSafeRagdollOnEnter, mIsCheckSafeRagdollOnEnter);
    bindBoolInput(parameterKeys::IsEndRagdollReactionWhenLeave, mIsEndRagdollReactionWhenLeave);
    bindBoolInput(parameterKeys::IsDownRecover, mIsDownRecover);
    bindVectorInput(parameterKeys::SmashRotate, mSmashRotate);
    bindFloatInput(parameterKeys::VelScale, mVelScale);
    bindBoolOutput(parameterKeys::IsStableRagdoll, mIsStableRagdoll);
}

void QueryPhysicsRayCastDistanceToGround::bindParameters() {
    bindBoolSetting(parameterKeys::CalcOnce, mCalcOnce);
    bindBoolInput(parameterKeys::IsIncludeWater, mIsIncludeWater);
    bindBoolInput(parameterKeys::IsOnlyGroundAndObjectAndWater, mIsOnlyGroundAndObjectAndWater);
    bindFloatInput(parameterKeys::RayLength, mRayLength);
    bindBoolInput(parameterKeys::IsNoHitGroundObject, mIsNoHitGroundObject, false);
    bindBoolOutput(parameterKeys::IsRayHitGround, mIsRayHitGround);
    bindFloatOutput(parameterKeys::DistanceToGround, mDistanceToGround);
    bindFloatOutput(parameterKeys::GroundHeight, mGroundHeight);
    bindVectorOutput(parameterKeys::GroundHitPos, mGroundHitPos);
    bindVectorOutput(parameterKeys::GroundHitNormal, mGroundHitNormal);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
    bindBoolOutput(parameterKeys::IsLastMotionStatic, mIsLastMotionStatic);
}

void QueryPhysicsCctCalcDirAxisRotateToTarget::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::RotateAngularSpeed, mRotateAngularSpeed);
    bindFloatInput(parameterKeys::RotateBaseLerpRate, mRotateBaseLerpRate);
    bindFloatInput(parameterKeys::ReachingThreshold, mReachingThreshold);
    bindVectorInput(parameterKeys::RotateAxis, mRotateAxis);
    bindVectorOutput(parameterKeys::RotateDirToTarget, mRotateDirToTarget);
    bindBoolOutput(parameterKeys::ReachedToTarget, mReachedToTarget);
}

void QueryPhysicsCctCalcDirRotateToTarget::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::ForceTurnDir, mForceTurnDir, false);
    bindFloatInput(parameterKeys::RotateAngularSpeed, mRotateAngularSpeed);
    bindFloatInput(parameterKeys::MinRotateRate, mMinRotateRate);
    bindFloatInput(parameterKeys::RotateBaseLerpRate, mRotateBaseLerpRate);
    bindFloatInput(parameterKeys::ReachingThreshold, mReachingThreshold);
    bindVectorOutput(parameterKeys::RotateDirToTarget, mRotateDirToTarget);
    bindBoolOutput(parameterKeys::ReachedToTarget, mReachedToTarget);
}

void QueryCalcKnockBackVelFromDamageTypeAndKnockBackInt::bindParameters() {
    bindFloatInput(parameterKeys::KnockBackVelSmallWeaponWeak, mKnockBackVelSmallWeaponWeak);
    bindFloatInput(parameterKeys::KnockBackVelSmallWeaponStrong, mKnockBackVelSmallWeaponStrong);
    bindFloatInput(parameterKeys::KnockBackVelLargeWeaponStrong, mKnockBackVelLargeWeaponStrong);
    bindFloatInput(parameterKeys::KnockBackVelLargeWeaponWeak, mKnockBackVelLargeWeaponWeak);
    bindFloatInput(parameterKeys::KnockBackVelThrustWeaponWeak, mKnockBackVelThrustWeaponWeak);
    bindFloatInput(parameterKeys::KnockBackVelThrustWeaponLarge, mKnockBackVelThrustWeaponLarge);
    bindFloatOutput(parameterKeys::KnockBackSpd, mKnockBackSpd);
}

void QueryNaviMoveRayCast::bindParameters() {
    bindBoolSetting(parameterKeys::DebugDraw, mDebugDraw);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindBoolInput(parameterKeys::IsSetEnableHitOverlap, mIsSetEnableHitOverlap);
    bindBoolInput(parameterKeys::IsHitNpc, mIsHitNpc);
    bindBoolInput(parameterKeys::IsValidPlayerPos, mIsValidPlayerPos);
    bindVectorInput(parameterKeys::PlayerPos, mPlayerPos);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Normal, mNormal);
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
    bindBoolOutput(parameterKeys::IsHitPlayer, mIsHitPlayer);
    bindVectorOutput(parameterKeys::CorrectPos, mCorrectPos);
}

void QueryPhysicsCastShapeEntitySphereWithLayerHitMask::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindBoolSetting(parameterKeys::IsCheckSelf, mIsCheckSelf);
    bindBoolSetting(parameterKeys::IsCastZero, mIsCastZero);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindIntInput(parameterKeys::SelfLayer, mSelfLayer);
    bindIntInput(parameterKeys::SubLayer, mSubLayer);
    bindIntInput(parameterKeys::LayerHitMaskEntity, mLayerHitMaskEntity);
    bindIntInput(parameterKeys::SubLayerHitMaskEntity, mSubLayerHitMaskEntity);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindObjectOutput(parameterKeys::HitRigidBody, mHitRigidBody);
    bindVectorOutput(parameterKeys::HitPosition, mHitPosition);
    bindVectorOutput(parameterKeys::HitCastPosition, mHitCastPosition);
    bindVectorOutput(parameterKeys::HitNormal, mHitNormal);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
}

void QueryPhysicsCastZeroCylinderEntity::bindParameters() {
    bindIntSetting(parameterKeys::SelfLayer, mSelfLayer);
    bindIntSetting(parameterKeys::LayerHitMask, mLayerHitMask);
    bindBoolSetting(parameterKeys::IsThroughSelf, mIsThroughSelf);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::ToEndPosVec, mToEndPosVec);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindBoolInput(parameterKeys::isEnableHitOverlap, mIsEnableHitOverlap);
    bindBoolInput(parameterKeys::IsEnableDebugDraw, mIsEnableDebugDraw);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
    bindVectorOutput(parameterKeys::HitRigidBodyPos, mHitRigidBodyPos);
}

void QueryPerimeterDetectorWallInfo::bindParameters() {
    bindBoolSetting(parameterKeys::IsManual, mIsManual);
    bindBoolSetting(parameterKeys::IsManualBaseDir, mIsManualBaseDir);
    bindStringInput(parameterKeys::Key, mKey);
    bindVectorInput(parameterKeys::DetectBaseDir, mDetectBaseDir);
    bindBoolOutput(parameterKeys::IsHitWallFront, mIsHitWallFront);
    bindVectorOutput(parameterKeys::HitWallPos, mHitWallPos);
    bindVectorOutput(parameterKeys::HitWallNormal, mHitWallNormal);
    bindBoolOutput(parameterKeys::isHitWallAround, mIsHitWallAround);
}

void QueryPhysicsRayCastEntityIgnoreReverseNormal::bindParameters() {
    bindBoolSetting(parameterKeys::DebugDraw, mDebugDraw);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindBoolInput(parameterKeys::IsSetSelfLayer, mIsSetSelfLayer);
    bindIntInput(parameterKeys::SelfLayer, mSelfLayer);
    bindIntInput(parameterKeys::SelfSubLayer, mSelfSubLayer);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
    bindIntInput(parameterKeys::SubLayerHitMask, mSubLayerHitMask);
    bindBoolInput(parameterKeys::IsSetEnableHitOverlap, mIsSetEnableHitOverlap);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Normal, mNormal);
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
}

void QueryPhysicsRayCastSensor::bindParameters() {
    bindBoolSetting(parameterKeys::DebugDraw, mDebugDraw);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindIntInput(parameterKeys::SelfLayer, mSelfLayer);
    bindIntInput(parameterKeys::SelfSubLayer, mSelfSubLayer);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
    bindIntInput(parameterKeys::SubLayerHitMask, mSubLayerHitMask);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Normal, mNormal);
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
}

void ExecuteRagdollReactionProcess::bindParameters() {
    bindFloatSetting(parameterKeys::DownTime, mDownTime);
    bindBoolSetting(parameterKeys::IsCctFollowRagdoll, mIsCctFollowRagdoll);
    bindBoolSetting(parameterKeys::ShouldConsideredCounters, mShouldConsideredCounters);
    bindFloatSetting(parameterKeys::FinishTimeOutCount, mFinishTimeOutCount);
    bindFloatSetting(parameterKeys::OnGroundCounter, mOnGroundCounter);
    bindFloatSetting(parameterKeys::InWaterCounter, mInWaterCounter);
    bindFloatSetting(parameterKeys::InAirCounter, mInAirCounter);
    bindBoolSetting(parameterKeys::IsResetTimerWhenEnter, mIsResetTimerWhenEnter);
    bindFloatSetting(parameterKeys::AddTimeBasedOnLife, mAddTimeBasedOnLife);
    bindFloatSetting(parameterKeys::InvalidStartTime, mInvalidStartTime);
    bindFloatSetting(parameterKeys::ExtendDownTime, mExtendDownTime);
    bindStringSetting(parameterKeys::ExtendDeathEmitKeyName, mExtendDeathEmitKeyName);
    bindBoolInput(parameterKeys::BusyUntilFinished, mBusyUntilFinished);
    bindBoolInput(parameterKeys::IsEndReactionWhenLeave, mIsEndReactionWhenLeave);
    bindStringInput(parameterKeys::RagdollReactionParam, mRagdollReactionParam);
    bindStringInput(parameterKeys::ForceAnimationDriveKey, mForceAnimationDriveKey);
    bindVectorInput(parameterKeys::Rotation, mRotation);
    bindFloatInput(parameterKeys::VelScale, mVelScale);
    bindBoolInput(parameterKeys::IsForceDown, mIsForceDown);
    bindBoolInput(parameterKeys::IsEnableStable, mIsEnableStable);
    bindBoolOutput(parameterKeys::IsStable, mIsStable);
}

void QueryPhysicsIsAnyHitEntityOptionImpulseAndOverlap::bindParameters() {
    bindBoolSetting(parameterKeys::DirectivityImpulseCheck, mDirectivityImpulseCheck);
    bindVectorSetting(parameterKeys::DirectivityImpulseCheckDir, mDirectivityImpulseCheckDir);
    bindBoolInput(parameterKeys::IsCheckImpulse, mIsCheckImpulse);
    bindBoolInput(parameterKeys::IsCheckOverlap, mIsCheckOverlap);
    bindBoolInput(parameterKeys::AddCheckOverlapSand, mAddCheckOverlapSand);
    bindBoolInput(parameterKeys::IsIgnoreContactSameDirectNormalAndMoveVector, mIsIgnoreContactSameDirectNormalAndMoveVector);
    bindBoolInput(parameterKeys::IsIgnoreHitWarp, mIsIgnoreHitWarp);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindFloatOutput(parameterKeys::TotalImpulse, mTotalImpulse);
    bindBoolOutput(parameterKeys::IsHitNormalSameDirectMoveVector, mIsHitNormalSameDirectMoveVector);
}

void QueryPhysicsIsDamagedEntityContactToSphere::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::SelfLayer, mSelfLayer);
    bindIntInput(parameterKeys::SelfSubLayer, mSelfSubLayer);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
    bindIntInput(parameterKeys::SubLayerHitMask, mSubLayerHitMask);
    bindBoolOutput(parameterKeys::IsContact, mIsContact);
    bindVectorOutput(parameterKeys::ContactPos, mContactPos);
}

void QueryPerimeterDetectorGroundHitInfo::bindParameters() {
    bindBoolSetting(parameterKeys::IsManual, mIsManual);
    bindBoolSetting(parameterKeys::IsManualBasePos, mIsManualBasePos);
    bindBoolSetting(parameterKeys::IsManualBaseDir, mIsManualBaseDir);
    bindStringInput(parameterKeys::Key, mKey);
    bindVectorInput(parameterKeys::DetectBasePos, mDetectBasePos);
    bindVectorInput(parameterKeys::DetectBaseDir, mDetectBaseDir);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Normal, mNormal);
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
}

void QueryPerimeterDetectorCliffCheck::bindParameters() {
    bindBoolSetting(parameterKeys::IsManual, mIsManual);
    bindBoolSetting(parameterKeys::IsManualBaseDir, mIsManualBaseDir);
    bindBoolSetting(parameterKeys::IsManualBasePos, mIsManualBasePos);
    bindStringInput(parameterKeys::Key, mKey);
    bindVectorInput(parameterKeys::DetectBaseDir, mDetectBaseDir);
    bindVectorInput(parameterKeys::DetectBasePos, mDetectBasePos);
    bindBoolOutput(parameterKeys::IsCliff, mIsCliff);
    bindVectorOutput(parameterKeys::CliffPos, mCliffPos);
}

void ExecuteAvoidContactFire::bindParameters() {
    bindFloatSetting(parameterKeys::AvoidAngle, mAvoidAngle);
    bindFloatSetting(parameterKeys::ForceBackDis, mForceBackDis);
    bindBoolInput(parameterKeys::IsValidAvoidDir, mIsValidAvoidDir);
    bindBoolInput(parameterKeys::IsContactFire, mIsContactFire);
    bindVectorInput(parameterKeys::DirToContactFire, mDirToContactFire);
    bindVectorInput(parameterKeys::AvoidDir, mAvoidDir);
    bindFloatInput(parameterKeys::BaseTime, mBaseTime);
    bindVectorInput(parameterKeys::TargetDir, mTargetDir);
    bindBoolOutput(parameterKeys::IsForceBack, mIsForceBack);
    bindVectorOutput(parameterKeys::BackDir, mBackDir);
}

void ExecuteControlSliderMotorObject::bindParameters() {
    bindStringInput(parameterKeys::SliderConstraintName, mSliderConstraintName);
    bindBoolInput(parameterKeys::IsSetPositiveMotor, mIsSetPositiveMotor);
    bindFloatInput(parameterKeys::MoveLength, mMoveLength);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::MoveForce, mMoveForce);
    bindFloatInput(parameterKeys::ReachedThreshold, mReachedThreshold);
    bindBoolInput(parameterKeys::IsChangeStaticIfStartPos, mIsChangeStaticIfStartPos);
    bindBoolInput(parameterKeys::IsDisableImpactPlayer, mIsDisableImpactPlayer);
    bindBoolInput(parameterKeys::IsRemoveSlider, mIsRemoveSlider);
    bindBoolOutput(parameterKeys::IsBlocked, mIsBlocked);
    bindBoolOutput(parameterKeys::MoveReached, mMoveReached);
    bindBoolOutput(parameterKeys::BackMoveReached, mBackMoveReached);
}

void OneShotPhysicsSetForceFieldParam::bindParameters() {
    bindBoolInput(parameterKeys::IsDirForce, mIsDirForce);
    bindVectorInput(parameterKeys::ForceDir, mForceDir);
    bindFloatInput(parameterKeys::ForceLength, mForceLength);
    bindFloatInput(parameterKeys::ForceTargetSpeed, mForceTargetSpeed);
    bindBoolInput(parameterKeys::IsNormalForce, mIsNormalForce);
    bindFloatInput(parameterKeys::NormalForceLength, mNormalForceLength);
    bindFloatInput(parameterKeys::NormalForceTargetSpeed, mNormalForceTargetSpeed);
    bindBoolInput(parameterKeys::IsTowardLine, mIsTowardLine);
    bindVectorInput(parameterKeys::TowardLineForceDir, mTowardLineForceDir);
    bindFloatInput(parameterKeys::TowardLineForceLength, mTowardLineForceLength);
    bindFloatInput(parameterKeys::TowardLineForceTargetSpeed, mTowardLineForceTargetSpeed);
}

void QueryASGetHoldEventFloorContact::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::Bone, mBone);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
    bindStringOutput(parameterKeys::GroundType, mGroundType);
}

void QueryCheckCliffRayCast::bindParameters() {
    bindBoolSetting(parameterKeys::EnableDebugDraw, mEnableDebugDraw);
    bindBoolSetting(parameterKeys::EnableWaterCheck, mEnableWaterCheck);
    bindVectorInput(parameterKeys::CheckPos, mCheckPos);
    bindFloatInput(parameterKeys::CheckPosGrondDist, mCheckPosGrondDist);
    bindFloatInput(parameterKeys::CliffHeight, mCliffHeight);
    bindVectorInput(parameterKeys::CheckDir, mCheckDir);
    bindFloatInput(parameterKeys::CheckDist, mCheckDist);
    bindBoolOutput(parameterKeys::IsCliff, mIsCliff);
}

void QueryPerimeterDetectorHit::bindParameters() {
    bindBoolSetting(parameterKeys::IsManual, mIsManual);
    bindBoolSetting(parameterKeys::IsManualBaseDir, mIsManualBaseDir);
    bindStringInput(parameterKeys::Key, mKey);
    bindVectorInput(parameterKeys::DetectBaseDir, mDetectBaseDir);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
    bindVectorOutput(parameterKeys::HitNormal, mHitNormal);
}

void QueryPhysicsIsMaterialContactToSphere::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindBoolSetting(parameterKeys::IsExceptMode, mIsExceptMode);
    bindIntInput(parameterKeys::DynamicsMaterial, mDynamicsMaterial);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::SelfLayer, mSelfLayer);
    bindIntInput(parameterKeys::SelfSubLayer, mSelfSubLayer);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
    bindIntInput(parameterKeys::SubLayerHitMask, mSubLayerHitMask);
    bindBoolOutput(parameterKeys::IsContact, mIsContact);
    bindVectorOutput(parameterKeys::ContactPos, mContactPos);
}

}  // namespace game::ai
