#include "game/ai/gameAutoNodeParameters66.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AnmDrivenBoneMtxMode[] = "AnmDrivenBoneMtxMode";
inline constexpr char Bool[] = "Bool";
inline constexpr char DesiredVelocityPerSec[] = "DesiredVelocityPerSec";
inline constexpr char Destination[] = "Destination";
inline constexpr char DoNothingIfAlreadyLifted[] = "DoNothingIfAlreadyLifted";
inline constexpr char F32[] = "F32";
inline constexpr char Frame[] = "Frame";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsFade[] = "IsFade";
inline constexpr char IsForbid[] = "IsForbid";
inline constexpr char IsForceDrop[] = "IsForceDrop";
inline constexpr char IsOnGroundWhenLeave[] = "IsOnGroundWhenLeave";
inline constexpr char IsOneWay[] = "IsOneWay";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char LastTerrorLevel[] = "LastTerrorLevel";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char PathDirection[] = "PathDirection";
inline constexpr char Position[] = "Position";
inline constexpr char ReachedToTargetThreshold[] = "ReachedToTargetThreshold";
inline constexpr char SpeedMps[] = "SpeedMps";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TerrorLevel[] = "TerrorLevel";
inline constexpr char TerrorTargetPos[] = "TerrorTargetPos";
inline constexpr char TotalStepRate[] = "TotalStepRate";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
}  // namespace parameterKeys

void OneShotSoundChangeIgnoreDuckingVolume::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
}

void OneShotPhysicsSetFootIKDisable::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleSetIsArriveTransformFixed::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSoundChangeForbidEmitFootStep::bindParameters() {
    bindBoolInput(parameterKeys::IsForbid, mIsForbid);
}

void OneShotGameModelControllerSetVisible::bindParameters() {
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void OneShotAttentionSenderChangeValid::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetModelVisible::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotActorChangeIsRespawn::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotGameModelControllerEnableGlassTruthTarget::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotPhysicsSetLinearVelocity::bindParameters() {
    bindVectorInput(parameterKeys::Velocity, mVelocity);
}

void OneShotAIScheduleSetTerrorTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::TerrorTargetPos, mTerrorTargetPos);
}

void OneShotRequestPreloadBakeResource::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
}

void QueryGenericGetTotalStepRate::bindParameters() {
    bindFloatOutput(parameterKeys::TotalStepRate, mTotalStepRate);
}

void ExecuteActorForceSetPos::bindParameters() {
    bindVectorInput(parameterKeys::Destination, mDestination);
}

void QueryAIScheduleGetLastTerrorLevel::bindParameters() {
    bindFloatOutput(parameterKeys::LastTerrorLevel, mLastTerrorLevel);
}

void ExecutePhysicsCctSetLinearVelocityMps::bindParameters() {
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void OneShotSnapshotTextureSetCameraPos::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotSnapshotTextureSetCameraAt::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotPathfindingRequestPath::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecutePhysicsCctSetAngularVelocityMps::bindParameters() {
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryPhysicsCctGetForwardSpeedMps::bindParameters() {
    bindFloatOutput(parameterKeys::SpeedMps, mSpeedMps);
}

void QueryAIScheduleGetNotArrivalHeight::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryAIScheduleGetTerrorLevel::bindParameters() {
    bindFloatOutput(parameterKeys::TerrorLevel, mTerrorLevel);
}

void OneShotGenericDeleteThisActor::bindParameters() {
    bindBoolSetting(parameterKeys::IsFade, mIsFade);
}

void OneShotNpcGoBackHome::bindParameters() {
    bindFloatSetting(parameterKeys::ReachedToTargetThreshold, mReachedToTargetThreshold);
}

void ExecuteDropBound::bindParameters() {
    bindBoolSetting(parameterKeys::IsForceDrop, mIsForceDrop);
}

void ExecutePhysicsSetCharacterMoveStateFree::bindParameters() {
    bindBoolSetting(parameterKeys::IsOnGroundWhenLeave, mIsOnGroundWhenLeave);
}

void OneShotAIScheduleRailCalcCurrentAndNextIndex::bindParameters() {
    bindBoolSetting(parameterKeys::IsOneWay, mIsOneWay);
}

void OneShotRiderGetOff::bindParameters() {
    bindBoolSetting(parameterKeys::AnmDrivenBoneMtxMode, mAnmDrivenBoneMtxMode);
}

void OneShotLifterTryRequestFallOrSetupLiftCancel::bindParameters() {
    bindBoolSetting(parameterKeys::DoNothingIfAlreadyLifted, mDoNothingIfAlreadyLifted);
}

void SeqExecuteGenericWaitFrame::bindParameters() {
    bindIntSetting(parameterKeys::Frame, mFrame);
}

void QueryPhysicsCctGetGravity::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPathfindingGetPathDirection::bindParameters() {
    bindVectorOutput(parameterKeys::PathDirection, mPathDirection);
}

void QueryPathfindingGetDesiredVelocityPerSec::bindParameters() {
    bindVectorOutput(parameterKeys::DesiredVelocityPerSec, mDesiredVelocityPerSec);
}

}  // namespace game::ai
