#include "game/ai/gameAutoNodeParameters47.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorFileName[] = "ActorFileName";
inline constexpr char ActorId[] = "ActorId";
inline constexpr char ActorInstanceName[] = "ActorInstanceName";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorNameHash[] = "ActorNameHash";
inline constexpr char ActorNum[] = "ActorNum";
inline constexpr char AdjustedActionVerbArg[] = "AdjustedActionVerbArg";
inline constexpr char Alias[] = "Alias";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AttackDir[] = "AttackDir";
inline constexpr char AttackerActorLink[] = "AttackerActorLink";
inline constexpr char AttackerAffiliation[] = "AttackerAffiliation";
inline constexpr char AttackerBasePos[] = "AttackerBasePos";
inline constexpr char AttackerPos[] = "AttackerPos";
inline constexpr char AttackerType[] = "AttackerType";
inline constexpr char Axis[] = "Axis";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char CameraEntity[] = "CameraEntity";
inline constexpr char ContactActorLinkPtr[] = "ContactActorLinkPtr";
inline constexpr char DamageAttr[] = "DamageAttr";
inline constexpr char DamageIntensity[] = "DamageIntensity";
inline constexpr char DamagePos[] = "DamagePos";
inline constexpr char DamageRepresentativeActorLastAffiliation[] = "DamageRepresentativeActorLastAffiliation";
inline constexpr char DispError[] = "DispError";
inline constexpr char Distance[] = "Distance";
inline constexpr char EnableRotation[] = "EnableRotation";
inline constexpr char EnableTranslation[] = "EnableTranslation";
inline constexpr char EventRequestArg[] = "EventRequestArg";
inline constexpr char Front[] = "Front";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char HasPreparedActor[] = "HasPreparedActor";
inline constexpr char IgnoreError[] = "IgnoreError";
inline constexpr char InstanceID[] = "InstanceID";
inline constexpr char InstanceIDString[] = "InstanceIDString";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsCalcHashOnInit[] = "IsCalcHashOnInit";
inline constexpr char IsDamagedFromShootable[] = "IsDamagedFromShootable";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDirectTargetMatrix[] = "IsDirectTargetMatrix";
inline constexpr char IsDodge[] = "IsDodge";
inline constexpr char IsDropAllShootable[] = "IsDropAllShootable";
inline constexpr char IsEqual[] = "IsEqual";
inline constexpr char IsForceLockOn[] = "IsForceLockOn";
inline constexpr char IsGuard[] = "IsGuard";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsIrradiated[] = "IsIrradiated";
inline constexpr char IsNormalize[] = "IsNormalize";
inline constexpr char IsNotHit[] = "IsNotHit";
inline constexpr char IsOnDamageAttribute[] = "IsOnDamageAttribute";
inline constexpr char IsRecordContactActorLink[] = "IsRecordContactActorLink";
inline constexpr char IsReservedTerror[] = "IsReservedTerror";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsUseNavMeshCharacterAvoidance[] = "IsUseNavMeshCharacterAvoidance";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidActorLink[] = "IsValidActorLink";
inline constexpr char IsValidAttackerActorLink[] = "IsValidAttackerActorLink";
inline constexpr char IsValidAttackerPos[] = "IsValidAttackerPos";
inline constexpr char IsValidDamagePos[] = "IsValidDamagePos";
inline constexpr char IsValidKnockbackIntensity[] = "IsValidKnockbackIntensity";
inline constexpr char Key[] = "Key";
inline constexpr char KnockbackIntensity[] = "KnockbackIntensity";
inline constexpr char LastAttacker[] = "LastAttacker";
inline constexpr char LastAttackerPos[] = "LastAttackerPos";
inline constexpr char LastAttackerVel[] = "LastAttackerVel";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char LayerID[] = "LayerID";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char LocationName[] = "LocationName";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Matrix[] = "Matrix";
inline constexpr char Matrix33f[] = "Matrix33f";
inline constexpr char Matrix34f[] = "Matrix34f";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char Mode[] = "Mode";
inline constexpr char MotionTypeEntity[] = "MotionTypeEntity";
inline constexpr char MurMur3Hash[] = "MurMur3Hash";
inline constexpr char NoStarter[] = "NoStarter";
inline constexpr char NumActors[] = "NumActors";
inline constexpr char OrderActorLink[] = "OrderActorLink";
inline constexpr char ParamName[] = "ParamName";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char Position[] = "Position";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SendMessage[] = "SendMessage";
inline constexpr char SleepPosInBed[] = "SleepPosInBed";
inline constexpr char SleepRotInBed[] = "SleepRotInBed";
inline constexpr char Space[] = "Space";
inline constexpr char Speed[] = "Speed";
inline constexpr char String[] = "String";
inline constexpr char TagName[] = "TagName";
inline constexpr char TargetMatrix[] = "TargetMatrix";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Translation[] = "Translation";
inline constexpr char Up[] = "Up";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char Vector3f[] = "Vector3f";
}  // namespace parameterKeys

void SeqQueryGetStringFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindStringOutput(parameterKeys::Value, mValue);
}

void QueryGenericGetInstanceId::bindParameters() {
    bindObjectOutput(parameterKeys::InstanceID, mInstanceID);
    bindStringOutput(parameterKeys::InstanceIDString, mInstanceIDString);
}

void QueryGenericGetActorName::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringOutput(parameterKeys::ActorName, mActorName);
    bindStringOutput(parameterKeys::ActorFileName, mActorFileName);
    bindStringOutput(parameterKeys::ActorInstanceName, mActorInstanceName);
}

void QueryPerceptionFilterConditionMustGreetToNpcFriend::bindParameters() {
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindStringOutput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void SeqQueryGetDocMinimalPathFromGameBancParamForDebug::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringOutput(parameterKeys::Value, mValue);
}

void QueryGetBaseLocationFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringOutput(parameterKeys::LocationName, mLocationName);
}

void QueryNpcHyliaRunningManChildFindNearRestPoint::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindStringOutput(parameterKeys::InstanceName, mInstanceName);
}

void QueryGetNonStructGameDataEnum::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindObjectOutput(parameterKeys::Value, mValue);
}

void AutoParamNode_808a4e60::bindParameters() {
    bindIntInput(parameterKeys::DamageAttr, mDamageAttr);
    bindBoolOutput(parameterKeys::IsDamagedFromShootable, mIsDamagedFromShootable);
    bindBoolOutput(parameterKeys::IsValidDamagePos, mIsValidDamagePos);
    bindVectorOutput(parameterKeys::DamagePos, mDamagePos);
    bindBoolOutput(parameterKeys::IsValidKnockbackIntensity, mIsValidKnockbackIntensity);
    bindIntOutput(parameterKeys::KnockbackIntensity, mKnockbackIntensity);
    bindBoolOutput(parameterKeys::IsValidAttackerActorLink, mIsValidAttackerActorLink);
    bindObjectOutput(parameterKeys::AttackerActorLink, mAttackerActorLink);
    bindBoolOutput(parameterKeys::IsValidAttackerPos, mIsValidAttackerPos);
    bindVectorOutput(parameterKeys::AttackerPos, mAttackerPos);
    bindIntOutput(parameterKeys::AttackerAffiliation, mAttackerAffiliation);
    bindIntOutput(parameterKeys::DamageIntensity, mDamageIntensity);
    bindBoolOutput(parameterKeys::IsOnDamageAttribute, mIsOnDamageAttribute);
    bindIntOutput(parameterKeys::DamageRepresentativeActorLastAffiliation, mDamageRepresentativeActorLastAffiliation);
}

void OneShotEventMemberRequestEventByArg::bindParameters() {
    bindBoolInput(parameterKeys::NoStarter, mNoStarter);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
    bindObjectInput(parameterKeys::EventRequestArg, mEventRequestArg);
}

void QuerySensorHitGetAtHitInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindBoolOutput(parameterKeys::IsGuard, mIsGuard);
    bindBoolOutput(parameterKeys::IsDodge, mIsDodge);
    bindBoolOutput(parameterKeys::IsValidActorLink, mIsValidActorLink);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
}

void QueryBSAGetSleepPosInBed::bindParameters() {
    bindBoolSetting(parameterKeys::IsDirectTargetMatrix, mIsDirectTargetMatrix);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindObjectInput(parameterKeys::TargetMatrix, mTargetMatrix);
    bindVectorOutput(parameterKeys::SleepPosInBed, mSleepPosInBed);
    bindVectorOutput(parameterKeys::SleepRotInBed, mSleepRotInBed);
}

void QueryGenericSearchActorByNameWithInstanceName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryMathVec3fMat33fToMtx34f::bindParameters() {
    bindObjectInput(parameterKeys::Rotation, mRotation);
    bindVectorInput(parameterKeys::Translation, mTranslation);
    bindObjectOutput(parameterKeys::Matrix34f, mMatrix34f);
}

void QueryActorIsTagOnFromActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringInput(parameterKeys::TagName, mTagName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCheckActorFileName::bindParameters() {
    bindStringInput(parameterKeys::ActorFileName, mActorFileName);
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotShooterRequestCreateShootableActors::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectInput(parameterKeys::ActorNameHash, mActorNameHash);
    bindIntInput(parameterKeys::NumActors, mNumActors);
}

void SeqQueryCalcStringHashMurMur3::bindParameters() {
    bindBoolSetting(parameterKeys::IsCalcHashOnInit, mIsCalcHashOnInit);
    bindStringInput(parameterKeys::String, mString);
    bindObjectOutput(parameterKeys::MurMur3Hash, mMurMur3Hash);
}

void QueryGetGameDataStruct::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindObjectOutput(parameterKeys::Value, mValue);
}

