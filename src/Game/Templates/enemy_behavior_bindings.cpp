#include "game/ai/gameEnemyBehaviorBindings.h"

namespace game::ai {

namespace childBindingKeys {
inline constexpr char kAlartHoldTime[] = "AlartHoldTime";
inline constexpr char kAlartMinDuration[] = "AlartMinDuration";
inline constexpr char kAlert[] = "Alert";
inline constexpr char kAlertAddCountTargetMove[] = "AlertAddCountTargetMove";
inline constexpr char kAlertAddCountTargetStop[] = "AlertAddCountTargetStop";
inline constexpr char kAlertAng[] = "AlertAng";
inline constexpr char kAlertAttackTime[] = "AlertAttackTime";
inline constexpr char kAlertTargetVelocity[] = "AlertTargetVelocity";
inline constexpr char kAllHandDown[] = "AllHandDown";
inline constexpr char kAppear[] = "Appear";
inline constexpr char kAttack[] = "Attack";
inline constexpr char kBack[] = "Back";
inline constexpr char kBackStep[] = "BackStep";
inline constexpr char kBattleStartDisappear[] = "BattleStartDisappear";
inline constexpr char kBrainVerbOnEnemyDiscovered[] = "BrainVerbOnEnemyDiscovered";
inline constexpr char kBrainVerbOnInvestigate[] = "BrainVerbOnInvestigate";
inline constexpr char kChanceWait[] = "ChanceWait";
inline constexpr char kCharge[] = "Charge";
inline constexpr char kChargeAttack[] = "ChargeAttack";
inline constexpr char kChargeCancelAttack[] = "ChargeCancelAttack";
inline constexpr char kCheckDistance[] = "CheckDistance";
inline constexpr char kCounerPreWaitTime[] = "CounerPreWaitTime";
inline constexpr char kCounter[] = "Counter";
inline constexpr char kCounterWaitTime[] = "CounterWaitTime";
inline constexpr char kDifferentSenseToUpdateTarget[] = "DifferentSenseToUpdateTarget";
inline constexpr char kDisappear[] = "Disappear";
inline constexpr char kDontUpdateIfSameTarget[] = "DontUpdateIfSameTarget";
inline constexpr char kDummy[] = "Dummy";
inline constexpr char kFalling[] = "Falling";
inline constexpr char kForceTargetAffliation[] = "ForceTargetAffliation";
inline constexpr char kForward[] = "Forward";
inline constexpr char kFoundPos[] = "FoundPos";
inline constexpr char kFoundRot[] = "FoundRot";
inline constexpr char kFrozen[] = "Frozen";
inline constexpr char kGuardContinueCouter[] = "GuardContinueCouter";
inline constexpr char kIgnoreSightCheckDist[] = "IgnoreSightCheckDist";
inline constexpr char kImpactSpeed[] = "ImpactSpeed";
inline constexpr char kIndex[] = "Index";
inline constexpr char kIsBusyUntilLanding[] = "IsBusyUntilLanding";
inline constexpr char kIsChangeToReturnDamage[] = "IsChangeToReturnDamage";
inline constexpr char kIsCheckAffiliation[] = "IsCheckAffiliation";
inline constexpr char kIsCheckDistance[] = "IsCheckDistance";
inline constexpr char kIsCheckLOS[] = "IsCheckLOS";
inline constexpr char kIsCheckPlayerInteracted[] = "IsCheckPlayerInteracted";
inline constexpr char kIsDisableUpdateRot[] = "IsDisableUpdateRot";
inline constexpr char kIsFixedRot[] = "IsFixedRot";
inline constexpr char kIsForceChangeActionSequence[] = "IsForceChangeActionSequence";
inline constexpr char kIsForceChangeActionSequenceInvestigate[] = "IsForceChangeActionSequenceInvestigate";
inline constexpr char kIsForceChangeActionSequenceReturnDamage[] = "IsForceChangeActionSequenceReturnDamage";
inline constexpr char kIsForceTargetAffliation[] = "IsForceTargetAffliation";
inline constexpr char kIsIgnoreTargetFilterOnEmpty[] = "IsIgnoreTargetFilterOnEmpty";
inline constexpr char kIsLeft[] = "IsLeft";
inline constexpr char kIsLiftWhenEat[] = "IsLiftWhenEat";
inline constexpr char kIsMovedVertical[] = "IsMovedVertical";
inline constexpr char kIsNextRot[] = "IsNextRot";
inline constexpr char kIsOnStage[] = "IsOnStage";
inline constexpr char kIsOnlyConsiderAfforadanceAttackable[] = "IsOnlyConsiderAfforadanceAttackable";
inline constexpr char kIsReceivedDamagedDisappearNotification[] = "IsReceivedDamagedDisappearNotification";
inline constexpr char kIsReceivedDisappearNotification[] = "IsReceivedDisappearNotification";
inline constexpr char kIsReceivedPreDisappearNotification[] = "IsReceivedPreDisappearNotification";
inline constexpr char kIsSameTarget[] = "IsSameTarget";
inline constexpr char kIsUseDifferentSenseToUpdateTarget[] = "IsUseDifferentSenseToUpdateTarget";
inline constexpr char kJumpAttackAfterSideStep[] = "JumpAttackAfterSideStep";
inline constexpr char kLOSAcceptDist[] = "LOSAcceptDist";
inline constexpr char kLOSClosestPointRadius[] = "LOSClosestPointRadius";
inline constexpr char kLastSpeedMaintainRatio[] = "LastSpeedMaintainRatio";
inline constexpr char kLockOnWait[] = "LockOnWait";
inline constexpr char kMirrorActionStartDist[] = "MirrorActionStartDist";
inline constexpr char kNPCTargetMax[] = "NPCTargetMax";
inline constexpr char kNewTargetFound[] = "NewTargetFound";
inline constexpr char kNextDir[] = "NextDir";
inline constexpr char kNoTarget[] = "NoTarget";
inline constexpr char kNone[] = "None";
inline constexpr char kNotActive[] = "NotActive";
inline constexpr char kOnGround[] = "OnGround";
inline constexpr char kParry[] = "Parry";
inline constexpr char kPerceptionData[] = "PerceptionData";
inline constexpr char kPerceptionState[] = "PerceptionState";
inline constexpr char kPreCounter[] = "PreCounter";
inline constexpr char kRayCastInterval[] = "RayCastInterval";
inline constexpr char kReactShootable[] = "ReactShootable";
inline constexpr char kReduceRatioFalling[] = "ReduceRatioFalling";
inline constexpr char kReduceRatioOnGround[] = "ReduceRatioOnGround";
inline constexpr char kResultPos[] = "ResultPos";
inline constexpr char kReturnInterrupt[] = "ReturnInterrupt";
inline constexpr char kRideJump[] = "RideJump";
inline constexpr char kRiseSpeed[] = "RiseSpeed";
inline constexpr char kSendIdLeft[] = "SendIdLeft";
inline constexpr char kSendIdRight[] = "SendIdRight";
inline constexpr char kSenseType[] = "SenseType";
inline constexpr char kSideStep[] = "SideStep";
inline constexpr char kSideStepNoJumpAttack[] = "SideStepNoJumpAttack";
inline constexpr char kSpeed[] = "Speed";
inline constexpr char kStruggle[] = "Struggle";
inline constexpr char kStruggleDistance[] = "StruggleDistance";
inline constexpr char kTargetFound[] = "TargetFound";
inline constexpr char kTargetNotFound[] = "TargetNotFound";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kTrackTarget[] = "TrackTarget";
inline constexpr char kUpdateSenseType[] = "UpdateSenseType";
inline constexpr char kWait[] = "Wait";
inline constexpr char kWaitTime[] = "WaitTime";
}  // namespace childBindingKeys

void CommonPerceptionActiveFriendModule::bindParameters() {
    bindIntSetting(childBindingKeys::kUpdateSenseType, mUpdateSenseType);
    bindIntInput(childBindingKeys::kSenseType, mSenseType);
    bindIntInput(childBindingKeys::kTargetSlot, mTargetSlot);
    bindBoolInput(childBindingKeys::kIsCheckDistance, mIsCheckDistance);
    bindFloatInput(childBindingKeys::kCheckDistance, mCheckDistance);
    bindVectorOutput(childBindingKeys::kFoundPos, mFoundPos);
    bindIntOutput(childBindingKeys::kPerceptionState, mPerceptionState);
    mTargetNotFoundChild = findChildIndex(childBindingKeys::kTargetNotFound, true);
    mTargetFoundChild = findChildIndex(childBindingKeys::kTargetFound, true);
}

void CommonPerceptionFavoriteFoodTargetSearchAndSetModule::bindParameters() {
    bindIntSetting(childBindingKeys::kUpdateSenseType, mUpdateSenseType);
    bindIntInput(childBindingKeys::kTargetSlot, mTargetSlot);
    bindIntInput(childBindingKeys::kSenseType, mSenseType);
    bindBoolInput(childBindingKeys::kIsLiftWhenEat, mIsLiftWhenEat);
    bindBoolInput(childBindingKeys::kIsCheckAffiliation, mIsCheckAffiliation);
    bindBoolInput(childBindingKeys::kIsCheckLOS, mIsCheckLOS);
    bindBoolInput(childBindingKeys::kIsCheckDistance, mIsCheckDistance);
    bindFloatInput(childBindingKeys::kCheckDistance, mCheckDistance);
    bindFloatInput(childBindingKeys::kLOSAcceptDist, mLOSAcceptDist);
    bindFloatInput(childBindingKeys::kLOSClosestPointRadius, mLOSClosestPointRadius);
    bindFloatInput(childBindingKeys::kIgnoreSightCheckDist, mIgnoreSightCheckDist);
    bindBoolInput(childBindingKeys::kIsCheckPlayerInteracted, mIsCheckPlayerInteracted);
    bindVectorOutput(childBindingKeys::kFoundPos, mFoundPos);
    bindIntOutput(childBindingKeys::kPerceptionState, mPerceptionState);
    mTargetNotFoundChild = findChildIndex(childBindingKeys::kTargetNotFound, true);
    mTargetFoundChild = findChildIndex(childBindingKeys::kTargetFound, true);
}

void EnemyCommmonPerceptionTargetSearchAndSetModule::bindParameters() {
    bindBoolSetting(childBindingKeys::kTrackTarget, mTrackTarget);
    bindBoolSetting(childBindingKeys::kIsUseDifferentSenseToUpdateTarget, mIsUseDifferentSenseToUpdateTarget);
    bindIntSetting(childBindingKeys::kDifferentSenseToUpdateTarget, mDifferentSenseToUpdateTarget);
    bindBoolSetting(childBindingKeys::kIsOnlyConsiderAfforadanceAttackable, mIsOnlyConsiderAfforadanceAttackable);
    bindBoolSetting(childBindingKeys::kIsForceTargetAffliation, mIsForceTargetAffliation);
    bindIntSetting(childBindingKeys::kForceTargetAffliation, mForceTargetAffliation);
    bindIntInput(childBindingKeys::kSenseType, mSenseType);
    bindIntInput(childBindingKeys::kTargetSlot, mTargetSlot);
    bindVectorOutput(childBindingKeys::kFoundPos, mFoundPos);
    bindIntOutput(childBindingKeys::kPerceptionState, mPerceptionState);
    bindObjectOutput(childBindingKeys::kFoundRot, mFoundRot);
    bindObjectOutput(childBindingKeys::kPerceptionData, mPerceptionData);
    mTargetNotFoundChild = findChildIndex(childBindingKeys::kTargetNotFound, false);
    mTargetFoundChild = findChildIndex(childBindingKeys::kTargetFound, false);
}

void EnemyCommonTargetSearchAndSetModule::bindParameters() {
    bindIntSetting(childBindingKeys::kNPCTargetMax, mNPCTargetMax);
    bindBoolSetting(childBindingKeys::kIsIgnoreTargetFilterOnEmpty, mIsIgnoreTargetFilterOnEmpty);
    bindBoolSetting(childBindingKeys::kTrackTarget, mTrackTarget);
    bindBoolSetting(childBindingKeys::kDontUpdateIfSameTarget, mDontUpdateIfSameTarget);
    bindIntInput(childBindingKeys::kSenseType, mSenseType);
    bindIntInput(childBindingKeys::kTargetSlot, mTargetSlot);
    bindVectorOutput(childBindingKeys::kFoundPos, mFoundPos);
    bindIntOutput(childBindingKeys::kPerceptionState, mPerceptionState);
    bindObjectOutput(childBindingKeys::kFoundRot, mFoundRot);
    bindObjectOutput(childBindingKeys::kPerceptionData, mPerceptionData);
    bindBoolOutput(childBindingKeys::kIsSameTarget, mIsSameTarget);
    mTargetNotFoundChild = findChildIndex(childBindingKeys::kTargetNotFound, false);
    mNewTargetFoundChild = findChildIndex(childBindingKeys::kNewTargetFound, false);
}

void EnemycommonCheckChangeToReturnFromDamageBrainModule::bindParameters() {
    bindIntSetting(childBindingKeys::kBrainVerbOnEnemyDiscovered, mBrainVerbOnEnemyDiscovered);
    bindIntSetting(childBindingKeys::kBrainVerbOnInvestigate, mBrainVerbOnInvestigate);
    bindIntSetting(childBindingKeys::kTargetSlot, mTargetSlot);
    bindBoolSetting(childBindingKeys::kIsForceChangeActionSequence, mIsForceChangeActionSequence);
    bindBoolSetting(childBindingKeys::kIsForceChangeActionSequenceInvestigate, mIsForceChangeActionSequenceInvestigate);
    bindBoolSetting(childBindingKeys::kReactShootable, mReactShootable);
    bindBoolSetting(childBindingKeys::kIsChangeToReturnDamage, mIsChangeToReturnDamage);
    bindBoolSetting(childBindingKeys::kIsForceChangeActionSequenceReturnDamage, mIsForceChangeActionSequenceReturnDamage);
    mNoTargetChild = findChildIndex(childBindingKeys::kNoTarget, true);
}

void ExecuteDamageKnockBackAir::bindParameters() {
    bindBoolSetting(childBindingKeys::kIsBusyUntilLanding, mIsBusyUntilLanding);
    bindBoolSetting(childBindingKeys::kIsDisableUpdateRot, mIsDisableUpdateRot);
    bindFloatInput(childBindingKeys::kImpactSpeed, mImpactSpeed);
    bindFloatInput(childBindingKeys::kRiseSpeed, mRiseSpeed);
    bindFloatInput(childBindingKeys::kReduceRatioFalling, mReduceRatioFalling);
    bindFloatInput(childBindingKeys::kReduceRatioOnGround, mReduceRatioOnGround);
    bindFloatInput(childBindingKeys::kLastSpeedMaintainRatio, mLastSpeedMaintainRatio);
    mFallingChild = findChildIndex(childBindingKeys::kFalling, true);
    mOnGroundChild = findChildIndex(childBindingKeys::kOnGround, true);
}

void ExecuteMorphaSlideMove::bindParameters() {
    bindVectorInput(childBindingKeys::kTargetPos, mTargetPos);
    bindIntInput(childBindingKeys::kIndex, mIndex);
    bindBoolInput(childBindingKeys::kIsFixedRot, mIsFixedRot);
    bindBoolInput(childBindingKeys::kIsLeft, mIsLeftInput);
    bindVectorOutput(childBindingKeys::kResultPos, mResultPos);
    bindBoolOutput(childBindingKeys::kIsLeft, mIsLeftOutput);
    bindVectorOutput(childBindingKeys::kNextDir, mNextDir);
    bindBoolOutput(childBindingKeys::kIsNextRot, mIsNextRot);
}

void QueryAddVerticalVelocityForFlyingEnemy::bindParameters() {
    bindIntSetting(childBindingKeys::kRayCastInterval, mRayCastInterval);
    bindVectorInput(childBindingKeys::kForward, mForwardInput);
    bindFloatInput(childBindingKeys::kSpeed, mSpeedInput);
    bindVectorInput(childBindingKeys::kTargetPos, mTargetPos);
    bindVectorOutput(childBindingKeys::kForward, mForwardOutput);
    bindFloatOutput(childBindingKeys::kSpeed, mSpeedOutput);
    bindBoolOutput(childBindingKeys::kIsMovedVertical, mIsMovedVertical);
}

void SelectorBongoBongoActionSeq::bindParameters() {
    bindFloatInput(childBindingKeys::kWaitTime, mWaitTime);
    bindFloatInput(childBindingKeys::kCounterWaitTime, mCounterWaitTime);
    bindVectorInput(childBindingKeys::kTargetPos, mTargetPos);
    bindFloatInput(childBindingKeys::kCounerPreWaitTime, mCounerPreWaitTime);
    bindIntOutput(childBindingKeys::kSendIdRight, mSendIdRight);
    bindIntOutput(childBindingKeys::kSendIdLeft, mSendIdLeft);
    bindBoolOutput(childBindingKeys::kIsOnStage, mIsOnStage);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mAttackChild = findChildIndex(childBindingKeys::kAttack, true);
    mCounterChild = findChildIndex(childBindingKeys::kCounter, true);
    mAllHandDownChild = findChildIndex(childBindingKeys::kAllHandDown, true);
    mPreCounterChild = findChildIndex(childBindingKeys::kPreCounter, true);
    mFrozenChild = findChildIndex(childBindingKeys::kFrozen, true);
    mReturnInterruptChild = findChildIndex(childBindingKeys::kReturnInterrupt, true);
}

void SelectorDarkLinkMirrorAction::bindParameters() {
    bindFloatInput(childBindingKeys::kMirrorActionStartDist, mMirrorActionStartDist);
    mRideJumpChild = findChildIndex(childBindingKeys::kRideJump, true);
    mParryChild = findChildIndex(childBindingKeys::kParry, true);
    mChargeCancelAttackChild = findChildIndex(childBindingKeys::kChargeCancelAttack, true);
    mChargeAttackChild = findChildIndex(childBindingKeys::kChargeAttack, true);
    mChargeChild = findChildIndex(childBindingKeys::kCharge, true);
    mBackStepChild = findChildIndex(childBindingKeys::kBackStep, true);
    mSideStepChild = findChildIndex(childBindingKeys::kSideStep, true);
    mSideStepNoJumpAttackChild = findChildIndex(childBindingKeys::kSideStepNoJumpAttack, true);
    mJumpAttackAfterSideStepChild = findChildIndex(childBindingKeys::kJumpAttackAfterSideStep, true);
    mLockOnWaitChild = findChildIndex(childBindingKeys::kLockOnWait, true);
    mChanceWaitChild = findChildIndex(childBindingKeys::kChanceWait, true);
    mGuardContinueCouterChild = findChildIndex(childBindingKeys::kGuardContinueCouter, true);
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
}

void SelectorPhantomGanonAppearPointActor::bindParameters() {
    bindBoolOutput(childBindingKeys::kIsReceivedDisappearNotification, mIsReceivedDisappearNotification);
    bindBoolOutput(childBindingKeys::kIsReceivedPreDisappearNotification, mIsReceivedPreDisappearNotification);
    bindBoolOutput(childBindingKeys::kIsReceivedDamagedDisappearNotification, mIsReceivedDamagedDisappearNotification);
    mNotActiveChild = findChildIndex(childBindingKeys::kNotActive, true);
    mNoneChild = findChildIndex(childBindingKeys::kNone, true);
    mAppearChild = findChildIndex(childBindingKeys::kAppear, true);
    mDisappearChild = findChildIndex(childBindingKeys::kDisappear, true);
    mDummyChild = findChildIndex(childBindingKeys::kDummy, true);
    mBattleStartDisappearChild = findChildIndex(childBindingKeys::kBattleStartDisappear, true);
}

void SelectorSkullwalltulaSchedule::bindParameters() {
    bindFloatInput(childBindingKeys::kAlertAng, mAlertAng);
    bindFloatInput(childBindingKeys::kAlertTargetVelocity, mAlertTargetVelocity);
    bindFloatInput(childBindingKeys::kAlertAttackTime, mAlertAttackTime);
    bindFloatInput(childBindingKeys::kAlertAddCountTargetMove, mAlertAddCountTargetMove);
    bindFloatInput(childBindingKeys::kAlertAddCountTargetStop, mAlertAddCountTargetStop);
    bindFloatInput(childBindingKeys::kStruggleDistance, mStruggleDistance);
    bindFloatInput(childBindingKeys::kAlartMinDuration, mAlartMinDuration);
    bindFloatInput(childBindingKeys::kAlartHoldTime, mAlartHoldTime);
    mWaitChild = findChildIndex(childBindingKeys::kWait, true);
    mAlertChild = findChildIndex(childBindingKeys::kAlert, true);
    mAttackChild = findChildIndex(childBindingKeys::kAttack, true);
    mBackChild = findChildIndex(childBindingKeys::kBack, true);
    mStruggleChild = findChildIndex(childBindingKeys::kStruggle, true);
}

}  // namespace game::ai
