#include "game/ai/gameAutoNodeParameters52.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionType[] = "ActionType";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Anchor[] = "Anchor";
inline constexpr char AttackCollide[] = "AttackCollide";
inline constexpr char BackFlip[] = "BackFlip";
inline constexpr char BoomrangCatch[] = "BoomrangCatch";
inline constexpr char BootsChange[] = "BootsChange";
inline constexpr char Bow[] = "Bow";
inline constexpr char BreakFrozen[] = "BreakFrozen";
inline constexpr char Burning[] = "Burning";
inline constexpr char CameraAt[] = "CameraAt";
inline constexpr char CameraEntity[] = "CameraEntity";
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char CameraUp[] = "CameraUp";
inline constexpr char CancelAction[] = "CancelAction";
inline constexpr char CancelActionVerb[] = "CancelActionVerb";
inline constexpr char ChangeLure[] = "ChangeLure";
inline constexpr char Do[] = "Do";
inline constexpr char Drawn[] = "Drawn";
inline constexpr char Fall[] = "Fall";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char GetOff[] = "GetOff";
inline constexpr char GuardBreak[] = "GuardBreak";
inline constexpr char GuardJustRepelled[] = "GuardJustRepelled";
inline constexpr char HoldItem[] = "HoldItem";
inline constexpr char Hookshot[] = "Hookshot";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsForceChangeChild[] = "IsForceChangeChild";
inline constexpr char IsIgnoreIfTargetPauseAndNoMove[] = "IsIgnoreIfTargetPauseAndNoMove";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVerifyPerception[] = "IsVerifyPerception";
inline constexpr char Jump[] = "Jump";
inline constexpr char LDamageStandUp[] = "LDamageStandUp";
inline constexpr char Land[] = "Land";
inline constexpr char Lift[] = "Lift";
inline constexpr char LiftFail[] = "LiftFail";
inline constexpr char LiftHugeRock[] = "LiftHugeRock";
inline constexpr char LiftReady[] = "LiftReady";
inline constexpr char LockOnMove[] = "LockOnMove";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char MediumHit[] = "MediumHit";
inline constexpr char NayruLoveGuardBreak[] = "NayruLoveGuardBreak";
inline constexpr char NoReactionHit[] = "NoReactionHit";
inline constexpr char None[] = "None";
inline constexpr char OpenDoor[] = "OpenDoor";
inline constexpr char Paralyze[] = "Paralyze";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char PlayMusic[] = "PlayMusic";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char PreDie[] = "PreDie";
inline constexpr char PreEvent[] = "PreEvent";
inline constexpr char PreLift[] = "PreLift";
inline constexpr char PutObject[] = "PutObject";
inline constexpr char ReleaseRestraint[] = "ReleaseRestraint";
inline constexpr char RestraintRideOnEnemy[] = "RestraintRideOnEnemy";
inline constexpr char RestraintRideOnPlayer[] = "RestraintRideOnPlayer";
inline constexpr char RestraintRideOnSword[] = "RestraintRideOnSword";
inline constexpr char Ride[] = "Ride";
inline constexpr char RideJump[] = "RideJump";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char Sheathed[] = "Sheathed";
inline constexpr char ShowItem[] = "ShowItem";
inline constexpr char SleepParalysis[] = "SleepParalysis";
inline constexpr char Slide[] = "Slide";
inline constexpr char SlideLand[] = "SlideLand";
inline constexpr char SlippingDown[] = "SlippingDown";
inline constexpr char SmallHit[] = "SmallHit";
inline constexpr char StepOn[] = "StepOn";
inline constexpr char Swim[] = "Swim";
inline constexpr char ThrowObject[] = "ThrowObject";
inline constexpr char UseScrubBusinessSeed[] = "UseScrubBusinessSeed";
inline constexpr char UseWarpItem[] = "UseWarpItem";
inline constexpr char Wait[] = "Wait";
inline constexpr char Walk[] = "Walk";
inline constexpr char WaterDive[] = "WaterDive";
}  // namespace parameterKeys

void SelectorPlayerSubSchedulerSheathed::bindParameters() {
    mNone = findChildIndex(parameterKeys::None);
    mSheathed = findChildIndex(parameterKeys::Sheathed);
    mDrawn = findChildIndex(parameterKeys::Drawn);
    mBow = findChildIndex(parameterKeys::Bow);
    mLift = findChildIndex(parameterKeys::Lift);
    mHoldItem = findChildIndex(parameterKeys::HoldItem);
    mHookshot = findChildIndex(parameterKeys::Hookshot);
}

