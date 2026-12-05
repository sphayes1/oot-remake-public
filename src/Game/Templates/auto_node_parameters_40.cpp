#include "game/ai/gameAutoNodeParameters40.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char Affordance[] = "Affordance";
inline constexpr char AliasEntity[] = "AliasEntity";
inline constexpr char Angle[] = "Angle";
inline constexpr char AngleSpeed[] = "AngleSpeed";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char BankDegThreshold[] = "BankDegThreshold";
inline constexpr char BaseSpeed[] = "BaseSpeed";
inline constexpr char Bool[] = "Bool";
inline constexpr char CalcAngularVel[] = "CalcAngularVel";
inline constexpr char CalcLinearVel[] = "CalcLinearVel";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char CheckAngle[] = "CheckAngle";
inline constexpr char CheckCliffDist[] = "CheckCliffDist";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char DirectivityImpulseCheck[] = "DirectivityImpulseCheck";
inline constexpr char DirectivityImpulseCheckDir[] = "DirectivityImpulseCheckDir";
inline constexpr char DiscoverHorizontalRange[] = "DiscoverHorizontalRange";
inline constexpr char DiscoverVerticalRangeMax[] = "DiscoverVerticalRangeMax";
inline constexpr char DiscoverVerticalRangeMin[] = "DiscoverVerticalRangeMin";
inline constexpr char DynamicsMaterial[] = "DynamicsMaterial";
inline constexpr char DynamicsSubMaterial[] = "DynamicsSubMaterial";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char EnterTurnPos[] = "EnterTurnPos";
inline constexpr char EntityAlias[] = "EntityAlias";
inline constexpr char F32[] = "F32";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char HaveLinkConstraint[] = "HaveLinkConstraint";
inline constexpr char Height[] = "Height";
inline constexpr char HitAllowAngle[] = "HitAllowAngle";
inline constexpr char HitPos[] = "HitPos";
inline constexpr char HitSize[] = "HitSize";
inline constexpr char InWaterDepth[] = "InWaterDepth";
inline constexpr char InitialBuoyancyDensity[] = "InitialBuoyancyDensity";
inline constexpr char IsAddedToWorld[] = "IsAddedToWorld";
inline constexpr char IsAlert[] = "IsAlert";
inline constexpr char IsAttacking[] = "IsAttacking";
inline constexpr char IsBlock[] = "IsBlock";
inline constexpr char IsBodyARelVel[] = "IsBodyARelVel";
inline constexpr char IsDebugAIDriven[] = "IsDebugAIDriven";
inline constexpr char IsDecel[] = "IsDecel";
inline constexpr char IsDecelCliff[] = "IsDecelCliff";
inline constexpr char IsDispActTogetherReactionInfo[] = "IsDispActTogetherReactionInfo";
inline constexpr char IsDispActorVelocityInLocalSpaceInfo[] = "IsDispActorVelocityInLocalSpaceInfo";
inline constexpr char IsDispDashConditionInfo[] = "IsDispDashConditionInfo";
inline constexpr char IsDispDebugInfoAlertGauge[] = "IsDispDebugInfoAlertGauge";
inline constexpr char IsDispDebugInfoCustomLOS[] = "IsDispDebugInfoCustomLOS";
inline constexpr char IsDispInterruptSmashInfo[] = "IsDispInterruptSmashInfo";
inline constexpr char IsDispRootTiltAngleInfo[] = "IsDispRootTiltAngleInfo";
inline constexpr char IsDispZoraWaterInfo[] = "IsDispZoraWaterInfo";
inline constexpr char IsForceLiftable[] = "IsForceLiftable";
inline constexpr char IsForceRescueMoveWhenThrownToOnGround[] = "IsForceRescueMoveWhenThrownToOnGround";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHitExitOnly[] = "IsHitExitOnly";
inline constexpr char IsHitValidFace[] = "IsHitValidFace";
inline constexpr char IsIgnoreRequestFindTargetEvent[] = "IsIgnoreRequestFindTargetEvent";
inline constexpr char IsInDarkArea[] = "IsInDarkArea";
inline constexpr char IsNextUserEdgeValid[] = "IsNextUserEdgeValid";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPredicted[] = "IsPredicted";
inline constexpr char IsUseMergeMoveFowardAction[] = "IsUseMergeMoveFowardAction";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidPenetratedPos[] = "IsValidPenetratedPos";
inline constexpr char Key[] = "Key";
inline constexpr char LastAttackerPos[] = "LastAttackerPos";
inline constexpr char LayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char MaxSpeed[] = "MaxSpeed";
inline constexpr char MelodyType[] = "MelodyType";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveSpeedType[] = "MoveSpeedType";
inline constexpr char NextUserEdgeEnterPos[] = "NextUserEdgeEnterPos";
inline constexpr char OtherSurfacePos[] = "OtherSurfacePos";
inline constexpr char OutPos[] = "OutPos";
inline constexpr char OutputSpeed[] = "OutputSpeed";
inline constexpr char PenetratedPos[] = "PenetratedPos";
inline constexpr char PerceptionEmitAffinity[] = "PerceptionEmitAffinity";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char Point[] = "Point";
inline constexpr char PreferredSpeed[] = "PreferredSpeed";
inline constexpr char Radius[] = "Radius";
inline constexpr char Rate[] = "Rate";
inline constexpr char SearchRadius[] = "SearchRadius";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Time[] = "Time";
inline constexpr char TotalImpulse[] = "TotalImpulse";
inline constexpr char Traversability[] = "Traversability";
inline constexpr char Type[] = "Type";
inline constexpr char Valid[] = "Valid";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char WaterSurfaceOffset[] = "WaterSurfaceOffset";
inline constexpr char XZSpeed[] = "XZSpeed";
inline constexpr char f32_Y[] = "f32_Y";
inline constexpr char isUseDebugGear[] = "isUseDebugGear";
inline constexpr char isValid[] = "isValid";
}  // namespace parameterKeys

void QueryNpcHyliaZeldaAdultDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDebugAIDriven, mIsDebugAIDriven);
    bindBoolOutput(parameterKeys::IsDispDashConditionInfo, mIsDispDashConditionInfo);
    bindBoolOutput(parameterKeys::IsUseMergeMoveFowardAction, mIsUseMergeMoveFowardAction);
    bindBoolOutput(parameterKeys::isUseDebugGear, misUseDebugGear);
}

void QueryNpcIsOnBank::bindParameters() {
    bindFloatInput(parameterKeys::BankDegThreshold, mBankDegThreshold);
    bindBoolOutput(parameterKeys::Valid, mValid);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryNpcKnockDownMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::LastAttackerPos, mLastAttackerPos);
}

void QueryNpcMovementInfoGetSpeed::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindFloatOutput(parameterKeys::Speed, mSpeed);
}

void QueryNpcSecurityGuardDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispDebugInfoCustomLOS, mIsDispDebugInfoCustomLOS);
    bindBoolOutput(parameterKeys::IsDispDebugInfoAlertGauge, mIsDispDebugInfoAlertGauge);
    bindBoolOutput(parameterKeys::IsIgnoreRequestFindTargetEvent, mIsIgnoreRequestFindTargetEvent);
}

void QueryNpcSecurityGuardGetCustomLOSAngleInFront::bindParameters() {
    bindBoolInput(parameterKeys::IsInDarkArea, mIsInDarkArea);
    bindBoolInput(parameterKeys::IsAlert, mIsAlert);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryNpcZoraRutoChildDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsForceLiftable, mIsForceLiftable);
    bindBoolOutput(parameterKeys::IsForceRescueMoveWhenThrownToOnGround, mIsForceRescueMoveWhenThrownToOnGround);
    bindBoolOutput(parameterKeys::IsDispInterruptSmashInfo, mIsDispInterruptSmashInfo);
    bindBoolOutput(parameterKeys::IsDispRootTiltAngleInfo, mIsDispRootTiltAngleInfo);
    bindBoolOutput(parameterKeys::IsDispActorVelocityInLocalSpaceInfo, mIsDispActorVelocityInLocalSpaceInfo);
    bindBoolOutput(parameterKeys::IsDispActTogetherReactionInfo, mIsDispActTogetherReactionInfo);
    bindBoolOutput(parameterKeys::IsDispZoraWaterInfo, mIsDispZoraWaterInfo);
}

