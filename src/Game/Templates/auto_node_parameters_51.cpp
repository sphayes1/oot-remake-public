#include "game/ai/gameAutoNodeParameters51.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AbsorbShoot[] = "AbsorbShoot";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AngularAccelerationMax[] = "AngularAccelerationMax";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AngularVelocityScale[] = "AngularVelocityScale";
inline constexpr char AnimalGlide[] = "AnimalGlide";
inline constexpr char AssignableItemShortCut[] = "AssignableItemShortCut";
inline constexpr char At[] = "At";
inline constexpr char AttackPermissionDenied[] = "AttackPermissionDenied";
inline constexpr char AttackPermissionGranted[] = "AttackPermissionGranted";
inline constexpr char BancChange[] = "BancChange";
inline constexpr char Bool[] = "Bool";
inline constexpr char BoomerangCatch[] = "BoomerangCatch";
inline constexpr char Bow[] = "Bow";
inline constexpr char CancelAction[] = "CancelAction";
inline constexpr char CancelActionVerb[] = "CancelActionVerb";
inline constexpr char Center[] = "Center";
inline constexpr char ChangeLure[] = "ChangeLure";
inline constexpr char Clamber[] = "Clamber";
inline constexpr char CliffHold[] = "CliffHold";
inline constexpr char ConstVoidPointer[] = "ConstVoidPointer";
inline constexpr char Crawl[] = "Crawl";
inline constexpr char DebugMove[] = "DebugMove";
inline constexpr char Dist[] = "Dist";
inline constexpr char Distance[] = "Distance";
inline constexpr char Do[] = "Do";
inline constexpr char DodgeAttack[] = "DodgeAttack";
inline constexpr char Drawn[] = "Drawn";
inline constexpr char ELinkKey[] = "ELinkKey";
inline constexpr char ELinkKeyName[] = "ELinkKeyName";
inline constexpr char EqualNullptr[] = "EqualNullptr";
inline constexpr char Event[] = "Event";
inline constexpr char Fall[] = "Fall";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char GameOver[] = "GameOver";
inline constexpr char GuardFaile[] = "GuardFaile";
inline constexpr char HoldItem[] = "HoldItem";
inline constexpr char Index[] = "Index";
inline constexpr char Input[] = "Input";
inline constexpr char IsCheckAttached[] = "IsCheckAttached";
inline constexpr char IsCheckEquippedEnemy[] = "IsCheckEquippedEnemy";
inline constexpr char IsCheckEquippedNPC[] = "IsCheckEquippedNPC";
inline constexpr char IsContact[] = "IsContact";
inline constexpr char IsCreateVisible[] = "IsCreateVisible";
inline constexpr char IsFixedTarget[] = "IsFixedTarget";
inline constexpr char IsForceChangeChild[] = "IsForceChangeChild";
inline constexpr char IsFound[] = "IsFound";
inline constexpr char IsSetAngularVelocity[] = "IsSetAngularVelocity";
inline constexpr char IsSetLinearVelocity[] = "IsSetLinearVelocity";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char JumpAttack[] = "JumpAttack";
inline constexpr char Key_3DLayer[] = "3DLayer";
inline constexpr char Land[] = "Land";
inline constexpr char LandDamage[] = "LandDamage";
inline constexpr char LayerID[] = "LayerID";
inline constexpr char Lift[] = "Lift";
inline constexpr char LiftDrop[] = "LiftDrop";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char LockOnMove[] = "LockOnMove";
inline constexpr char LockOnWait[] = "LockOnWait";
inline constexpr char MaskChange[] = "MaskChange";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char MemoryData[] = "MemoryData";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MinusMenu[] = "MinusMenu";
inline constexpr char NayruLoveGuard[] = "NayruLoveGuard";
inline constexpr char NoReactionHit[] = "NoReactionHit";
inline constexpr char None[] = "None";
inline constexpr char Normal[] = "Normal";
inline constexpr char NotEqualNullptr[] = "NotEqualNullptr";
inline constexpr char Output[] = "Output";
inline constexpr char OverwriteParam[] = "OverwriteParam";
inline constexpr char ParamName[] = "ParamName";
inline constexpr char PlusMenu[] = "PlusMenu";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Priority[] = "Priority";
inline constexpr char PutAway[] = "PutAway";
inline constexpr char Radius[] = "Radius";
inline constexpr char ReleaseRestraint[] = "ReleaseRestraint";
inline constexpr char ResetGimmick[] = "ResetGimmick";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyConst[] = "RigidBodyConst";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SenderName[] = "SenderName";
inline constexpr char ShootableKeyName[] = "ShootableKeyName";
inline constexpr char Slide[] = "Slide";
inline constexpr char Speed[] = "Speed";
inline constexpr char Summon[] = "Summon";
inline constexpr char Swim[] = "Swim";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char TurningFactor[] = "TurningFactor";
inline constexpr char Up[] = "Up";
inline constexpr char UseDinFire[] = "UseDinFire";
inline constexpr char UseItem[] = "UseItem";
inline constexpr char UseNayruLove[] = "UseNayruLove";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char Wait[] = "Wait";
inline constexpr char Walk[] = "Walk";
inline constexpr char WorldMgrParam[] = "WorldMgrParam";
}  // namespace parameterKeys

void OneShotMessageBlueFireSendMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindStringInput(parameterKeys::SenderName, mSenderName);
    bindBoolInput(parameterKeys::IsFixedTarget, mIsFixedTarget);
    bindFloatInput(parameterKeys::Priority, mPriority);
}

void QueryActorSearchByName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolInput(parameterKeys::IsCheckEquippedNPC, mIsCheckEquippedNPC);
    bindBoolInput(parameterKeys::IsCheckEquippedEnemy, mIsCheckEquippedEnemy);
    bindBoolInput(parameterKeys::IsCheckAttached, mIsCheckAttached);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryNaviGetPlayerPosAndRot::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindVectorOutput(parameterKeys::Speed, mSpeed);
}

void ExecutePhysicsRigidBodyRotateToYUp::bindParameters() {
    bindFloatInput(parameterKeys::AngularVelocityScale, mAngularVelocityScale);
    bindFloatInput(parameterKeys::AngularAccelerationMax, mAngularAccelerationMax);
    bindFloatInput(parameterKeys::TurningFactor, mTurningFactor);
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
}

void SeqQueryGetStartPosFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindVectorOutput(parameterKeys::Rot, mRot);
}

void ExecuteCameraSetTargetF64::bindParameters() {
    bindObjectInput(parameterKeys::Pos, mPos);
    bindObjectInput(parameterKeys::At, mAt);
    bindVectorInput(parameterKeys::Up, mUp);
    bindFloatInput(parameterKeys::Fovy, mFovy);
}

void SeqQueryCreate3DLayer::bindParameters() {
    bindIntInput(parameterKeys::LayerID, mLayerID);
    bindBoolInput(parameterKeys::IsCreateVisible, mIsCreateVisible);
    bindObjectOutput(parameterKeys::Key_3DLayer, mKey_3DLayer);
}

void SeqQueryGetVector3fFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindVectorOutput(parameterKeys::Value, mValue);
}

void SelectorPlayerSubSchedulerDebugMove::bindParameters() {
    mDebugMove = findChildIndex(parameterKeys::DebugMove);
    mNone = findChildIndex(parameterKeys::None);
}

void ExecuteClothEnableGround::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindVectorInput(parameterKeys::Normal, mNormal);
}

void ExecuteEventEffectEmitAfterNode::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringInput(parameterKeys::ELinkKey, mELinkKey);
    bindVectorInput(parameterKeys::Pos, mPos);
}

void QueryGetDisableShieldDekuBurningFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryPhysicsEntityHasContactUnderCertainDistance::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteGenericEmitEventEffectInputActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringInput(parameterKeys::ELinkKeyName, mELinkKeyName);
}

void OneShotGenericEmitEventEffectInputActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringInput(parameterKeys::ELinkKeyName, mELinkKeyName);
}

void QueryShooterGetShootablePositionAndRotationShootState::bindParameters() {
    bindStringInput(parameterKeys::ShootableKeyName, mShootableKeyName);
    bindBoolOutput(parameterKeys::IsFound, mIsFound);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
}

void ExecutePhysicsRigidBodySetVelocityInWorldSpace::bindParameters() {
    bindBoolSetting(parameterKeys::IsSetAngularVelocity, mIsSetAngularVelocity);
    bindBoolSetting(parameterKeys::IsSetLinearVelocity, mIsSetLinearVelocity);
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
}

void QueryMathMakeRotMat33fFromVec3f::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void QueryGenericCastU32ToS32::bindParameters() {
    bindObjectInput(parameterKeys::Input, mInput);
    bindIntOutput(parameterKeys::Output, mOutput);
}

void QueryGetF32FromWorldMgrParam::bindParameters() {
    bindObjectInput(parameterKeys::WorldMgrParam, mWorldMgrParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryGetNearestMemoryDataBase::bindParameters() {
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::MemoryData, mMemoryData);
    bindFloatOutput(parameterKeys::Dist, mDist);
}

void SelectorGroupBattleAttackPermission::bindParameters() {
    mAttackPermissionGranted = findChildIndex(parameterKeys::AttackPermissionGranted);
    mAttackPermissionDenied = findChildIndex(parameterKeys::AttackPermissionDenied);
}

void OneshotAutoPlacementMgrNotifyFixedSpawnAreaState::bindParameters() {
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindBoolInput(parameterKeys::IsContact, mIsContact);
    bindIntInput(parameterKeys::Index, mIndex);
}

void QueryPhysicsGetShapeSphere::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindFloatOutput(parameterKeys::Radius, mRadius);
    bindVectorOutput(parameterKeys::Center, mCenter);
}

void OperateCheckNullptr_80d78580::bindParameters() {
    bindObjectInput(parameterKeys::ConstVoidPointer, mConstVoidPointer);
    bindBoolOutput(parameterKeys::EqualNullptr, mEqualNullptr);
    bindBoolOutput(parameterKeys::NotEqualNullptr, mNotEqualNullptr);
}

void binary_reference_80d79ee0::bindParameters() {
    mEvent = findChildIndex(parameterKeys::Event, false);
    mGameOver = findChildIndex(parameterKeys::GameOver, false);
    mAssignableItemShortCut = findChildIndex(parameterKeys::AssignableItemShortCut, false);
    mPlusMenu = findChildIndex(parameterKeys::PlusMenu, false);
    mMinusMenu = findChildIndex(parameterKeys::MinusMenu, false);
    mResetGimmick = findChildIndex(parameterKeys::ResetGimmick, false);
    mBancChange = findChildIndex(parameterKeys::BancChange, false);
    mNone = findChildIndex(parameterKeys::None, false);
}

void SelectorPlayerSchedulerAnimalGlide::bindParameters() {
    mAnimalGlide = findChildIndex(parameterKeys::AnimalGlide);
    mFall = findChildIndex(parameterKeys::Fall);
    mLand = findChildIndex(parameterKeys::Land);
    mSwim = findChildIndex(parameterKeys::Swim);
    mSlide = findChildIndex(parameterKeys::Slide);
    mJumpAttack = findChildIndex(parameterKeys::JumpAttack);
    mClamber = findChildIndex(parameterKeys::Clamber);
}

