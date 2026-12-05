#include "game/ai/gameActionNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char AllGet[] = "AllGet";
inline constexpr char AtDamage[] = "AtDamage";
inline constexpr char AttackPos[] = "AttackPos";
inline constexpr char BaseFrameTime[] = "BaseFrameTime";
inline constexpr char Color[] = "Color";
inline constexpr char CounterKey[] = "CounterKey";
inline constexpr char CounterValueKey[] = "CounterValueKey";
inline constexpr char DesiredDistanceFromTarget[] = "DesiredDistanceFromTarget";
inline constexpr char DesiredVelocity[] = "DesiredVelocity";
inline constexpr char Dir[] = "Dir";
inline constexpr char EditColor[] = "EditColor";
inline constexpr char EditIntensity[] = "EditIntensity";
inline constexpr char EditSourceRadius[] = "EditSourceRadius";
inline constexpr char ElapsedFrameTime[] = "ElapsedFrameTime";
inline constexpr char ElapsedTime[] = "ElapsedTime";
inline constexpr char FirstGet[] = "FirstGet";
inline constexpr char FirstTime[] = "FirstTime";
inline constexpr char ForceReset[] = "ForceReset";
inline constexpr char FrameTransitionCount[] = "FrameTransitionCount";
inline constexpr char HandleSet[] = "HandleSet";
inline constexpr char InitialVelocity[] = "InitialVelocity";
inline constexpr char InitialVelocityBasePoint[] = "InitialVelocityBasePoint";
inline constexpr char InitialVelocityOverwrite[] = "InitialVelocityOverwrite";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char InteractiveFloorName[] = "InteractiveFloorName";
inline constexpr char IsActive[] = "IsActive";
inline constexpr char IsAlreadyStarted[] = "IsAlreadyStarted";
inline constexpr char IsAttackPosValid[] = "IsAttackPosValid";
inline constexpr char IsAutoRotate[] = "IsAutoRotate";
inline constexpr char IsAutoRotateAnchor[] = "IsAutoRotateAnchor";
inline constexpr char IsBeginEffect[] = "IsBeginEffect";
inline constexpr char IsChangeLayer[] = "IsChangeLayer";
inline constexpr char IsChangeLayerHitMask[] = "IsChangeLayerHitMask";
inline constexpr char IsChangeSubLayer[] = "IsChangeSubLayer";
inline constexpr char IsChangeSubLayerHitMask[] = "IsChangeSubLayerHitMask";
inline constexpr char IsDesiredVeloctiyValid[] = "IsDesiredVeloctiyValid";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsFrameTtransition[] = "IsFrameTtransition";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsOriginalModelVisible[] = "IsOriginalModelVisible";
inline constexpr char IsRemoveMainRigidBody[] = "IsRemoveMainRigidBody";
inline constexpr char IsReuse[] = "IsReuse";
inline constexpr char IsStrongFire[] = "IsStrongFire";
inline constexpr char IsTargetPosValid[] = "IsTargetPosValid";
inline constexpr char IsUseNavMeshCharacterAvoidance[] = "IsUseNavMeshCharacterAvoidance";
inline constexpr char IsUsePerceptionAvoidance[] = "IsUsePerceptionAvoidance";
inline constexpr char IsUseReactionSystem[] = "IsUseReactionSystem";
inline constexpr char IsVanish[] = "IsVanish";
inline constexpr char IsVisibleToken[] = "IsVisibleToken";
inline constexpr char Layer[] = "Layer";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char Length[] = "Length";
inline constexpr char LightHash[] = "LightHash";
inline constexpr char LocationalLightCreateType[] = "LocationalLightCreateType";
inline constexpr char NotUseMoveControlSequence[] = "NotUseMoveControlSequence";
inline constexpr char PercentComplete[] = "PercentComplete";
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char RandomTimeMax[] = "RandomTimeMax";
inline constexpr char ReactionSystemInactiveReason[] = "ReactionSystemInactiveReason";
inline constexpr char RemainingFrameTime[] = "RemainingFrameTime";
inline constexpr char RemainingTime[] = "RemainingTime";
inline constexpr char ResultBeforeFinish[] = "ResultBeforeFinish";
inline constexpr char ResultOnFinish[] = "ResultOnFinish";
inline constexpr char ResultPolicy[] = "ResultPolicy";
inline constexpr char ReturnSec[] = "ReturnSec";
inline constexpr char RideControllerName[] = "RideControllerName";
inline constexpr char RideRigidBodyName[] = "RideRigidBodyName";
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char RotSpeedAnchor[] = "RotSpeedAnchor";
inline constexpr char RunActionVerbVariation[] = "RunActionVerbVariation";
inline constexpr char RupeePickRemain[] = "RupeePickRemain";
inline constexpr char RupeeRemain[] = "RupeeRemain";
inline constexpr char SafetyStopHeightMax[] = "SafetyStopHeightMax";
inline constexpr char SafetyStopHeightMin[] = "SafetyStopHeightMin";
inline constexpr char ShakeImpulse[] = "ShakeImpulse";
inline constexpr char SliderConstraintName[] = "SliderConstraintName";
inline constexpr char SourceRadius[] = "SourceRadius";
inline constexpr char Speed[] = "Speed";
inline constexpr char SpringDampingMax[] = "SpringDampingMax";
inline constexpr char SpringDampingMin[] = "SpringDampingMin";
inline constexpr char SpringStiffnessMax[] = "SpringStiffnessMax";
inline constexpr char SpringStiffnessMin[] = "SpringStiffnessMin";
inline constexpr char Start[] = "Start";
inline constexpr char SubLayer[] = "SubLayer";
inline constexpr char SubLayerHitMask[] = "SubLayerHitMask";
inline constexpr char Target[] = "Target";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char UpDownIntervalTime[] = "UpDownIntervalTime";
inline constexpr char UpDownWidth[] = "UpDownWidth";
inline constexpr char UseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
inline constexpr char UsePathFinding[] = "UsePathFinding";
inline constexpr char UsePathfinding[] = "UsePathfinding";
inline constexpr char UsePerceptionAvoidance[] = "UsePerceptionAvoidance";
inline constexpr char Value[] = "Value";
inline constexpr char ValueControlScale[] = "ValueControlScale";
inline constexpr char ValueMax[] = "ValueMax";
inline constexpr char ValueMin[] = "ValueMin";
inline constexpr char WalkActionVerbVariation[] = "WalkActionVerbVariation";
inline constexpr char WalkRange[] = "WalkRange";
inline constexpr char WaterControllerName[] = "WaterControllerName";
inline constexpr char WaterRigidBodyName[] = "WaterRigidBodyName";
}  // namespace parameterKeys

