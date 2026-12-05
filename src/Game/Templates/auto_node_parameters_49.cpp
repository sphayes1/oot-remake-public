#include "game/ai/gameAutoNodeParameters49.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char AntiChatteringRatioIn[] = "AntiChatteringRatioIn";
inline constexpr char AntiChatteringRatioOut[] = "AntiChatteringRatioOut";
inline constexpr char Bigger[] = "Bigger";
inline constexpr char Bool[] = "Bool";
inline constexpr char CallerLink[] = "CallerLink";
inline constexpr char CameraID[] = "CameraID";
inline constexpr char Center[] = "Center";
inline constexpr char ChangeWaitRate[] = "ChangeWaitRate";
inline constexpr char DeathReason[] = "DeathReason";
inline constexpr char Default[] = "Default";
inline constexpr char DispError[] = "DispError";
inline constexpr char Equal[] = "Equal";
inline constexpr char Facing[] = "Facing";
inline constexpr char FinishChangeCount[] = "FinishChangeCount";
inline constexpr char FollowRail[] = "FollowRail";
inline constexpr char FromVector[] = "FromVector";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GameDataNameHash[] = "GameDataNameHash";
inline constexpr char HandleSet[] = "HandleSet";
inline constexpr char HasReceived[] = "HasReceived";
inline constexpr char ID[] = "ID";
inline constexpr char IgnoreError[] = "IgnoreError";
inline constexpr char Index[] = "Index";
inline constexpr char Input[] = "Input";
inline constexpr char InstanceID[] = "InstanceID";
inline constexpr char IsCombineWarp[] = "IsCombineWarp";
inline constexpr char IsDead[] = "IsDead";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsEqual[] = "IsEqual";
inline constexpr char IsGetDemo[] = "IsGetDemo";
inline constexpr char IsInMiniGameFindOutCucco[] = "IsInMiniGameFindOutCucco";
inline constexpr char IsRequestVelocityZero[] = "IsRequestVelocityZero";
inline constexpr char IsResetMaxInAirHeight[] = "IsResetMaxInAirHeight";
inline constexpr char IsSheathed[] = "IsSheathed";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char LayerSensor[] = "LayerSensor";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat33F_a[] = "Mat33F_a";
inline constexpr char Mat33F_b[] = "Mat33F_b";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char MaxWaitTime[] = "MaxWaitTime";
inline constexpr char MinAngleConsiderFacingDeg[] = "MinAngleConsiderFacingDeg";
inline constexpr char MinWaitTime[] = "MinWaitTime";
inline constexpr char Move[] = "Move";
inline constexpr char NotFacing[] = "NotFacing";
inline constexpr char Output[] = "Output";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char ReceivedMessageType[] = "ReceivedMessageType";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char S32[] = "S32";
inline constexpr char S32Base[] = "S32Base";
inline constexpr char Scale[] = "Scale";
inline constexpr char ShopItemIndex[] = "ShopItemIndex";
inline constexpr char Smaller[] = "Smaller";
inline constexpr char SubDeathReason[] = "SubDeathReason";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char ToVector[] = "ToVector";
inline constexpr char U32[] = "U32";
inline constexpr char U32Base[] = "U32Base";
inline constexpr char U64[] = "U64";
inline constexpr char U64Base[] = "U64Base";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char Vector[] = "Vector";
inline constexpr char Wait[] = "Wait";
inline constexpr char WalkOrTurn[] = "WalkOrTurn";
inline constexpr char Wander[] = "Wander";
inline constexpr char WarpPosition[] = "WarpPosition";
inline constexpr char if_false[] = "if_false";
inline constexpr char if_true[] = "if_true";
}  // namespace parameterKeys

void QueryActorIsLastOnGround::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotXLinkSetMtx::bindParameters() {
    bindObjectInput(parameterKeys::HandleSet, mHandleSet);
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
    bindVectorInput(parameterKeys::Scale, mScale);
}

void OneShotSetNonStructGameDataUInt64::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindObjectInput(parameterKeys::U64, mU64);
}

void QueryActorHolderTryGetActorLink::bindParameters() {
    bindBoolSetting(parameterKeys::IgnoreError, mIgnoreError);
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindObjectOutput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryPhysicsCastRigidBodyEntityToRigidBody::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindObjectOutput(parameterKeys::RigidBody, mRigidBody);
}

void OneShotAddGameDataIntHashCalculated::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindObjectInput(parameterKeys::GameDataNameHash, mGameDataNameHash);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindIntInput(parameterKeys::Value, mValue);
}

void QueryMathEqualU32::bindParameters() {
    bindObjectInput(parameterKeys::U32, mU32);
    bindObjectInput(parameterKeys::U32Base, mU32Base);
    bindBoolOutput(parameterKeys::IsEqual, mIsEqual);
}

void QueryShopItemIsSoldOut::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::ShopItemIndex, mShopItemIndex);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SelectorActorIsFacingTargetDir::bindParameters() {
    bindFloatSetting(parameterKeys::AntiChatteringRatioIn, mAntiChatteringRatioIn);
    bindFloatSetting(parameterKeys::AntiChatteringRatioOut, mAntiChatteringRatioOut);
    bindVectorInput(parameterKeys::TargetDir, mTargetDir);
    bindFloatInput(parameterKeys::MinAngleConsiderFacingDeg, mMinAngleConsiderFacingDeg);
    mFacing = findChildIndex(parameterKeys::Facing);
    mNotFacing = findChildIndex(parameterKeys::NotFacing);
}

