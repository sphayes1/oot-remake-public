#include "game/ai/gameAutoNodeParameters59.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char A[] = "A";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char AffiliationType[] = "AffiliationType";
inline constexpr char AliasEntity[] = "AliasEntity";
inline constexpr char Ang[] = "Ang";
inline constexpr char B[] = "B";
inline constexpr char Barrelroll[] = "Barrelroll";
inline constexpr char BasePosInfoUser[] = "BasePosInfoUser";
inline constexpr char BindBoneName[] = "BindBoneName";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char CenterOfMassLocal[] = "CenterOfMassLocal";
inline constexpr char ChangeWaitRate[] = "ChangeWaitRate";
inline constexpr char Child[] = "Child";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char Count[] = "Count";
inline constexpr char Curvef[] = "Curvef";
inline constexpr char Dist[] = "Dist";
inline constexpr char EventType[] = "EventType";
inline constexpr char HitToOnlyCharacter[] = "HitToOnlyCharacter";
inline constexpr char ID[] = "ID";
inline constexpr char IgnoreLosDistance[] = "IgnoreLosDistance";
inline constexpr char InActiveFrame[] = "InActiveFrame";
inline constexpr char InActiveReason[] = "InActiveReason";
inline constexpr char InterruptLightChemical[] = "InterruptLightChemical";
inline constexpr char InterruptPlayDislike[] = "InterruptPlayDislike";
inline constexpr char InterruptTgHit[] = "InterruptTgHit";
inline constexpr char IsCheckWeaponAtHit[] = "IsCheckWeaponAtHit";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEndNoInactive[] = "IsEndNoInactive";
inline constexpr char IsFoundValidActor[] = "IsFoundValidActor";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsLastWarped[] = "IsLastWarped";
inline constexpr char IsMainMove[] = "IsMainMove";
inline constexpr char IsNg[] = "IsNg";
inline constexpr char IsOk[] = "IsOk";
inline constexpr char IsPaused[] = "IsPaused";
inline constexpr char IsPlayerOutStage[] = "IsPlayerOutStage";
inline constexpr char IsReceived[] = "IsReceived";
inline constexpr char IsReset[] = "IsReset";
inline constexpr char IsRiding[] = "IsRiding";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Last[] = "Last";
inline constexpr char LastPosition[] = "LastPosition";
inline constexpr char LastPositionAndRotation[] = "LastPositionAndRotation";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char LayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char Local[] = "Local";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char MaxWaitTime[] = "MaxWaitTime";
inline constexpr char MinWaitTime[] = "MinWaitTime";
inline constexpr char Move[] = "Move";
inline constexpr char NextPosition[] = "NextPosition";
inline constexpr char NextPositionAndRotation[] = "NextPositionAndRotation";
inline constexpr char NoInterrupt[] = "NoInterrupt";
inline constexpr char NoInterruptWhenCalcInFront[] = "NoInterruptWhenCalcInFront";
inline constexpr char Normal[] = "Normal";
inline constexpr char NotRiding[] = "NotRiding";
inline constexpr char Offset[] = "Offset";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char PivotA[] = "PivotA";
inline constexpr char PivotB[] = "PivotB";
inline constexpr char Pos[] = "Pos";
inline constexpr char Provoke[] = "Provoke";
inline constexpr char Reverse[] = "Reverse";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyConst[] = "RigidBodyConst";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rot[] = "Rot";
inline constexpr char RotOffset[] = "RotOffset";
inline constexpr char Rotate[] = "Rotate";
inline constexpr char RotateAxis[] = "RotateAxis";
inline constexpr char RotateEndDeg[] = "RotateEndDeg";
inline constexpr char RotateStartDeg[] = "RotateStartDeg";
inline constexpr char SelfSubMaterial[] = "SelfSubMaterial";
inline constexpr char Smile[] = "Smile";
inline constexpr char SpinAttack[] = "SpinAttack";
inline constexpr char Stop[] = "Stop";
inline constexpr char String[] = "String";
inline constexpr char SubLayerHitMaskEntity[] = "SubLayerHitMaskEntity";
inline constexpr char Tag[] = "Tag";
inline constexpr char TagName[] = "TagName";
inline constexpr char TargetActorAffordance[] = "TargetActorAffordance";
inline constexpr char TargetAttackPos[] = "TargetAttackPos";
inline constexpr char TargetInfo[] = "TargetInfo";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TransOffset[] = "TransOffset";
inline constexpr char U32[] = "U32";
inline constexpr char ValueType[] = "ValueType";
inline constexpr char Vector[] = "Vector";
inline constexpr char VoidPtr[] = "VoidPtr";
inline constexpr char Wait[] = "Wait";
inline constexpr char WaitInactiveFinish[] = "WaitInactiveFinish";
inline constexpr char WaitingResult[] = "WaitingResult";
inline constexpr char Walk[] = "Walk";
inline constexpr char WeaponSlot[] = "WeaponSlot";
inline constexpr char isDisLike[] = "isDisLike";
inline constexpr char isHit[] = "isHit";
}  // namespace parameterKeys