void SelectorPlayerSchedulerLDamageStandUp::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mLDamageStandUp = findChildIndex(parameterKeys::LDamageStandUp);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionGuardBreak::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mGuardBreak = findChildIndex(parameterKeys::GuardBreak);
    mSwim = findChildIndex(parameterKeys::Swim);
    mSlide = findChildIndex(parameterKeys::Slide);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionMediumHit::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mMediumHit = findChildIndex(parameterKeys::MediumHit);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionNayruLoveGuardBreak::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mNayruLoveGuardBreak = findChildIndex(parameterKeys::NayruLoveGuardBreak);
    mSwim = findChildIndex(parameterKeys::Swim);
    mSlide = findChildIndex(parameterKeys::Slide);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionRestraintRideOnEnemy::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mRestraintRideOnEnemy = findChildIndex(parameterKeys::RestraintRideOnEnemy);
    mWait = findChildIndex(parameterKeys::Wait);
    mReleaseRestraint = findChildIndex(parameterKeys::ReleaseRestraint);
    mSlippingDown = findChildIndex(parameterKeys::SlippingDown);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionRestraintRideOnPlayer::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mRestraintRideOnPlayer = findChildIndex(parameterKeys::RestraintRideOnPlayer);
    mSwim = findChildIndex(parameterKeys::Swim);
    mReleaseRestraint = findChildIndex(parameterKeys::ReleaseRestraint);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionRestraintRideOnSword::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mRestraintRideOnSword = findChildIndex(parameterKeys::RestraintRideOnSword);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionSmallHit::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mSmallHit = findChildIndex(parameterKeys::SmallHit);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerRide::bindParameters() {
    mRide = findChildIndex(parameterKeys::Ride);
    mGetOff = findChildIndex(parameterKeys::GetOff);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mRideJump = findChildIndex(parameterKeys::RideJump);
    mBackFlip = findChildIndex(parameterKeys::BackFlip);
}

void SelectorPlayerSchedulerSlide::bindParameters() {
    mSlide = findChildIndex(parameterKeys::Slide);
    mJump = findChildIndex(parameterKeys::Jump);
    mSlideLand = findChildIndex(parameterKeys::SlideLand);
    mWalk = findChildIndex(parameterKeys::Walk);
    mFall = findChildIndex(parameterKeys::Fall);
    mSwim = findChildIndex(parameterKeys::Swim);
}

void SelectorPlayerSchedulerBreakFrozen::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mBreakFrozen = findChildIndex(parameterKeys::BreakFrozen);
    mSwim = findChildIndex(parameterKeys::Swim);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerPlayMusic::bindParameters() {
    mPlayMusic = findChildIndex(parameterKeys::PlayMusic);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
}

void SelectorPlayerSchedulerPreLift::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mPreLift = findChildIndex(parameterKeys::PreLift);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerPutObject::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mPutObject = findChildIndex(parameterKeys::PutObject);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionAttackCollide::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mAttackCollide = findChildIndex(parameterKeys::AttackCollide);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionBurning::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mBurning = findChildIndex(parameterKeys::Burning);
    mSwim = findChildIndex(parameterKeys::Swim);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionGuardJustRepelled::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mGuardJustRepelled = findChildIndex(parameterKeys::GuardJustRepelled);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerShowItem::bindParameters() {
    mShowItem = findChildIndex(parameterKeys::ShowItem);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
}

void SelectorPlayerSchedulerSlideLand::bindParameters() {
    mSlideLand = findChildIndex(parameterKeys::SlideLand);
    mWait = findChildIndex(parameterKeys::Wait);
    mWalk = findChildIndex(parameterKeys::Walk);
    mJump = findChildIndex(parameterKeys::Jump);
    mSwim = findChildIndex(parameterKeys::Swim);
}

void SelectorPlayerSchedulerSlippingDown::bindParameters() {
    mSlippingDown = findChildIndex(parameterKeys::SlippingDown);
    mSwim = findChildIndex(parameterKeys::Swim);
    mLDamageStandUp = findChildIndex(parameterKeys::LDamageStandUp);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
}

void SelectorPlayerSchedulerThrowObject::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mThrowObject = findChildIndex(parameterKeys::ThrowObject);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerUseWarpItem::bindParameters() {
    mUseWarpItem = findChildIndex(parameterKeys::UseWarpItem);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mSlide = findChildIndex(parameterKeys::Slide);
}

void SelectorPlayerSubSchedulerHoldItem::bindParameters() {
    mNone = findChildIndex(parameterKeys::None);
    mHoldItem = findChildIndex(parameterKeys::HoldItem);
    mDrawn = findChildIndex(parameterKeys::Drawn);
    mBow = findChildIndex(parameterKeys::Bow);
    mLift = findChildIndex(parameterKeys::Lift);
}