void SelectorPlayerSchedulerCrawl::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mCrawl = findChildIndex(parameterKeys::Crawl);
    mWait = findChildIndex(parameterKeys::Wait);
    mWalk = findChildIndex(parameterKeys::Walk);
    mLockOnWait = findChildIndex(parameterKeys::LockOnWait);
    mLockOnMove = findChildIndex(parameterKeys::LockOnMove);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerDodgeAttack::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mDodgeAttack = findChildIndex(parameterKeys::DodgeAttack);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionAbsorbShoot::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mAbsorbShoot = findChildIndex(parameterKeys::AbsorbShoot);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionGuardFaile::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mGuardFaile = findChildIndex(parameterKeys::GuardFaile);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionLandDamage::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mLandDamage = findChildIndex(parameterKeys::LandDamage);
    mWait = findChildIndex(parameterKeys::Wait);
    mSlide = findChildIndex(parameterKeys::Slide);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionNayruLoveGuard::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mNayruLoveGuard = findChildIndex(parameterKeys::NayruLoveGuard);
    mSwim = findChildIndex(parameterKeys::Swim);
    mSlide = findChildIndex(parameterKeys::Slide);
    mCliffHold = findChildIndex(parameterKeys::CliffHold);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReleaseRestraint::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mReleaseRestraint = findChildIndex(parameterKeys::ReleaseRestraint);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerUseDinFire::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mUseDinFire = findChildIndex(parameterKeys::UseDinFire);
    mWait = findChildIndex(parameterKeys::Wait);
    mFall = findChildIndex(parameterKeys::Fall);
    mSwim = findChildIndex(parameterKeys::Swim);
    mSlide = findChildIndex(parameterKeys::Slide);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerUseItem::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mUseItem = findChildIndex(parameterKeys::UseItem);
    mWait = findChildIndex(parameterKeys::Wait);
    mFall = findChildIndex(parameterKeys::Fall);
    mSwim = findChildIndex(parameterKeys::Swim);
    mSlide = findChildIndex(parameterKeys::Slide);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerUseNayruLove::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mUseNayruLove = findChildIndex(parameterKeys::UseNayruLove);
    mWait = findChildIndex(parameterKeys::Wait);
    mFall = findChildIndex(parameterKeys::Fall);
    mSwim = findChildIndex(parameterKeys::Swim);
    mSlide = findChildIndex(parameterKeys::Slide);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSpSchedulerMaskChange::bindParameters() {
    bindBoolOutput(parameterKeys::IsForceChangeChild, mIsForceChangeChild);
    mMaskChange = findChildIndex(parameterKeys::MaskChange);
    mNone = findChildIndex(parameterKeys::None);
    mDo = findChildIndex(parameterKeys::Do);
    mNoReactionHit = findChildIndex(parameterKeys::NoReactionHit);
    mSummon = findChildIndex(parameterKeys::Summon);
    mBoomerangCatch = findChildIndex(parameterKeys::BoomerangCatch);
}

void SelectorPlayerSpSchedulerNone::bindParameters() {
    mNone = findChildIndex(parameterKeys::None);
    mDo = findChildIndex(parameterKeys::Do);
    mNoReactionHit = findChildIndex(parameterKeys::NoReactionHit);
    mSummon = findChildIndex(parameterKeys::Summon);
    mBoomerangCatch = findChildIndex(parameterKeys::BoomerangCatch);
    mMaskChange = findChildIndex(parameterKeys::MaskChange);
    mChangeLure = findChildIndex(parameterKeys::ChangeLure);
}

void SelectorPlayerSubSchedulerLift::bindParameters() {
    mLift = findChildIndex(parameterKeys::Lift);
    mNone = findChildIndex(parameterKeys::None);
    mDrawn = findChildIndex(parameterKeys::Drawn);
    mBow = findChildIndex(parameterKeys::Bow);
    mHoldItem = findChildIndex(parameterKeys::HoldItem);
    mPutAway = findChildIndex(parameterKeys::PutAway);
    mLiftDrop = findChildIndex(parameterKeys::LiftDrop);
}

}  // namespace game::ai