void ExecuteBSAInvokeActionVerbWithArgs::bindParameters() {
    bindIntSetting(parameterKeys::ResultPolicy, mResultPolicy);
    bindIntSetting(parameterKeys::ActionSlot, mActionSlot);
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindStringInput(parameterKeys::ActionVerbVariation, mActionVerbVariation);
    bindBoolInput(parameterKeys::UsePathfinding, mUsePathfinding);
    bindBoolInput(parameterKeys::NotUseMoveControlSequence, mNotUseMoveControlSequence);
    bindBoolInput(parameterKeys::UsePerceptionAvoidance, mUsePerceptionAvoidance);
    bindBoolInput(parameterKeys::UseNavMeshCharacterAvoidance, mUseNavMeshCharacterAvoidance);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::AttackPos, mAttackPos);
    bindVectorInput(parameterKeys::DesiredVelocity, mDesiredVelocity);
    bindFloatInput(parameterKeys::DesiredDistanceFromTarget, mDesiredDistanceFromTarget);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void ExecuteGenericCounterByPlug::bindParameters() {
    bindFloatOutput(parameterKeys::PercentComplete, mPercentComplete);
    bindFloatOutput(parameterKeys::RemainingFrameTime, mRemainingFrameTime);
    bindFloatOutput(parameterKeys::ElapsedFrameTime, mElapsedFrameTime);
    bindFloatInput(parameterKeys::BaseFrameTime, mBaseFrameTime);
    bindFloatInput(parameterKeys::RandomTimeMax, mRandomTimeMax);
    bindIntInput(parameterKeys::ResultBeforeFinish, mResultBeforeFinish);
    bindIntInput(parameterKeys::ResultOnFinish, mResultOnFinish);
}

