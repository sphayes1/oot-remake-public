#include "game/ai/gameAutoNodeParameters35.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionVerbAttribute[] = "ActionVerbAttribute";
inline constexpr char ActorCount[] = "ActorCount";
inline constexpr char Affiliation[] = "Affiliation";
inline constexpr char AliasEntity[] = "AliasEntity";
inline constexpr char Angle[] = "Angle";
inline constexpr char AttentionType[] = "AttentionType";
inline constexpr char BaseHeight[] = "BaseHeight";
inline constexpr char Bool[] = "Bool";
inline constexpr char CalcOnXZPlane[] = "CalcOnXZPlane";
inline constexpr char CheckOffsetNum[] = "CheckOffsetNum";
inline constexpr char CheckRadius[] = "CheckRadius";
inline constexpr char Count[] = "Count";
inline constexpr char CreateType[] = "CreateType";
inline constexpr char DesiredMoveDir[] = "DesiredMoveDir";
inline constexpr char DesiredVelocity[] = "DesiredVelocity";
inline constexpr char DistanceToTarget[] = "DistanceToTarget";
inline constexpr char Dot[] = "Dot";
inline constexpr char FindPoint[] = "FindPoint";
inline constexpr char ForwardSpeed[] = "ForwardSpeed";
inline constexpr char FowardDir[] = "FowardDir";
inline constexpr char InScreen[] = "InScreen";
inline constexpr char Index[] = "Index";
inline constexpr char IsActiveTriggerEvent[] = "IsActiveTriggerEvent";
inline constexpr char IsAnyAtHit[] = "IsAnyAtHit";
inline constexpr char IsBackwardMove[] = "IsBackwardMove";
inline constexpr char IsChangeCommand[] = "IsChangeCommand";
inline constexpr char IsErrorThrow[] = "IsErrorThrow";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsFoundValidActor[] = "IsFoundValidActor";
inline constexpr char IsInterruptCombust[] = "IsInterruptCombust";
inline constexpr char IsInterruptElectricShock[] = "IsInterruptElectricShock";
inline constexpr char IsInterruptFrozen[] = "IsInterruptFrozen";
inline constexpr char IsInterruptWet[] = "IsInterruptWet";
inline constexpr char IsNeedEmit[] = "IsNeedEmit";
inline constexpr char IsNoCountIfDead[] = "IsNoCountIfDead";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPull[] = "IsPull";
inline constexpr char IsReflect[] = "IsReflect";
inline constexpr char IsRefrect[] = "IsRefrect";
inline constexpr char IsShowDistanceFindMissDekuStickInfo[] = "IsShowDistanceFindMissDekuStickInfo";
inline constexpr char IsShowDistanceGlowMaxMinInfo[] = "IsShowDistanceGlowMaxMinInfo";
inline constexpr char IsTarget[] = "IsTarget";
inline constexpr char IsTargetRailPoint[] = "IsTargetRailPoint";
inline constexpr char IsValidPreActor[] = "IsValidPreActor";
inline constexpr char Key[] = "Key";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char LinkDstInstanceName[] = "LinkDstInstanceName";
inline constexpr char LinkName[] = "LinkName";
inline constexpr char MaxDist[] = "MaxDist";
inline constexpr char MoveDir[] = "MoveDir";
inline constexpr char Num[] = "Num";
inline constexpr char Nums[] = "Nums";
inline constexpr char Partial[] = "Partial";
inline constexpr char Pos[] = "Pos";
inline constexpr char RangeAngle[] = "RangeAngle";
inline constexpr char RayCastInterval[] = "RayCastInterval";
inline constexpr char SEIntervalFrame[] = "SEIntervalFrame";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SecondNearestPos[] = "SecondNearestPos";
inline constexpr char ShieldPos[] = "ShieldPos";
inline constexpr char Slot[] = "Slot";
inline constexpr char TargetJellyfishIndex[] = "TargetJellyfishIndex";
inline constexpr char TargetPoint[] = "TargetPoint";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
}  // namespace parameterKeys