void QueryObjCapstanCalcForwardDirAngle::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatOutput(parameterKeys::Angle, mAngle);
}

void QueryOcarinaHitMelody::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindIntOutput(parameterKeys::MelodyType, mMelodyType);
}

void QueryOctorokBasicAttackCheck::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindBoolOutput(parameterKeys::isValid, misValid);
}

void QueryOctorokWaterFloatPos::bindParameters() {
    bindFloatInput(parameterKeys::WaterSurfaceOffset, mWaterSurfaceOffset);
    bindVectorOutput(parameterKeys::OutPos, mOutPos);
}

void QueryPathFindingNavMeshCharacterCastRay::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindBoolInput(parameterKeys::IsHitExitOnly, mIsHitExitOnly);
    bindBoolOutput(parameterKeys::IsHitValidFace, mIsHitValidFace);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
}

void QueryPathFindingResolveEdgePenetration::bindParameters() {
    bindVectorInput(parameterKeys::Point, mPoint);
    bindFloatInput(parameterKeys::SearchRadius, mSearchRadius);
    bindBoolOutput(parameterKeys::IsValidPenetratedPos, mIsValidPenetratedPos);
    bindVectorOutput(parameterKeys::PenetratedPos, mPenetratedPos);
}

void QueryPathFindingTryGetLastAvoidanceParameterType::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::Type, mType);
}

void QueryPathfindingGetCurrentNavMeshFaceTraversability::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::Traversability, mTraversability);
}

void QueryPathfindingGetDesiredSpeedPerSec::bindParameters() {
    bindFloatOutput(parameterKeys::PreferredSpeed, mPreferredSpeed);
    bindFloatOutput(parameterKeys::MaxSpeed, mMaxSpeed);
}

void QueryPathfindingGetVelocityWithCheckDecel::bindParameters() {
    bindFloatSetting(parameterKeys::CheckCliffDist, mCheckCliffDist);
    bindVectorInput(parameterKeys::BaseSpeed, mBaseSpeed);
    bindFloatInput(parameterKeys::AngleSpeed, mAngleSpeed);
    bindVectorOutput(parameterKeys::OutputSpeed, mOutputSpeed);
    bindBoolOutput(parameterKeys::IsDecel, mIsDecel);
    bindBoolOutput(parameterKeys::IsDecelCliff, mIsDecelCliff);
}

void QueryPathfindingPredictedCornerBegin::bindParameters() {
    bindBoolOutput(parameterKeys::IsPredicted, mIsPredicted);
    bindVectorOutput(parameterKeys::EnterTurnPos, mEnterTurnPos);
    bindBoolOutput(parameterKeys::IsNextUserEdgeValid, mIsNextUserEdgeValid);
    bindVectorOutput(parameterKeys::NextUserEdgeEnterPos, mNextUserEdgeEnterPos);
}

void QueryPerceptionAffinityIsAttacking::bindParameters() {
    bindIntInput(parameterKeys::PerceptionEmitAffinity, mPerceptionEmitAffinity);
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
    bindBoolOutput(parameterKeys::IsAttacking, mIsAttacking);
}

void QueryPerceptionGetCircumRadius::bindParameters() {
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
    bindFloatOutput(parameterKeys::Radius, mRadius);
}

void QueryPerceptionGetSenseSightParam::bindParameters() {
    bindFloatOutput(parameterKeys::DiscoverHorizontalRange, mDiscoverHorizontalRange);
    bindFloatOutput(parameterKeys::DiscoverVerticalRangeMin, mDiscoverVerticalRangeMin);
    bindFloatOutput(parameterKeys::DiscoverVerticalRangeMax, mDiscoverVerticalRangeMax);
}