void ExecuteGeneralCounterComponent::bindParameters() {
    bindStringInput(parameterKeys::CounterKey, mCounterKey);
    bindStringInput(parameterKeys::CounterValueKey, mCounterValueKey);
    bindIntInput(parameterKeys::ResultBeforeFinish, mResultBeforeFinish);
    bindIntInput(parameterKeys::ResultOnFinish, mResultOnFinish);
    bindBoolInput(parameterKeys::ForceReset, mForceReset);
    bindFloatOutput(parameterKeys::PercentComplete, mPercentComplete);
    bindFloatOutput(parameterKeys::RemainingTime, mRemainingTime);
    bindFloatOutput(parameterKeys::ElapsedTime, mElapsedTime);
}

void QueryBSAGetActionVerbArgsBase::bindParameters() {
    bindBoolOutput(parameterKeys::IsTargetPosValid, mIsTargetPosValid);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsAttackPosValid, mIsAttackPosValid);
    bindVectorOutput(parameterKeys::AttackPos, mAttackPos);
    bindBoolOutput(parameterKeys::IsDesiredVeloctiyValid, mIsDesiredVeloctiyValid);
    bindVectorOutput(parameterKeys::DesiredVelocity, mDesiredVelocity);
    bindIntOutput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsUsePerceptionAvoidance, mIsUsePerceptionAvoidance);
    bindBoolOutput(parameterKeys::IsUseNavMeshCharacterAvoidance, mIsUseNavMeshCharacterAvoidance);
}

void OneshotEditLocationalLight::bindParameters() {
    bindIntInput(parameterKeys::LocationalLightCreateType, mLocationalLightCreateType);
    bindStringInput(parameterKeys::LightHash, mLightHash);
    bindBoolInput(parameterKeys::EditColor, mEditColor);
    bindVectorInput(parameterKeys::Color, mColor);
    bindBoolInput(parameterKeys::EditIntensity, mEditIntensity);
    bindFloatInput(parameterKeys::Intensity, mIntensity);
    bindBoolInput(parameterKeys::EditSourceRadius, mEditSourceRadius);
    bindFloatInput(parameterKeys::SourceRadius, mSourceRadius);
    bindBoolInput(parameterKeys::IsFrameTtransition, mIsFrameTtransition);
    bindIntInput(parameterKeys::FrameTransitionCount, mFrameTransitionCount);
}

void CommonRunandwalkmovetotargetModule::bindParameters() {
    bindStringInput(parameterKeys::WalkActionVerbVariation, mWalkActionVerbVariation);
    bindStringInput(parameterKeys::RunActionVerbVariation, mRunActionVerbVariation);
    bindFloatInput(parameterKeys::WalkRange, mWalkRange);
    bindFloatInput(parameterKeys::Target, mTarget);
    bindBoolInput(parameterKeys::UsePathFinding, mUsePathFinding);
    bindBoolInput(parameterKeys::UsePerceptionAvoidance, mUsePerceptionAvoidance);
    bindBoolInput(parameterKeys::UseNavMeshCharacterAvoidance, mUseNavMeshCharacterAvoidance);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::DesiredVelocity, mDesiredVelocity);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void OneShotRequestDestruction::bindParameters() {
    bindBoolInput(parameterKeys::IsReuse, mIsReuse);
    bindBoolInput(parameterKeys::InitialVelocityOverwrite, mInitialVelocityOverwrite);
    bindVectorInput(parameterKeys::InitialVelocity, mInitialVelocity);
    bindVectorInput(parameterKeys::InitialVelocityBasePoint, mInitialVelocityBasePoint);
    bindBoolInput(parameterKeys::IsOriginalModelVisible, mIsOriginalModelVisible);
    bindBoolInput(parameterKeys::IsRemoveMainRigidBody, mIsRemoveMainRigidBody);
    bindBoolInput(parameterKeys::IsUseReactionSystem, mIsUseReactionSystem);
    bindIntInput(parameterKeys::ReactionSystemInactiveReason, mReactionSystemInactiveReason);
}

