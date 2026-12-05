#include "game/ai/gameAutoNodeParameters42.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Affordance[] = "Affordance";
inline constexpr char AngularSpeed[] = "AngularSpeed";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AttackActorPos[] = "AttackActorPos";
inline constexpr char AttackStartPosIndex[] = "AttackStartPosIndex";
inline constexpr char Bool[] = "Bool";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char DebugLevel[] = "DebugLevel";
inline constexpr char DebugRadius[] = "DebugRadius";
inline constexpr char DebugType[] = "DebugType";
inline constexpr char Direction[] = "Direction";
inline constexpr char DynamicsMaterial[] = "DynamicsMaterial";
inline constexpr char DynamicsSubMaterial[] = "DynamicsSubMaterial";
inline constexpr char ExternalDamageTypes[] = "ExternalDamageTypes";
inline constexpr char Height[] = "Height";
inline constexpr char HitPos[] = "HitPos";
inline constexpr char HitTailIndex[] = "HitTailIndex";
inline constexpr char HolePos[] = "HolePos";
inline constexpr char HomePos[] = "HomePos";
inline constexpr char InWaterHight[] = "InWaterHight";
inline constexpr char Index[] = "Index";
inline constexpr char IsComplete[] = "IsComplete";
inline constexpr char IsConsiderLOD[] = "IsConsiderLOD";
inline constexpr char IsDebug[] = "IsDebug";
inline constexpr char IsDebugEmit[] = "IsDebugEmit";
inline constexpr char IsDispDebugInfo[] = "IsDispDebugInfo";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char IsEquipped[] = "IsEquipped";
inline constexpr char IsFinish[] = "IsFinish";
inline constexpr char IsGuard[] = "IsGuard";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHitWall[] = "IsHitWall";
inline constexpr char IsNextPage[] = "IsNextPage";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsOnObject[] = "IsOnObject";
inline constexpr char IsOpen[] = "IsOpen";
inline constexpr char IsUnCheckSkip[] = "IsUnCheckSkip";
inline constexpr char IsUngettable[] = "IsUngettable";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidTerror[] = "IsValidTerror";
inline constexpr char IsWater[] = "IsWater";
inline constexpr char Key[] = "Key";
inline constexpr char MoveSpeedThreshold[] = "MoveSpeedThreshold";
inline constexpr char Num[] = "Num";
inline constexpr char OnObjectStop[] = "OnObjectStop";
inline constexpr char OutPos[] = "OutPos";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Progress[] = "Progress";
inline constexpr char Radius[] = "Radius";
inline constexpr char Rest[] = "Rest";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char ShootIndex[] = "ShootIndex";
inline constexpr char ShootableState[] = "ShootableState";
inline constexpr char StartZ[] = "StartZ";
inline constexpr char StopSpeedThreshold[] = "StopSpeedThreshold";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosIndex[] = "TargetPosIndex";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TargetSlotA[] = "TargetSlotA";
inline constexpr char TargetSlotB[] = "TargetSlotB";
inline constexpr char TerrorEmitType[] = "TerrorEmitType";
inline constexpr char WaterSurfaceHeight[] = "WaterSurfaceHeight";
inline constexpr char isEnd[] = "isEnd";
}  // namespace parameterKeys

void QueryShooterGetPreparedActorPosition::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryShooterGetShootablePositionAndRotation::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::ShootableState, mShootableState);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryShooterGetShootableState::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntInput(parameterKeys::ShootIndex, mShootIndex);
    bindIntOutput(parameterKeys::ShootableState, mShootableState);
}

void QuerySkulltulaIsAttackRotEnd::bindParameters() {
    bindVectorInput(parameterKeys::StartZ, mStartZ);
    bindBoolOutput(parameterKeys::IsEnd, mIsEnd);
}

void QuerySmallKeyNum::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntOutput(parameterKeys::Num, mNum);
}

void QueryStepSwitchIsStopOnObject::bindParameters() {
    bindFloatSetting(parameterKeys::StopSpeedThreshold, mStopSpeedThreshold);
    bindFloatSetting(parameterKeys::MoveSpeedThreshold, mMoveSpeedThreshold);
    bindBoolOutput(parameterKeys::IsOnObject, mIsOnObject);
    bindBoolOutput(parameterKeys::OnObjectStop, mOnObjectStop);
}