void SelectorPlayerPreLift::bindParameters() {
    mLiftReady = findChildIndex(parameterKeys::LiftReady);
    mLiftFail = findChildIndex(parameterKeys::LiftFail);
    mLiftHugeRock = findChildIndex(parameterKeys::LiftHugeRock);
    mNone = findChildIndex(parameterKeys::None);
}

void SelectorPlayerSchedulerBootsChange::bindParameters() {
    mBootsChange = findChildIndex(parameterKeys::BootsChange);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
    mLand = findChildIndex(parameterKeys::Land);
}

void SelectorPlayerSchedulerOpenDoor::bindParameters() {
    mOpenDoor = findChildIndex(parameterKeys::OpenDoor);
    mWait = findChildIndex(parameterKeys::Wait);
    mWalk = findChildIndex(parameterKeys::Walk);
    mLockOnMove = findChildIndex(parameterKeys::LockOnMove);
}

void SelectorPlayerSchedulerReactionParalyze::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mParalyze = findChildIndex(parameterKeys::Paralyze);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionPreDie::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mPreDie = findChildIndex(parameterKeys::PreDie);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerReactionPreEvent::bindParameters() {
    mPreEvent = findChildIndex(parameterKeys::PreEvent);
    mWait = findChildIndex(parameterKeys::Wait);
    mRide = findChildIndex(parameterKeys::Ride);
    mSwim = findChildIndex(parameterKeys::Swim);
}

void SelectorPlayerSchedulerReactionSleepParalysis::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mSleepParalysis = findChildIndex(parameterKeys::SleepParalysis);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerStepOn::bindParameters() {
    bindIntOutput(parameterKeys::CancelActionVerb, mCancelActionVerb);
    mStepOn = findChildIndex(parameterKeys::StepOn);
    mWait = findChildIndex(parameterKeys::Wait);
    mCancelAction = findChildIndex(parameterKeys::CancelAction);
}

void SelectorPlayerSchedulerUseScrubBusinessSeed::bindParameters() {
    mUseScrubBusinessSeed = findChildIndex(parameterKeys::UseScrubBusinessSeed);
    mWait = findChildIndex(parameterKeys::Wait);
    mFall = findChildIndex(parameterKeys::Fall);
    mSwim = findChildIndex(parameterKeys::Swim);
}

void SelectorPlayerSchedulerWaterDive::bindParameters() {
    mWaterDive = findChildIndex(parameterKeys::WaterDive);
    mSwim = findChildIndex(parameterKeys::Swim);
    mLand = findChildIndex(parameterKeys::Land);
    mFall = findChildIndex(parameterKeys::Fall);
}

void SelectorPlayerSpSchedulerChangeLure::bindParameters() {
    bindBoolOutput(parameterKeys::IsForceChangeChild, mIsForceChangeChild);
    mChangeLure = findChildIndex(parameterKeys::ChangeLure);
    mNone = findChildIndex(parameterKeys::None);
    mDo = findChildIndex(parameterKeys::Do);
}

void SelectorPlayerSpSchedulerNoReactionHit::bindParameters() {
    mNoReactionHit = findChildIndex(parameterKeys::NoReactionHit);
    mNone = findChildIndex(parameterKeys::None);
    mDo = findChildIndex(parameterKeys::Do);
    mBoomrangCatch = findChildIndex(parameterKeys::BoomrangCatch);
}

void QueryGenericGetInputCameraEntityInfo::bindParameters() {
    bindObjectInput(parameterKeys::CameraEntity, mCameraEntity);
    bindVectorOutput(parameterKeys::CameraPos, mCameraPos);
    bindVectorOutput(parameterKeys::CameraAt, mCameraAt);
    bindVectorOutput(parameterKeys::CameraUp, mCameraUp);
    bindFloatOutput(parameterKeys::Fovy, mFovy);
}

void _LocalModule_a8ae0c04cb08Module::bindParameters() {
    bindBoolSetting(parameterKeys::IsVerifyPerception, mIsVerifyPerception);
    bindBoolSetting(parameterKeys::IsIgnoreIfTargetPauseAndNoMove, mIsIgnoreIfTargetPauseAndNoMove);
    bindIntInput(parameterKeys::SenseType, mSenseType);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindObjectOutput(parameterKeys::PerceptionID, mPerceptionID);
}

void QueryNearAnchorPos::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Anchor, mAnchor);
}

void QueryAIScheduleGetAnchorByActionType::bindParameters() {
    bindIntInput(parameterKeys::ActionType, mActionType);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

}  // namespace game::ai
