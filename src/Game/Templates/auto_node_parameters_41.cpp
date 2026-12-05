#include "game/ai/gameAutoNodeParameters41.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASName[] = "ASName";
inline constexpr char ActorRelativeDigitalInput[] = "ActorRelativeDigitalInput";
inline constexpr char BaseDir[] = "BaseDir";
inline constexpr char BattleTargetPos[] = "BattleTargetPos";
inline constexpr char Bool[] = "Bool";
inline constexpr char ButtonAnimRate[] = "ButtonAnimRate";
inline constexpr char CanEscape[] = "CanEscape";
inline constexpr char CanReach[] = "CanReach";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char CheckRidableRider[] = "CheckRidableRider";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char ContactCollectionSensor[] = "ContactCollectionSensor";
inline constexpr char DynamicsMaterial[] = "DynamicsMaterial";
inline constexpr char ExternalDamageGuardType[] = "ExternalDamageGuardType";
inline constexpr char F32[] = "F32";
inline constexpr char Flow[] = "Flow";
inline constexpr char FluffyASName[] = "FluffyASName";
inline constexpr char FullySpeed[] = "FullySpeed";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char GuardDir[] = "GuardDir";
inline constexpr char HasHitInfo[] = "HasHitInfo";
inline constexpr char HitDegAngle[] = "HitDegAngle";
inline constexpr char HoleIndex[] = "HoleIndex";
inline constexpr char InWaterDist[] = "InWaterDist";
inline constexpr char Index[] = "Index";
inline constexpr char InitialPosition[] = "InitialPosition";
inline constexpr char InitialSpeed[] = "InitialSpeed";
inline constexpr char InitialVelocity[] = "InitialVelocity";
inline constexpr char InputButton[] = "InputButton";
inline constexpr char InputButtonAnim[] = "InputButtonAnim";
inline constexpr char IsAllBody[] = "IsAllBody";
inline constexpr char IsCheckWeaponAtHit[] = "IsCheckWeaponAtHit";
inline constexpr char IsContact[] = "IsContact";
inline constexpr char IsEnableDebugDraw[] = "IsEnableDebugDraw";
inline constexpr char IsEndParam[] = "IsEndParam";
inline constexpr char IsGachaInput[] = "IsGachaInput";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHitPlayerWithFullySpeed[] = "IsHitPlayerWithFullySpeed";
inline constexpr char IsInputButtonValid[] = "IsInputButtonValid";
inline constexpr char IsInputStickValid[] = "IsInputStickValid";
inline constexpr char IsLeftRight[] = "IsLeftRight";
inline constexpr char IsOverride[] = "IsOverride";
inline constexpr char IsReflect[] = "IsReflect";
inline constexpr char IsReflectReturnToCreator[] = "IsReflectReturnToCreator";
inline constexpr char IsRepelled[] = "IsRepelled";
inline constexpr char IsReturnSplitPoe[] = "IsReturnSplitPoe";
inline constexpr char IsRidingQuadruped[] = "IsRidingQuadruped";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MoveDir[] = "MoveDir";
inline constexpr char MoveState[] = "MoveState";
inline constexpr char OtherBodyPos[] = "OtherBodyPos";
inline constexpr char OtherCurrentKeepTime[] = "OtherCurrentKeepTime";
inline constexpr char OverrideTargetPos[] = "OverrideTargetPos";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char PostCalcResetFlag[] = "PostCalcResetFlag";
inline constexpr char PostSensorResetFlag[] = "PostSensorResetFlag";
inline constexpr char PreCalcResetFlag[] = "PreCalcResetFlag";
inline constexpr char RailIndex[] = "RailIndex";
inline constexpr char RailPositionOne[] = "RailPositionOne";
inline constexpr char RailPositionTwo[] = "RailPositionTwo";
inline constexpr char RepellDir[] = "RepellDir";
inline constexpr char RidableSeatIndex[] = "RidableSeatIndex";
inline constexpr char RidableType[] = "RidableType";
inline constexpr char RiderType[] = "RiderType";
inline constexpr char RigidBodyControllerSensorName[] = "RigidBodyControllerSensorName";
inline constexpr char RigidBodySensorName[] = "RigidBodySensorName";
inline constexpr char S32[] = "S32";
inline constexpr char SeadId[] = "SeadId";
inline constexpr char SensorBodyName[] = "SensorBodyName";
inline constexpr char SensorControllerName[] = "SensorControllerName";
inline constexpr char ShieldElement[] = "ShieldElement";
inline constexpr char ShieldPos[] = "ShieldPos";
inline constexpr char SliderPosition[] = "SliderPosition";
inline constexpr char SpActionStatus[] = "SpActionStatus";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char StickDeg[] = "StickDeg";
inline constexpr char StickX[] = "StickX";
inline constexpr char SubActionStatus[] = "SubActionStatus";
inline constexpr char SubType[] = "SubType";
inline constexpr char Target[] = "Target";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char UserSpeed[] = "UserSpeed";
inline constexpr char Vector[] = "Vector";
inline constexpr char XOffset[] = "XOffset";
inline constexpr char Y[] = "Y";
inline constexpr char YOffset[] = "YOffset";
inline constexpr char y[] = "y";
}  // namespace parameterKeys