void QueryShooterHasPreparedActor::bindParameters() {
    bindBoolOutput(parameterKeys::HasPreparedActor, mHasPreparedActor);
    bindObjectOutput(parameterKeys::ActorNameHash, mActorNameHash);
}

void QueryGenericgetActiveCameraEntityByLayerID::bindParameters() {
    bindIntInput(parameterKeys::LayerID, mLayerID);
    bindObjectOutput(parameterKeys::CameraEntity, mCameraEntity);
}

void ExecuteAIScheduleSetTerrorInfo::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolInput(parameterKeys::IsIrradiated, mIsIrradiated);
    bindBoolOutput(parameterKeys::IsReservedTerror, mIsReservedTerror);
}

void OneShotShooterDropPreparedActor::bindParameters() {
    bindBoolSetting(parameterKeys::IsDropAllShootable, mIsDropAllShootable);
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectInput(parameterKeys::ActorNameHash, mActorNameHash);
}

void HoldActorObserverBySensorHitInfoBase::bindParameters() {
    bindBoolInput(parameterKeys::SendMessage, mSendMessage);
    bindIntInput(parameterKeys::ActorNum, mActorNum);
    bindBoolInput(parameterKeys::IsRecordContactActorLink, mIsRecordContactActorLink);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindBoolOutput(parameterKeys::IsNotHit, mIsNotHit);
    bindObjectOutput(parameterKeys::ContactActorLinkPtr, mContactActorLinkPtr);
}

void OneShotRequestLockOn::bindParameters() {
    bindBoolInput(parameterKeys::IsForceLockOn, mIsForceLockOn);
    bindObjectInput(parameterKeys::OrderActorLink, mOrderActorLink);
}

void binary_reference_80967f70::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindObjectOutput(parameterKeys::Value, mValue);
}

void ExecutePathfindingMoveCtrlSeqCalcLocalSteering::bindParameters() {
    bindObjectInput(parameterKeys::AdjustedActionVerbArg, mAdjustedActionVerbArg);
    bindBoolInput(parameterKeys::IsUseNavMeshCharacterAvoidance, mIsUseNavMeshCharacterAvoidance);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void OneShotPhysicsChangeEnableSubLayerHitMaskEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindIntInput(parameterKeys::Alias, mAlias);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void QueryMakeMatrixFromFrontUp::bindParameters() {
    bindVectorInput(parameterKeys::Front, mFront);
    bindVectorInput(parameterKeys::Up, mUp);
    bindBoolInput(parameterKeys::IgnoreError, mIgnoreError);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void QueryMathMatrix33fGetBase::bindParameters() {
    bindBoolSetting(parameterKeys::IsNormalize, mIsNormalize);
    bindObjectInput(parameterKeys::Matrix33f, mMatrix33f);
    bindIntInput(parameterKeys::Axis, mAxis);
    bindVectorOutput(parameterKeys::Vector3f, mVector3f);
}

void QueryCalcRagdollReactionRotate::bindParameters() {
    bindIntInput(parameterKeys::AttackerType, mAttackerType);
    bindVectorInput(parameterKeys::LastAttackerPos, mLastAttackerPos);
    bindVectorInput(parameterKeys::LastAttackerVel, mLastAttackerVel);
    bindObjectInput(parameterKeys::LastAttacker, mLastAttacker);
    bindVectorOutput(parameterKeys::AttackerBasePos, mAttackerBasePos);
    bindVectorOutput(parameterKeys::AttackDir, mAttackDir);
}

void QueryGetActorVelocityFromDisplacementFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryPhysicsGetRigidBodyMotionTypeEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindIntOutput(parameterKeys::MotionTypeEntity, mMotionTypeEntity);
}

void ExecutePhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void ExecutePhysicsBoneMatrixControl::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::Matrix, mMatrix);
    bindIntInput(parameterKeys::Space, mSpace);
    bindIntInput(parameterKeys::Mode, mMode);
    bindBoolInput(parameterKeys::EnableRotation, mEnableRotation);
    bindBoolInput(parameterKeys::EnableTranslation, mEnableTranslation);
}

void QueryDungeonGetPlayerPos_809844d0::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindVectorOutput(parameterKeys::Speed, mSpeed);
}

void QueryMakeMatrixFromUpFront::bindParameters() {
    bindVectorInput(parameterKeys::Front, mFront);
    bindVectorInput(parameterKeys::Up, mUp);
    bindBoolInput(parameterKeys::IgnoreError, mIgnoreError);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void SeqQueryIsEqualU32::bindParameters() {
    bindObjectInput(parameterKeys::ValueA, mValueA);
    bindObjectInput(parameterKeys::ValueB, mValueB);
    bindBoolOutput(parameterKeys::IsEqual, mIsEqual);
}

void QueryIsExistMemoryWithActorId::bindParameters() {
    bindObjectInput(parameterKeys::ActorId, mActorId);
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetGameDataInt::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindIntOutput(parameterKeys::Value, mValue);
}

}  // namespace game::ai