void QueryPerceptionGetAffiliationFromPerceptionData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindIntOutput(parameterKeys::AffiliationType, mAffiliationType);
}

void QueryPerceptionGetListCount::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindIntOutput(parameterKeys::Count, mCount);
}

void QueryPerceptionIsTagOnFromPerceiveData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindStringInput(parameterKeys::TagName, mTagName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPerceptionLastTerrorEmitData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Offset, mOffset);
}

void QueryPhyicsGetSpreadSupportDepthIDFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindIntOutput(parameterKeys::ID, mID);
}

void QueryPhysicsCctGetLinearVelocityFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPhysicsCreateSensorHitInfoFromEntityContact::bindParameters() {
    bindIntInput(parameterKeys::AliasEntity, mAliasEntity);
    bindIntInput(parameterKeys::SelfSubMaterial, mSelfSubMaterial);
    bindBoolInput(parameterKeys::HitToOnlyCharacter, mHitToOnlyCharacter);
    bindObjectOutput(parameterKeys::VoidPtr, mVoidPtr);
}

void QueryPhysicsGetAngularVelocityInLocal::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPhysicsGetContactPointIsTagOn::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindStringInput(parameterKeys::Tag, mTag);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsGetLastCenterOfMassLocal::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorOutput(parameterKeys::CenterOfMassLocal, mCenterOfMassLocal);
}

void QueryPhysicsGetLinearVelocityInLocal::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPhysicsGetMainRigidBodyInfoFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsPaused, mIsPaused);
    bindBoolOutput(parameterKeys::IsLastWarped, mIsLastWarped);
}

void QueryPhysicsGetRigidBodyPosition::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindVectorOutput(parameterKeys::LastPosition, mLastPosition);
    bindVectorOutput(parameterKeys::NextPosition, mNextPosition);
}

void QueryPhysicsGetRigidBodyPositionAndRotation::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindObjectOutput(parameterKeys::LastPositionAndRotation, mLastPositionAndRotation);
    bindObjectOutput(parameterKeys::NextPositionAndRotation, mNextPositionAndRotation);
}

void QueryPhysicsHasContactWithinAnySubLayerEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindIntInput(parameterKeys::LayerHitMaskEntity, mLayerHitMaskEntity);
    bindIntInput(parameterKeys::SubLayerHitMaskEntity, mSubLayerHitMaskEntity);
    bindBoolOutput(parameterKeys::isHit, misHit);
}

void QueryPhysicsIsPlayerHitEntityInCliffHold::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindIntInput(parameterKeys::LayerEntity, mLayerEntity);
    bindBoolOutput(parameterKeys::isHit, misHit);
}

void QueryPhysicsSliderConstraintGetPivot::bindParameters() {
    bindBoolSetting(parameterKeys::Last, mLast);
    bindBoolSetting(parameterKeys::Local, mLocal);
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindObjectOutput(parameterKeys::PivotA, mPivotA);
    bindObjectOutput(parameterKeys::PivotB, mPivotB);
}

void QueryPreActorGetActorInfoByHash::bindParameters() {
    bindObjectInput(parameterKeys::U32, mU32);
    bindStringOutput(parameterKeys::String, mString);
}

void QueryReceiveModelBindMessage::bindParameters() {
    bindBoolOutput(parameterKeys::IsReceived, mIsReceived);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
    bindStringOutput(parameterKeys::BindBoneName, mBindBoneName);
    bindVectorOutput(parameterKeys::RotOffset, mRotOffset);
    bindVectorOutput(parameterKeys::TransOffset, mTransOffset);
}

void QueryReceiveReturnActorLinkMessage::bindParameters() {
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
}

void QueryRiderGetRidingActorBoneMat34f::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void QueryRigidBodyEntityIsContactHit::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryScrubForestStageGetSharedParamFromManager::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindStringInput(parameterKeys::ValueType, mValueType);
    bindIntOutput(parameterKeys::EventType, mEventType);
    bindBoolOutput(parameterKeys::IsReset, mIsReset);
    bindBoolOutput(parameterKeys::IsPlayerOutStage, mIsPlayerOutStage);
}

void QuerySelectCurveByBool::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindObjectInput(parameterKeys::A, mA);
    bindObjectInput(parameterKeys::B, mB);
    bindObjectOutput(parameterKeys::Curvef, mCurvef);
}

