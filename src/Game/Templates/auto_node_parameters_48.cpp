#include "game/ai/gameAutoNodeParameters48.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AIScheduleInterrupt[] = "AIScheduleInterrupt";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorInstanceName[] = "ActorInstanceName";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AdditionalCompare[] = "AdditionalCompare";
inline constexpr char AngularVelocityScale[] = "AngularVelocityScale";
inline constexpr char AreaInstanceId[] = "AreaInstanceId";
inline constexpr char BalloonMaxNum[] = "BalloonMaxNum";
inline constexpr char BalloonMessageMaxNum[] = "BalloonMessageMaxNum";
inline constexpr char BaseProcId[] = "BaseProcId";
inline constexpr char Bool[] = "Bool";
inline constexpr char Bottle[] = "Bottle";
inline constexpr char ChildOnFailure[] = "ChildOnFailure";
inline constexpr char ChildOnSuccess[] = "ChildOnSuccess";
inline constexpr char Compare[] = "Compare";
inline constexpr char Curvef[] = "Curvef";
inline constexpr char Descending[] = "Descending";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char EnableCheckActorRootThrownToOnGround[] = "EnableCheckActorRootThrownToOnGround";
inline constexpr char ExecuteInterruptAction[] = "ExecuteInterruptAction";
inline constexpr char F32[] = "F32";
inline constexpr char FromPos[] = "FromPos";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char Impulse[] = "Impulse";
inline constexpr char InAir[] = "InAir";
inline constexpr char InWater[] = "InWater";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InterpolateType[] = "InterpolateType";
inline constexpr char InterruptActionVerb[] = "InterruptActionVerb";
inline constexpr char IsAngVelYZero[] = "IsAngVelYZero";
inline constexpr char IsCheckDown[] = "IsCheckDown";
inline constexpr char IsCheckSleepParalysisCheck[] = "IsCheckSleepParalysisCheck";
inline constexpr char IsCheckSongOfTheStormNoticeInside[] = "IsCheckSongOfTheStormNoticeInside";
inline constexpr char IsCheckSongOfTheStormNoticeOutside[] = "IsCheckSongOfTheStormNoticeOutside";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDown[] = "IsDown";
inline constexpr char IsHighFrequency[] = "IsHighFrequency";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsLoudNoise[] = "IsLoudNoise";
inline constexpr char IsNoHit[] = "IsNoHit";
inline constexpr char IsOnlyEnter[] = "IsOnlyEnter";
inline constexpr char IsRequestingBrainVerb[] = "IsRequestingBrainVerb";
inline constexpr char IsRequestingTarget[] = "IsRequestingTarget";
inline constexpr char IsSameTarget[] = "IsSameTarget";
inline constexpr char IsSell[] = "IsSell";
inline constexpr char IsSleepParalysis[] = "IsSleepParalysis";
inline constexpr char IsSpecialEntry[] = "IsSpecialEntry";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidTargetInfo[] = "IsValidTargetInfo";
inline constexpr char IsYUpVec[] = "IsYUpVec";
inline constexpr char LastMass[] = "LastMass";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char Lifted[] = "Lifted";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Mat34f_A[] = "Mat34f_A";
inline constexpr char Mat34f_B[] = "Mat34f_B";
inline constexpr char MemoryActor[] = "MemoryActor";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char NextMass[] = "NextMass";
inline constexpr char NoInterrupt[] = "NoInterrupt";
inline constexpr char NoShake[] = "NoShake";
inline constexpr char NoiseLevel[] = "NoiseLevel";
inline constexpr char ObservedChild[] = "ObservedChild";
inline constexpr char OffsetBase[] = "OffsetBase";
inline constexpr char OnGround[] = "OnGround";
inline constexpr char ParamName[] = "ParamName";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceptionData[] = "PerceptionData";
inline constexpr char PerceptionEmitterID[] = "PerceptionEmitterID";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char Point[] = "Point";
inline constexpr char Position[] = "Position";
inline constexpr char PositionOffset[] = "PositionOffset";
inline constexpr char PreActor[] = "PreActor";
inline constexpr char RequestedBrainVerb[] = "RequestedBrainVerb";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyEntitiy[] = "RigidBodyEntitiy";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char Shake[] = "Shake";
inline constexpr char Stop[] = "Stop";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char TargetInfo[] = "TargetInfo";
inline constexpr char TargetInfoConstPtr[] = "TargetInfoConstPtr";
inline constexpr char TargetInfoPtr[] = "TargetInfoPtr";
inline constexpr char TargetLastPosition[] = "TargetLastPosition";
inline constexpr char TargetPerceptionID[] = "TargetPerceptionID";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetRigidBody[] = "TargetRigidBody";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char TurnCliffDown[] = "TurnCliffDown";
inline constexpr char TurnWallUp[] = "TurnWallUp";
inline constexpr char UpVec[] = "UpVec";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char WarpPosition[] = "WarpPosition";
inline constexpr char YAngle[] = "YAngle";
inline constexpr char YesInterrupt[] = "YesInterrupt";
inline constexpr char x[] = "x";
}  // namespace parameterKeys