void QueryPhysicsIsHitEntityAndFullyVelocityByContacted::bindParameters() {
    bindFloatInput(parameterKeys::FullySpeed, mFullySpeed);
    bindBoolOutput(parameterKeys::IsHitPlayerWithFullySpeed, mIsHitPlayerWithFullySpeed);
    bindFloatOutput(parameterKeys::HitDegAngle, mHitDegAngle);
}

void QueryPhysicsIsInsideLava::bindParameters() {
    bindFloatInput(parameterKeys::InWaterDist, mInWaterDist);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsIsOnTargetContactSurfaceMaterial::bindParameters() {
    bindIntInput(parameterKeys::DynamicsMaterial, mDynamicsMaterial);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsIsRepeledByOtherLeever::bindParameters() {
    bindVectorInput(parameterKeys::MoveDir, mMoveDir);
    bindBoolOutput(parameterKeys::IsRepelled, mIsRepelled);
    bindVectorOutput(parameterKeys::RepellDir, mRepellDir);
}

void QueryPhysicsIsRigidBodyWithAtUserTagContact::bindParameters() {
    bindStringInput(parameterKeys::ContactCollectionSensor, mContactCollectionSensor);
    bindBoolOutput(parameterKeys::IsContact, mIsContact);
}

void QueryPhysicsIsSensorHitToAimTerror::bindParameters() {
    bindStringInput(parameterKeys::SensorControllerName, mSensorControllerName);
    bindStringInput(parameterKeys::SensorBodyName, mSensorBodyName);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::OtherBodyPos, mOtherBodyPos);
}

void QueryPhysicsProjectileMotionInitialVelocityToTarget::bindParameters() {
    bindVectorInput(parameterKeys::InitialPosition, mInitialPosition);
    bindFloatInput(parameterKeys::InitialSpeed, mInitialSpeed);
    bindFloatInput(parameterKeys::Gravity, mGravity);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::InitialVelocity, mInitialVelocity);
    bindBoolOutput(parameterKeys::CanReach, mCanReach);
}

void QueryPhysicsRayCastIsInsideGround::bindParameters() {
    bindIntSetting(parameterKeys::HoleIndex, mHoleIndex);
    bindVectorInput(parameterKeys::Target, mTarget);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsRayCastSmokeToTargetLookPos::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsSliderConstraintCalsLastSliderPosition::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatOutput(parameterKeys::SliderPosition, mSliderPosition);
}

void QueryPhysicsWorldGravity::bindParameters() {
    bindVectorOutput(parameterKeys::Gravity, mGravity);
    bindFloatOutput(parameterKeys::y, my);
}

void QueryPlayerCalcActorRelativeDigitalInput2::bindParameters() {
    bindBoolSetting(parameterKeys::IsLeftRight, mIsLeftRight);
    bindIntOutput(parameterKeys::ActorRelativeDigitalInput, mActorRelativeDigitalInput);
}