void QuerySensorIsAtHitTarget::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckWeaponAtHit, mIsCheckWeaponAtHit);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::WeaponSlot, mWeaponSlot);
    bindObjectOutput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QuerySoundBasePosInfoProviderPosAndRot::bindParameters() {
    bindIntInput(parameterKeys::BasePosInfoUser, mBasePosInfoUser);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryStepSwitchIsOnAffectObject::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryStepSwitchIsOnAmosStatue::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryStingerCalcDigEffectMat33::bindParameters() {
    bindVectorInput(parameterKeys::Normal, mNormal);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void QueryTargetGetTargetInfoPtr::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindObjectOutput(parameterKeys::TargetInfo, mTargetInfo);
}

void AutoParamNode_82b17510::bindParameters() {
    bindIntInput(parameterKeys::TargetActorAffordance, mTargetActorAffordance);
    bindFloatInput(parameterKeys::IgnoreLosDistance, mIgnoreLosDistance);
    bindBoolOutput(parameterKeys::IsFoundValidActor, mIsFoundValidActor);
    bindObjectOutput(parameterKeys::PerceptionID, mPerceptionID);
}

void ActorCheckRotateModule::bindParameters() {
    bindVectorSetting(parameterKeys::RotateAxis, mRotateAxis);
    bindFloatSetting(parameterKeys::RotateStartDeg, mRotateStartDeg);
    bindFloatSetting(parameterKeys::RotateEndDeg, mRotateEndDeg);
    mStop = findChildIndex(parameterKeys::Stop);
    mRotate = findChildIndex(parameterKeys::Rotate);
    mReverse = findChildIndex(parameterKeys::Reverse);
}

void SelectTektitePerceptionAttack::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Dist, mDist);
    bindFloatInput(parameterKeys::Ang, mAng);
    bindVectorInput(parameterKeys::TargetAttackPos, mTargetAttackPos);
    mIsOk = findChildIndex(parameterKeys::IsOk);
    mIsNg = findChildIndex(parameterKeys::IsNg);
}

void SelectorAIScheduleCheckIsOwnerRidingNoAccessCheck::bindParameters() {
    mIsRiding = findChildIndex(parameterKeys::IsRiding);
    mNotRiding = findChildIndex(parameterKeys::NotRiding);
}

void SelectorAddInactive::bindParameters() {
    bindBoolSetting(parameterKeys::WaitInactiveFinish, mWaitInactiveFinish);
    bindIntSetting(parameterKeys::WaitingResult, mWaitingResult);
    bindBoolSetting(parameterKeys::IsEndNoInactive, mIsEndNoInactive);
    bindIntInput(parameterKeys::InActiveReason, mInActiveReason);
    bindIntInput(parameterKeys::InActiveFrame, mInActiveFrame);
    mChild = findChildIndex(parameterKeys::Child);
}

void SelectorBSANoMoveAnimalInterruptAction::bindParameters() {
    bindBoolInput(parameterKeys::isDisLike, misDisLike);
    mInterruptLightChemical = findChildIndex(parameterKeys::InterruptLightChemical);
    mInterruptTgHit = findChildIndex(parameterKeys::InterruptTgHit);
    mInterruptPlayDislike = findChildIndex(parameterKeys::InterruptPlayDislike);
    mNoInterrupt = findChildIndex(parameterKeys::NoInterrupt);
    mNoInterruptWhenCalcInFront = findChildIndex(parameterKeys::NoInterruptWhenCalcInFront);
}

void SelectorBSAWildHorseDefWanderAI::bindParameters() {
    bindFloatSetting(parameterKeys::ChangeWaitRate, mChangeWaitRate);
    bindFloatSetting(parameterKeys::MaxWaitTime, mMaxWaitTime);
    bindFloatSetting(parameterKeys::MinWaitTime, mMinWaitTime);
    mWait = findChildIndex(parameterKeys::Wait);
    mMove = findChildIndex(parameterKeys::Move);
}

void SelectorDungeonBossDodongoAfterFireAttackActionRandomChoice::bindParameters() {
    mWalk = findChildIndex(parameterKeys::Walk);
    mSpinAttack = findChildIndex(parameterKeys::SpinAttack);
}

void SelectorDungeonBossKotakeKoumeMoveAnimRandomChoice::bindParameters() {
    bindBoolInput(parameterKeys::IsMainMove, mIsMainMove);
    mMove = findChildIndex(parameterKeys::Move);
    mSmile = findChildIndex(parameterKeys::Smile);
    mBarrelroll = findChildIndex(parameterKeys::Barrelroll);
    mProvoke = findChildIndex(parameterKeys::Provoke);
}

}  // namespace game::ai