void ExecuteSpiderWebControl::bindParameters() {
    bindStringInput(parameterKeys::SliderConstraintName, mSliderConstraintName);
    bindFloatInput(parameterKeys::SpringStiffnessMin, mSpringStiffnessMin);
    bindFloatInput(parameterKeys::SpringStiffnessMax, mSpringStiffnessMax);
    bindFloatInput(parameterKeys::SpringDampingMin, mSpringDampingMin);
    bindFloatInput(parameterKeys::SpringDampingMax, mSpringDampingMax);
    bindFloatInput(parameterKeys::ReturnSec, mReturnSec);
    bindFloatInput(parameterKeys::Value, mValue);
    bindFloatInput(parameterKeys::ValueMin, mValueMin);
    bindFloatInput(parameterKeys::ValueMax, mValueMax);
    bindStringInput(parameterKeys::InteractiveFloorName, mInteractiveFloorName);
    bindFloatInput(parameterKeys::ValueControlScale, mValueControlScale);
    bindObjectOutput(parameterKeys::HandleSet, mHandleSet);
}

void ExecuteChemicalActivateFireCapsule::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::Length, mLength);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindBoolInput(parameterKeys::IsStrongFire, mIsStrongFire);
    bindIntInput(parameterKeys::AtDamage, mAtDamage);
    bindVectorInput(parameterKeys::Dir, mDir);
}

void ExecuteFountainControl::bindParameters() {
    bindBoolInput(parameterKeys::IsActive, mIsActive);
    bindStringInput(parameterKeys::WaterControllerName, mWaterControllerName);
    bindStringInput(parameterKeys::WaterRigidBodyName, mWaterRigidBodyName);
    bindStringInput(parameterKeys::RideControllerName, mRideControllerName);
    bindStringInput(parameterKeys::RideRigidBodyName, mRideRigidBodyName);
    bindFloatInput(parameterKeys::SafetyStopHeightMin, mSafetyStopHeightMin);
    bindFloatInput(parameterKeys::SafetyStopHeightMax, mSafetyStopHeightMax);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
    bindFloatOutput(parameterKeys::Length, mLength);
}

void ExecuteIceBlockFloorControl::bindParameters() {
    bindFloatInput(parameterKeys::UpDownIntervalTime, mUpDownIntervalTime);
    bindFloatInput(parameterKeys::UpDownWidth, mUpDownWidth);
    bindFloatInput(parameterKeys::ShakeImpulse, mShakeImpulse);
    bindBoolInput(parameterKeys::IsAutoRotate, mIsAutoRotate);
    bindFloatInput(parameterKeys::RotSpeed, mRotSpeed);
    bindBoolInput(parameterKeys::IsAutoRotateAnchor, mIsAutoRotateAnchor);
    bindFloatInput(parameterKeys::RotSpeedAnchor, mRotSpeedAnchor);
}

void ExecuteRupeeCounterControl::bindParameters() {
    bindBoolInput(parameterKeys::Start, mStart);
    bindBoolInput(parameterKeys::FirstTime, mFirstTime);
    bindBoolInput(parameterKeys::IsAlreadyStarted, mIsAlreadyStarted);
    bindBoolInput(parameterKeys::IsVanish, mIsVanish);
    bindBoolInput(parameterKeys::IsBeginEffect, mIsBeginEffect);
    bindBoolInput(parameterKeys::IsVisibleToken, mIsVisibleToken);
    bindBoolOutput(parameterKeys::FirstGet, mFirstGet);
    bindIntOutput(parameterKeys::RupeeRemain, mRupeeRemain);
    bindBoolOutput(parameterKeys::AllGet, mAllGet);
    bindIntOutput(parameterKeys::RupeePickRemain, mRupeePickRemain);
}

void OneShotLocalDepthShadowChangeLayCastLayerSetting::bindParameters() {
    bindBoolSetting(parameterKeys::IsChangeLayer, mIsChangeLayer);
    bindBoolSetting(parameterKeys::IsChangeSubLayer, mIsChangeSubLayer);
    bindBoolSetting(parameterKeys::IsChangeLayerHitMask, mIsChangeLayerHitMask);
    bindBoolSetting(parameterKeys::IsChangeSubLayerHitMask, mIsChangeSubLayerHitMask);
    bindIntInput(parameterKeys::Layer, mLayer);
    bindIntInput(parameterKeys::SubLayer, mSubLayer);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
    bindIntInput(parameterKeys::SubLayerHitMask, mSubLayerHitMask);
}

}  // namespace game::ai