void QueryPerceptionIsOcarinaMelody::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPerimeterDetectorWallCliffMove::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::IsBlock, mIsBlock);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryPhantomGanonHorseGetRideJumpCurveParam::bindParameters() {
    bindFloatInput(parameterKeys::Rate, mRate);
    bindFloatOutput(parameterKeys::Height, mHeight);
    bindFloatOutput(parameterKeys::XZSpeed, mXZSpeed);
}

void QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam::bindParameters() {
    bindIntInput(parameterKeys::MoveSpeedType, mMoveSpeedType);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindFloatOutput(parameterKeys::MoveSpeed, mMoveSpeed);
}

void QueryPhysicsCalcConstraintPivotRelativeVelocity::bindParameters() {
    bindBoolSetting(parameterKeys::IsBodyARelVel, mIsBodyARelVel);
    bindBoolSetting(parameterKeys::CalcLinearVel, mCalcLinearVel);
    bindBoolSetting(parameterKeys::CalcAngularVel, mCalcAngularVel);
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryPhysicsCastRayEntityNoMoveAnimal::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindIntInput(parameterKeys::LayerHitMaskEntity, mLayerHitMaskEntity);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
}

void QueryPhysicsCctCheckAffordanceOnGround::bindParameters() {
    bindIntInput(parameterKeys::Affordance, mAffordance);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsCctIsHitTargetActor::bindParameters() {
    bindFloatSetting(parameterKeys::HitAllowAngle, mHitAllowAngle);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsCctIsModelUnderWaterSurface::bindParameters() {
    bindFloatSetting(parameterKeys::InWaterDepth, mInWaterDepth);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsContactPlayer::bindParameters() {
    bindFloatInput(parameterKeys::CheckAngle, mCheckAngle);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsGetLastGravity::bindParameters() {
    bindIntInput(parameterKeys::EntityAlias, mEntityAlias);
    bindFloatOutput(parameterKeys::f32_Y, mf32_Y);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPhysicsGetLaunchVelocityByTime::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Gravity, mGravity);
    bindFloatInput(parameterKeys::Time, mTime);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
}

void QueryPhysicsGetLinkConstraintState::bindParameters() {
    bindBoolOutput(parameterKeys::HaveLinkConstraint, mHaveLinkConstraint);
    bindBoolOutput(parameterKeys::IsAddedToWorld, mIsAddedToWorld);
}

void QueryPhysicsGetMainRigidBodyBoundingBoxCenter::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::CenterPos, mCenterPos);
}

void QueryPhysicsGetRigidBodyInitialBuoyancyDensity::bindParameters() {
    bindIntInput(parameterKeys::AliasEntity, mAliasEntity);
    bindFloatOutput(parameterKeys::InitialBuoyancyDensity, mInitialBuoyancyDensity);
}

void QueryPhysicsIsAnyHitEntity::bindParameters() {
    bindBoolSetting(parameterKeys::DirectivityImpulseCheck, mDirectivityImpulseCheck);
    bindVectorSetting(parameterKeys::DirectivityImpulseCheckDir, mDirectivityImpulseCheckDir);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindFloatOutput(parameterKeys::TotalImpulse, mTotalImpulse);
}

void QueryPhysicsIsAnyHitSensor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::OtherSurfacePos, mOtherSurfacePos);
}

void QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn::bindParameters() {
    bindIntInput(parameterKeys::DynamicsMaterial, mDynamicsMaterial);
    bindIntInput(parameterKeys::DynamicsSubMaterial, mDynamicsSubMaterial);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void QueryPhysicsIsHitEntity::bindParameters() {
    bindIntInput(parameterKeys::AliasEntity, mAliasEntity);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindIntOutput(parameterKeys::HitSize, mHitSize);
}

}  // namespace game::ai