void QueryMat33AndTransToMat34::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void ExecutePhysicsRigidBodyRotateToTargetForwardDir::bindParameters() {
    bindBoolSetting(parameterKeys::IsYUpVec, mIsYUpVec);
    bindBoolSetting(parameterKeys::IsAngVelYZero, mIsAngVelYZero);
    bindFloatInput(parameterKeys::AngularVelocityScale, mAngularVelocityScale);
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindVectorInput(parameterKeys::TargetDir, mTargetDir);
}

void OneShotChangeForceNoHitModeRigidBody::bindParameters() {
    bindBoolInput(parameterKeys::IsNoHit, mIsNoHit);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
}

void ExecuteAttentionReceiverReserveDoActionMessage::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
    bindObjectInput(parameterKeys::BaseProcId, mBaseProcId);
}

void OneShotWarpNpcFairyToTagetPosAndRot::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindObjectInput(parameterKeys::Rotation, mRotation);
}

void QueryMathCalcRotTowardTarget::bindParameters() {
    bindVectorInput(parameterKeys::FromPos, mFromPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::UpVec, mUpVec);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
}

void QueryTargetIsTargetingThisActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAGetMetaAIRequestedBrainVerb::bindParameters() {
    bindBoolOutput(parameterKeys::IsRequestingBrainVerb, mIsRequestingBrainVerb);
    bindIntOutput(parameterKeys::RequestedBrainVerb, mRequestedBrainVerb);
    bindBoolOutput(parameterKeys::IsRequestingTarget, mIsRequestingTarget);
    bindObjectOutput(parameterKeys::TargetInfo, mTargetInfo);
}

void OneShotPhysicsRigidBodyChangeEnableLayerMask::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::LayerEntity, mLayerEntity);
    bindObjectInput(parameterKeys::RigidBodyEntitiy, mRigidBodyEntitiy);
}

void OneShotWarpShopHolderActor::bindParameters() {
    bindVectorInput(parameterKeys::WarpPosition, mWarpPosition);
    bindIntInput(parameterKeys::OffsetBase, mOffsetBase);
    bindFloatInput(parameterKeys::YAngle, mYAngle);
    bindObjectInput(parameterKeys::Rot, mRot);
    bindVectorInput(parameterKeys::PositionOffset, mPositionOffset);
}

void AutoParamNode_809c7cc0::bindParameters() {
    bindBoolSetting(parameterKeys::EnableCheckActorRootThrownToOnGround, mEnableCheckActorRootThrownToOnGround);
    bindIntOutput(parameterKeys::InterruptActionVerb, mInterruptActionVerb);
    mYesInterrupt = findChildIndex(parameterKeys::YesInterrupt);
    mNoInterrupt = findChildIndex(parameterKeys::NoInterrupt);
}

void SeqQueryGetGameDataBool::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryNpcBalloonDisplayRestrictionMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::AreaInstanceId, mAreaInstanceId);
    bindIntOutput(parameterKeys::BalloonMaxNum, mBalloonMaxNum);
}

void OneShotAddGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindIntInput(parameterKeys::Value, mValue);
}

void QueryTargetGetPerceptionEmitterIDActorOrPosition::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValidTargetInfo, mIsValidTargetInfo);
    bindObjectOutput(parameterKeys::PerceptionEmitterID, mPerceptionEmitterID);
}

void QueryTargetIsSameTarget::bindParameters() {
    bindObjectInput(parameterKeys::PerceptionData, mPerceptionData);
    bindObjectInput(parameterKeys::PerceptionID, mPerceptionID);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsSameTarget, mIsSameTarget);
}

void OneShotTargetSetTargetInfoByPtr::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindObjectInput(parameterKeys::TargetInfoConstPtr, mTargetInfoConstPtr);
    bindObjectInput(parameterKeys::TargetInfoPtr, mTargetInfoPtr);
}

void ExecuteAIScheduleBalloonMessageDisplayRestrictionInfo::bindParameters() {
    bindObjectInput(parameterKeys::AreaInstanceId, mAreaInstanceId);
    bindIntInput(parameterKeys::BalloonMessageMaxNum, mBalloonMessageMaxNum);
    bindBoolInput(parameterKeys::IsSpecialEntry, mIsSpecialEntry);
}

void QueryPhysicsRigidBodyEntityGetMass::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindFloatOutput(parameterKeys::LastMass, mLastMass);
    bindFloatOutput(parameterKeys::NextMass, mNextMass);
}

void QueryModelBindIsBoundByActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryRigidBodySensorIsContactHit::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void ExecutePerceptionEmitNoise::bindParameters() {
    bindBoolSetting(parameterKeys::IsOnlyEnter, mIsOnlyEnter);
    bindFloatInput(parameterKeys::NoiseLevel, mNoiseLevel);
    bindObjectInput(parameterKeys::TargetPerceptionID, mTargetPerceptionID);
    bindVectorInput(parameterKeys::TargetLastPosition, mTargetLastPosition);
    bindBoolInput(parameterKeys::IsLoudNoise, mIsLoudNoise);
    bindBoolInput(parameterKeys::IsHighFrequency, mIsHighFrequency);
}