void QuerySwitchHitBeamosBeamHitBeam::bindParameters() {
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindIntInput(parameterKeys::ExternalDamageTypes, mExternalDamageTypes);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryTailpasaranGetGuardASCommand::bindParameters() {
    bindBoolOutput(parameterKeys::IsGuard, mIsGuard);
    bindIntOutput(parameterKeys::HitTailIndex, mHitTailIndex);
}

void QueryTargetActorHasAffordance::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::Affordance, mAffordance);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetBallAttackIsGrace::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetEquippedBurnableShield::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsEquipped, mIsEquipped);
}

void QueryTargetGetAngularVelocity::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryTargetGetIsActiveSkipASEvent::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetGetLastLockOnCameraLookPos::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryTargetInfoIsActiveLastAtSensor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsAfterRevivalFairyInvincible::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsContactSurfaceMaterialAndSubMaterialOn::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::DynamicsMaterial, mDynamicsMaterial);
    bindIntInput(parameterKeys::DynamicsSubMaterial, mDynamicsSubMaterial);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void QueryTargetIsInAttackMotion::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsInAttackMotionLastFrame::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsInWater::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindFloatOutput(parameterKeys::WaterSurfaceHeight, mWaterSurfaceHeight);
}

void QueryTargetIsLastLiftableOnGround::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsMatchTargetSlot::bindParameters() {
    bindIntInput(parameterKeys::TargetSlotA, mTargetSlotA);
    bindIntInput(parameterKeys::TargetSlotB, mTargetSlotB);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsOnGround::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsSuspiciousFlagOn::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsSwim::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryTargetIsUngettableInWater::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsUngettable, mIsUngettable);
}

void QueryTargetIsValidTerrorEmitType::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::TerrorEmitType, mTerrorEmitType);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::IsValidTerror, mIsValidTerror);
}

void QueryTektiteGetMoveTarget::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::OutPos, mOutPos);
}

void QueryTektiteReturnHomePosition::bindParameters() {
    bindVectorInput(parameterKeys::HomePos, mHomePos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsHitWall, mIsHitWall);
}

void QueryTektiteWaitWaterCheck::bindParameters() {
    bindFloatInput(parameterKeys::InWaterHight, mInWaterHight);
    bindBoolInput(parameterKeys::IsUnCheckSkip, mIsUnCheckSkip);
    bindBoolOutput(parameterKeys::IsWater, mIsWater);
}

void QueryTentacleGetKnockBackDirection::bindParameters() {
    bindVectorOutput(parameterKeys::Direction, mDirection);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::AttackActorPos, mAttackActorPos);
}

void QueryTerrorEmitActorDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispDebugInfo, mIsDispDebugInfo);
    bindBoolOutput(parameterKeys::IsDebugEmit, mIsDebugEmit);
    bindIntOutput(parameterKeys::DebugType, mDebugType);
    bindFloatOutput(parameterKeys::DebugLevel, mDebugLevel);
    bindFloatOutput(parameterKeys::DebugRadius, mDebugRadius);
}

void QueryTwinrovaBeamIsHitGround::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
}

void QueryTwinrovaCalcTargetPosAfterRushAttack::bindParameters() {
    bindIntInput(parameterKeys::AttackStartPosIndex, mAttackStartPosIndex);
    bindIntOutput(parameterKeys::TargetPosIndex, mTargetPosIndex);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryTwinrovaGetExpectedChargeBeamHitPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryUIMessageDialogGetState::bindParameters() {
    bindBoolOutput(parameterKeys::IsOpen, mIsOpen);
    bindBoolOutput(parameterKeys::IsNextPage, mIsNextPage);
    bindBoolOutput(parameterKeys::IsFinish, mIsFinish);
    bindBoolOutput(parameterKeys::IsComplete, mIsComplete);
}

void QueryVFRCounter::bindParameters() {
    bindBoolSetting(parameterKeys::IsConsiderLOD, mIsConsiderLOD);
    bindFloatOutput(parameterKeys::Progress, mProgress);
    bindFloatOutput(parameterKeys::Rest, mRest);
    bindBoolOutput(parameterKeys::isEnd, misEnd);
}

void QueryVolumeStatsIsTargetPosIndoor::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryVolvagiaCalcCircleMoveTargetPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebug, mIsDebug);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindFloatInput(parameterKeys::Height, mHeight);
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindFloatInput(parameterKeys::AngularSpeed, mAngularSpeed);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryVolvagiaGetHolePos::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindVectorOutput(parameterKeys::HolePos, mHolePos);
}

}  // namespace game::ai