void QueryPlayerIsOnPostCalcResetFlag::bindParameters() {
    bindIntInput(parameterKeys::PostCalcResetFlag, mPostCalcResetFlag);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsOnPostSensorResetFlag::bindParameters() {
    bindIntInput(parameterKeys::PostSensorResetFlag, mPostSensorResetFlag);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsOnPreCalcResetFlag::bindParameters() {
    bindIntInput(parameterKeys::PreCalcResetFlag, mPreCalcResetFlag);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsOnSpActionStatus::bindParameters() {
    bindIntInput(parameterKeys::SpActionStatus, mSpActionStatus);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsOnSubActionStatus::bindParameters() {
    bindIntInput(parameterKeys::SubActionStatus, mSubActionStatus);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPoeBigCalcStartRailIndex::bindParameters() {
    bindVectorInput(parameterKeys::RailPositionOne, mRailPositionOne);
    bindVectorInput(parameterKeys::RailPositionTwo, mRailPositionTwo);
    bindVectorInput(parameterKeys::BattleTargetPos, mBattleTargetPos);
    bindIntOutput(parameterKeys::RailIndex, mRailIndex);
}

void QueryPoeMegCalcDummyPos::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindVectorInput(parameterKeys::BaseDir, mBaseDir);
    bindIntInput(parameterKeys::SeadId, mSeadId);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryPoeMegGetAllowTargetPosMoveCurve::bindParameters() {
    bindBoolInput(parameterKeys::IsEndParam, mIsEndParam);
    bindFloatOutput(parameterKeys::Y, mY);
}

void QueryPoeMegGetProvkeStartElapsedFrameParam::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryPoeSpiritGetPartialSyncParam::bindParameters() {
    bindStringInput(parameterKeys::ASName, mASName);
    bindBoolOutput(parameterKeys::IsAllBody, mIsAllBody);
    bindStringOutput(parameterKeys::FluffyASName, mFluffyASName);
}

void QueryPoeTargetPositionOverride::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsOverride, mIsOverride);
    bindVectorOutput(parameterKeys::OverrideTargetPos, mOverrideTargetPos);
}

void QueryRRCCalcRecoverRootOffsetVector::bindParameters() {
    bindFloatOutput(parameterKeys::XOffset, mXOffset);
    bindFloatOutput(parameterKeys::YOffset, mYOffset);
}

void QueryRayCastGetScalingFlow::bindParameters() {
    bindVectorOutput(parameterKeys::Flow, mFlow);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryReceiveTwinrovaDamageFieldHitOtherFieldMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindIntOutput(parameterKeys::MessageType, mMessageType);
    bindFloatOutput(parameterKeys::OtherCurrentKeepTime, mOtherCurrentKeepTime);
}

void QueryReturnSpilitPoeMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsReturnSplitPoe, mIsReturnSplitPoe);
    bindBoolOutput(parameterKeys::CanEscape, mCanEscape);
}

void QueryRidableGetRidableType::bindParameters() {
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindIntOutput(parameterKeys::RidableType, mRidableType);
}

void QueryRidableGetRiderMoveState::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::MoveState, mMoveState);
}

void QueryRidableGetRiderType::bindParameters() {
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindBoolInput(parameterKeys::CheckRidableRider, mCheckRidableRider);
    bindIntOutput(parameterKeys::RiderType, mRiderType);
}

void QueryRiderGetPreGachaInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsGachaInput, mIsGachaInput);
    bindBoolOutput(parameterKeys::IsInputButtonValid, mIsInputButtonValid);
    bindIntOutput(parameterKeys::InputButton, mInputButton);
    bindFloatOutput(parameterKeys::ButtonAnimRate, mButtonAnimRate);
    bindIntOutput(parameterKeys::InputButtonAnim, mInputButtonAnim);
    bindBoolOutput(parameterKeys::IsInputStickValid, mIsInputStickValid);
    bindFloatOutput(parameterKeys::StickDeg, mStickDeg);
}

void QueryRiderGetRidingQuadrupedASInput::bindParameters() {
    bindBoolOutput(parameterKeys::IsRidingQuadruped, mIsRidingQuadruped);
    bindFloatOutput(parameterKeys::UserSpeed, mUserSpeed);
    bindFloatOutput(parameterKeys::StickX, mStickX);
}

void QueryScrubMadCalcEscapeTargetDir::bindParameters() {
    bindBoolSetting(parameterKeys::IsEnableDebugDraw, mIsEnableDebugDraw);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QuerySensorHitGanondorfChargeLightBallIsReflect::bindParameters() {
    bindBoolOutput(parameterKeys::IsReflect, mIsReflect);
    bindBoolOutput(parameterKeys::IsReflectReturnToCreator, mIsReflectReturnToCreator);
}

void QuerySensorHitGetGuardInfoFromAtHitInfo::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckWeaponAtHit, mIsCheckWeaponAtHit);
    bindIntOutput(parameterKeys::ExternalDamageGuardType, mExternalDamageGuardType);
    bindVectorOutput(parameterKeys::GuardDir, mGuardDir);
}

void QuerySensorHitHasTgHitInfoForRigidBodySensor::bindParameters() {
    bindIntInput(parameterKeys::RigidBodyControllerSensorName, mRigidBodyControllerSensorName);
    bindStringInput(parameterKeys::RigidBodySensorName, mRigidBodySensorName);
    bindBoolOutput(parameterKeys::HasHitInfo, mHasHitInfo);
}

void QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo::bindParameters() {
    bindIntInput(parameterKeys::SubType, mSubType);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::ShieldPos, mShieldPos);
    bindIntOutput(parameterKeys::ShieldElement, mShieldElement);
}

void QuerySensorHitIsGuardedByShieldWithSubType::bindParameters() {
    bindIntInput(parameterKeys::SubType, mSubType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryShootableGetCreatorPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryShooterGetMaxActorNum::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntOutput(parameterKeys::S32, mS32);
}

}  // namespace game::ai