void QueryASGetTriggerEventResetBoneControl::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryASGetTriggerEventRumbleControllerTrigger::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
    bindStringOutput(parameterKeys::Value, mValue);
}

void QueryASGetTriggerEventSpurKick::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryASGetTriggerEventStartFeedbackControl::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryASGetTriggerEventStartMove::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryASGetTriggerEventTailBone::bindParameters() {
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
    bindIntOutput(parameterKeys::Value, mValue);
}

void QueryASGetTriggerEventUpdateAtCol::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryASGetTriggerEventUpdateHeartGauge::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryASGetTriggerEventVoice::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
    bindStringOutput(parameterKeys::Value, mValue);
}

void QueryASGetTriggerEventWeaponDrawn::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
    bindIntOutput(parameterKeys::Value, mValue);
}

void QueryASGetTriggerEventWeaponHold::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
    bindIntOutput(parameterKeys::Value, mValue);
}

void QueryASIsChangeCommand::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsChangeCommand, mIsChangeCommand);
}

void QueryActorCalcAlignHeightToBaseHeightLinearVelocity::bindParameters() {
    bindFloatInput(parameterKeys::BaseHeight, mBaseHeight);
    bindFloatInput(parameterKeys::DesiredVelocity, mDesiredVelocity);
    bindVectorInput(parameterKeys::DesiredMoveDir, mDesiredMoveDir);
    bindFloatInput(parameterKeys::MaxDist, mMaxDist);
    bindBoolInput(parameterKeys::IsBackwardMove, mIsBackwardMove);
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void QueryActorCalcNearestScaffoldForMiddleBossLizalfos::bindParameters() {
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindVectorOutput(parameterKeys::SecondNearestPos, mSecondNearestPos);
}

void QueryActorGetDotRightAndDirToTarget::bindParameters() {
    bindBoolSetting(parameterKeys::CalcOnXZPlane, mCalcOnXZPlane);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::Dot, mDot);
    bindFloatOutput(parameterKeys::DistanceToTarget, mDistanceToTarget);
}

void QueryActorGetFindFirstRailPointToTarget::bindParameters() {
    bindVectorInput(parameterKeys::TargetPoint, mTargetPoint);
    bindVectorOutput(parameterKeys::FindPoint, mFindPoint);
    bindBoolOutput(parameterKeys::IsTargetRailPoint, mIsTargetRailPoint);
}

void QueryActorGetLookLinkTargetPosition::bindParameters() {
    bindBoolOutput(parameterKeys::IsFoundValidActor, mIsFoundValidActor);
    bindVectorOutput(parameterKeys::TargetPosition, mTargetPosition);
}

void QueryActorGetPreActorPlacementWorldPosition::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindStringInput(parameterKeys::LinkDstInstanceName, mLinkDstInstanceName);
    bindVectorOutput(parameterKeys::Vector, mVector);
    bindBoolOutput(parameterKeys::IsValidPreActor, mIsValidPreActor);
}

void QueryActorGetReferenceLinkDstActorCount::bindParameters() {
    bindBoolInput(parameterKeys::IsNoCountIfDead, mIsNoCountIfDead);
    bindIntOutput(parameterKeys::ActorCount, mActorCount);
}

void QueryActorHolderGetCalcStateNums::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntOutput(parameterKeys::Nums, mNums);
}

void QueryActorHolderGetEnableCancelSleepIndex::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntOutput(parameterKeys::Index, mIndex);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryActorHolderGetHoldActorValidNum::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntOutput(parameterKeys::Num, mNum);
}