void OneShotRemoveFromBottle::bindParameters() {
    bindObjectInput(parameterKeys::Bottle, mBottle);
    bindBoolInput(parameterKeys::IsSell, mIsSell);
}

void OneShotSetMemoryActor::bindParameters() {
    bindObjectInput(parameterKeys::MemoryActor, mMemoryActor);
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
}

void QueryGenericGetActorRotFromInput::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindObjectOutput(parameterKeys::Rot, mRot);
}

void SeqQueryGetBoolFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryGenericIsValidActorFromInput::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathMulMat34fMat34fToMat34f::bindParameters() {
    bindObjectInput(parameterKeys::Mat34f_A, mMat34f_A);
    bindObjectInput(parameterKeys::Mat34f_B, mMat34f_B);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void QueryPerceptionCompareConditionParty_80a2e7c0::bindParameters() {
    bindBoolSetting(parameterKeys::Descending, mDescending);
    bindObjectInput(parameterKeys::AdditionalCompare, mAdditionalCompare);
    bindObjectOutput(parameterKeys::Compare, mCompare);
}

void OneShotPhysicsRigidBodyEntityApplyPointImpulse::bindParameters() {
    bindObjectInput(parameterKeys::TargetRigidBody, mTargetRigidBody);
    bindVectorInput(parameterKeys::Impulse, mImpulse);
    bindVectorInput(parameterKeys::Point, mPoint);
}

void AutoParamNode_80a491d0::bindParameters() {
    bindBoolSetting(parameterKeys::EnableCheckActorRootThrownToOnGround, mEnableCheckActorRootThrownToOnGround);
    bindIntOutput(parameterKeys::InterruptActionVerb, mInterruptActionVerb);
    mYesInterrupt = findChildIndex(parameterKeys::YesInterrupt);
    mNoInterrupt = findChildIndex(parameterKeys::NoInterrupt);
    bindBoolSetting(parameterKeys::IsCheckDown, mIsCheckDown);
    bindBoolSetting(parameterKeys::IsCheckSleepParalysisCheck, mIsCheckSleepParalysisCheck);
    bindBoolSetting(parameterKeys::IsCheckSongOfTheStormNoticeInside, mIsCheckSongOfTheStormNoticeInside);
    bindBoolSetting(parameterKeys::IsCheckSongOfTheStormNoticeOutside, mIsCheckSongOfTheStormNoticeOutside);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    mIsDown = findChildIndex(parameterKeys::IsDown);
    mIsSleepParalysis = findChildIndex(parameterKeys::IsSleepParalysis);
    mExecuteInterruptAction = findChildIndex(parameterKeys::ExecuteInterruptAction);
    mAIScheduleInterrupt = findChildIndex(parameterKeys::AIScheduleInterrupt);
}

void QueryGetReferenceLinkTransceiverId::bindParameters() {
    bindStringInput(parameterKeys::ActorInstanceName, mActorInstanceName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::TransceiverID, mTransceiverID);
}

void QueryCurveInterpolate::bindParameters() {
    bindObjectInput(parameterKeys::Curvef, mCurvef);
    bindFloatInput(parameterKeys::x, mx);
    bindIntInput(parameterKeys::InterpolateType, mInterpolateType);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void binary_reference_80a80d50::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindObjectOutput(parameterKeys::Value, mValue);
}

void OneShotSetNonStructGameDataEnum::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindObjectInput(parameterKeys::Value, mValue);
}

void ExecutePhysicsRigidBodySetVelocityToMove::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
}

void SelectorChangeChildOnFinishResult::bindParameters() {
    mObservedChild = findChildIndex(parameterKeys::ObservedChild);
    mChildOnSuccess = findChildIndex(parameterKeys::ChildOnSuccess);
    mChildOnFailure = findChildIndex(parameterKeys::ChildOnFailure);
}

void QueryCameraGetTargetActor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindObjectOutput(parameterKeys::Actor, mActor);
    bindObjectOutput(parameterKeys::PreActor, mPreActor);
}

void SelectorGrassIsShake::bindParameters() {
    mShake = findChildIndex(parameterKeys::Shake);
    mNoShake = findChildIndex(parameterKeys::NoShake);
}

void ExecuteBombchuScheduler::bindParameters() {
    mLifted = findChildIndex(parameterKeys::Lifted);
    mInAir = findChildIndex(parameterKeys::InAir);
    mOnGround = findChildIndex(parameterKeys::OnGround);
    mTurnWallUp = findChildIndex(parameterKeys::TurnWallUp);
    mTurnCliffDown = findChildIndex(parameterKeys::TurnCliffDown);
    mInWater = findChildIndex(parameterKeys::InWater);
    mStop = findChildIndex(parameterKeys::Stop);
}

}  // namespace game::ai