void SeqOneShotSetNonStructGameDataEnum::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindObjectInput(parameterKeys::Value, mValue);
}

void QueryHorseGetSpWaitTargetActorLink::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryMathMakeVectorRotationToMat33f::bindParameters() {
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void SeqOneShotSetGameDataBool::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::Value, mValue);
}

void QueryGenericGetCameraActorLinkByID::bindParameters() {
    bindIntInput(parameterKeys::CameraID, mCameraID);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
}

void SelectorInputEnterAgain::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    mDefault = findChildIndex(parameterKeys::Default);
}

void QueryReceiveCallHorseMessage::bindParameters() {
    bindBoolOutput(parameterKeys::HasReceived, mHasReceived);
    bindIntOutput(parameterKeys::ReceivedMessageType, mReceivedMessageType);
    bindObjectOutput(parameterKeys::CallerLink, mCallerLink);
    bindVectorOutput(parameterKeys::WarpPosition, mWarpPosition);
}

void OneShotActorRequestSetMtx::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
    bindBoolInput(parameterKeys::IsCombineWarp, mIsCombineWarp);
    bindBoolInput(parameterKeys::IsRequestVelocityZero, mIsRequestVelocityZero);
    bindBoolInput(parameterKeys::IsResetMaxInAirHeight, mIsResetMaxInAirHeight);
}

void QueryGetNonStructGameDataUInt64::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindObjectOutput(parameterKeys::U64, mU64);
}

void SeqSelectorMathCompareInt::bindParameters() {
    bindIntInput(parameterKeys::ValueA, mValueA);
    bindIntInput(parameterKeys::ValueB, mValueB);
    mBigger = findChildIndex(parameterKeys::Bigger);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmaller = findChildIndex(parameterKeys::Smaller);
}

void SelectorBSADefWanderAI::bindParameters() {
    bindFloatSetting(parameterKeys::ChangeWaitRate, mChangeWaitRate);
    bindFloatSetting(parameterKeys::MaxWaitTime, mMaxWaitTime);
    bindFloatSetting(parameterKeys::MinWaitTime, mMinWaitTime);
    bindIntSetting(parameterKeys::FinishChangeCount, mFinishChangeCount);
    mWait = findChildIndex(parameterKeys::Wait);
    mMove = findChildIndex(parameterKeys::Move);
}

void SelectorMathLessS32::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindIntInput(parameterKeys::S32Base, mS32Base);
    mif_true = findChildIndex(parameterKeys::if_true);
    mif_false = findChildIndex(parameterKeys::if_false);
}

void SeqQueryGetGameDataEnum::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindObjectOutput(parameterKeys::Value, mValue);
}

void QueryMathEqualU64::bindParameters() {
    bindObjectInput(parameterKeys::U64, mU64);
    bindObjectInput(parameterKeys::U64Base, mU64Base);
    bindBoolOutput(parameterKeys::IsEqual, mIsEqual);
}

void SeqOneShotSetGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindIntInput(parameterKeys::Value, mValue);
}

void SelectorKokkoWander::bindParameters() {
    bindBoolInput(parameterKeys::IsInMiniGameFindOutCucco, mIsInMiniGameFindOutCucco);
    mWait = findChildIndex(parameterKeys::Wait);
    mWalkOrTurn = findChildIndex(parameterKeys::WalkOrTurn);
}

void QueryActorGetDeathReasonIgnoreDelay::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsDead, mIsDead);
    bindIntOutput(parameterKeys::DeathReason, mDeathReason);
    bindIntOutput(parameterKeys::SubDeathReason, mSubDeathReason);
}

void QueryMathGetActorForwardVec::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void SelectorBSAHorseWanderAI::bindParameters() {
    mWander = findChildIndex(parameterKeys::Wander);
    mFollowRail = findChildIndex(parameterKeys::FollowRail);
}

void QueryActorGetDeathReason::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsDead, mIsDead);
    bindIntOutput(parameterKeys::DeathReason, mDeathReason);
    bindIntOutput(parameterKeys::SubDeathReason, mSubDeathReason);
}

void QueryGenericCastS32ToU32::bindParameters() {
    bindIntInput(parameterKeys::Input, mInput);
    bindObjectOutput(parameterKeys::Output, mOutput);
}

void OneShotPhysicsChangeRigidBodyLayerEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindIntInput(parameterKeys::LayerEntity, mLayerEntity);
}

void OneShotEquipmentUserEquipDynamicEquipment::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolInput(parameterKeys::IsSheathed, mIsSheathed);
    bindBoolInput(parameterKeys::IsGetDemo, mIsGetDemo);
}

void OneShotPhysicsRigidBodySensorChangeEnableLayerMask::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::LayerSensor, mLayerSensor);
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
}

void QueryGetGameDataFloat::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryDoorRigidBodySensorIsContactHitTarget::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void ExecuteDungeonRoom::bindParameters() {
    bindIntInput(parameterKeys::ID, mID);
    bindObjectInput(parameterKeys::InstanceID, mInstanceID);
}

void QueryGetGameDataVector3::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindVectorOutput(parameterKeys::Value, mValue);
}

void QueryMathMulMat33fMat33fToMat33f::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F_a, mMat33F_a);
    bindObjectInput(parameterKeys::Mat33F_b, mMat33F_b);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void ExecutePhysicsChangeShapeSphere::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorInput(parameterKeys::Center, mCenter);
    bindFloatInput(parameterKeys::Radius, mRadius);
}

void ExecutePhysicsRigidBodySetAngularVelocityToMoveTo::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
}

}  // namespace game::ai