void QueryActorHolderIsEnableConnectActorHolderData::bindParameters() {
    bindBoolSetting(parameterKeys::IsErrorThrow, mIsErrorThrow);
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorHolderIsExistEnableCancelSleepWithIndex::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryActorHolderSensorHitGetAtHitInfoForBarinade::bindParameters() {
    bindIntInput(parameterKeys::TargetJellyfishIndex, mTargetJellyfishIndex);
    bindBoolOutput(parameterKeys::IsAnyAtHit, mIsAnyAtHit);
}

void QueryActorIsInScreen::bindParameters() {
    bindFloatInput(parameterKeys::CheckRadius, mCheckRadius);
    bindBoolOutput(parameterKeys::InScreen, mInScreen);
}

void QueryActorMovableBoxGetMoveDir::bindParameters() {
    bindIntOutput(parameterKeys::MoveDir, mMoveDir);
    bindBoolOutput(parameterKeys::IsPull, mIsPull);
    bindIntOutput(parameterKeys::CheckOffsetNum, mCheckOffsetNum);
}

void QueryActorMovingSpikeIsNeedEmitReflectSE::bindParameters() {
    bindVectorInput(parameterKeys::Velocity, mVelocity);
    bindFloatInput(parameterKeys::SEIntervalFrame, mSEIntervalFrame);
    bindBoolOutput(parameterKeys::IsNeedEmit, mIsNeedEmit);
}

void QueryActorMovingSpikeIsRefrect::bindParameters() {
    bindFloatSetting(parameterKeys::RangeAngle, mRangeAngle);
    bindIntInput(parameterKeys::AliasEntity, mAliasEntity);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsRefrect, mIsRefrect);
}

void QueryActorSinkFloorIsSink::bindParameters() {
    bindFloatInput(parameterKeys::Angle, mAngle);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAddVerticalVelocityToMaintainMinHeight::bindParameters() {
    bindIntSetting(parameterKeys::RayCastInterval, mRayCastInterval);
    bindVectorOutput(parameterKeys::FowardDir, mFowardDir);
    bindFloatOutput(parameterKeys::ForwardSpeed, mForwardSpeed);
}

void QueryAffiliationIsTargetAffiliation::bindParameters() {
    bindIntInput(parameterKeys::Affiliation, mAffiliation);
    bindBoolOutput(parameterKeys::IsTarget, mIsTarget);
}

void QueryAnimalButterflyToFairyDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsShowDistanceFindMissDekuStickInfo, mIsShowDistanceFindMissDekuStickInfo);
    bindBoolOutput(parameterKeys::IsShowDistanceGlowMaxMinInfo, mIsShowDistanceGlowMaxMinInfo);
}

void QueryAttentionSenderClientIsRegistered::bindParameters() {
    bindIntInput(parameterKeys::AttentionType, mAttentionType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAutoPlacementMgrIsExistsStrongActor::bindParameters() {
    bindIntInput(parameterKeys::CreateType, mCreateType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAInterruptSeqSettingsReactionSettings::bindParameters() {
    bindBoolOutput(parameterKeys::IsInterruptCombust, mIsInterruptCombust);
    bindBoolOutput(parameterKeys::IsInterruptElectricShock, mIsInterruptElectricShock);
    bindBoolOutput(parameterKeys::IsInterruptWet, mIsInterruptWet);
    bindBoolOutput(parameterKeys::IsInterruptFrozen, mIsInterruptFrozen);
}

void QueryBSAIsLastFrameActionVerbAttributeOnSelf::bindParameters() {
    bindIntInput(parameterKeys::ActionVerbAttribute, mActionVerbAttribute);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void QueryBarinadeGetAliveJellyfishCount::bindParameters() {
    bindIntInput(parameterKeys::TargetJellyfishIndex, mTargetJellyfishIndex);
    bindIntOutput(parameterKeys::Count, mCount);
}

void QueryBeamosGetMirrorShieldInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsReflect, mIsReflect);
    bindVectorOutput(parameterKeys::ShieldPos, mShieldPos);
}

}  // namespace game::ai
