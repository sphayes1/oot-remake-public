#include "game/ai/gameAutoNodeParameters09.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASName[] = "ASName";
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char ActorFileName[] = "ActorFileName";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AffectChemicalWind[] = "AffectChemicalWind";
inline constexpr char AffiliationType[] = "AffiliationType";
inline constexpr char AnimationName[] = "AnimationName";
inline constexpr char ApplyDown[] = "ApplyDown";
inline constexpr char ApplyWind[] = "ApplyWind";
inline constexpr char AssignableItem[] = "AssignableItem";
inline constexpr char AttachBoneName[] = "AttachBoneName";
inline constexpr char AttackDir[] = "AttackDir";
inline constexpr char AttackerBasePos[] = "AttackerBasePos";
inline constexpr char Attr[] = "Attr";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BlackboardType[] = "BlackboardType";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char BoundValue[] = "BoundValue";
inline constexpr char Category[] = "Category";
inline constexpr char CounterKey[] = "CounterKey";
inline constexpr char CurrentEvent[] = "CurrentEvent";
inline constexpr char CurrentGear[] = "CurrentGear";
inline constexpr char CurrentGearType[] = "CurrentGearType";
inline constexpr char DebugDraw[] = "DebugDraw";
inline constexpr char Dist[] = "Dist";
inline constexpr char EnableLoopWait[] = "EnableLoopWait";
inline constexpr char F32[] = "F32";
inline constexpr char ForEnemySearch[] = "ForEnemySearch";
inline constexpr char Index[] = "Index";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsBasedOnInputKey[] = "IsBasedOnInputKey";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEndlessRailPointWaitAS[] = "IsEndlessRailPointWaitAS";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsFollowPlayer[] = "IsFollowPlayer";
inline constexpr char IsForceChangeChild[] = "IsForceChangeChild";
inline constexpr char IsModifyMotionType[] = "IsModifyMotionType";
inline constexpr char IsModifyMoveState[] = "IsModifyMoveState";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsOnlyYAxis[] = "IsOnlyYAxis";
inline constexpr char IsOutRoomPlayer[] = "IsOutRoomPlayer";
inline constexpr char IsOutsideRoom[] = "IsOutsideRoom";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsReach[] = "IsReach";
inline constexpr char IsReturn[] = "IsReturn";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsRidingQuadruped[] = "IsRidingQuadruped";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidEvent[] = "IsValidEvent";
inline constexpr char IsXZ[] = "IsXZ";
inline constexpr char Key[] = "Key";
inline constexpr char LabelName[] = "LabelName";
inline constexpr char Level[] = "Level";
inline constexpr char MessagePath[] = "MessagePath";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MotionType[] = "MotionType";
inline constexpr char MoveState[] = "MoveState";
inline constexpr char NotChangeRot[] = "NotChangeRot";
inline constexpr char NumKey[] = "NumKey";
inline constexpr char Offset[] = "Offset";
inline constexpr char Option[] = "Option";
inline constexpr char Output[] = "Output";
inline constexpr char Partial[] = "Partial";
inline constexpr char ReachToPlayerDistance[] = "ReachToPlayerDistance";
inline constexpr char ResultInvalidTarget[] = "ResultInvalidTarget";
inline constexpr char ResultPolicy[] = "ResultPolicy";
inline constexpr char RidableIsAllSeat[] = "RidableIsAllSeat";
inline constexpr char RidableSeatIndex[] = "RidableSeatIndex";
inline constexpr char RidingMode[] = "RidingMode";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char S32[] = "S32";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char Slot[] = "Slot";
inline constexpr char SpreaderPos[] = "SpreaderPos";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TerrorEmitType[] = "TerrorEmitType";
inline constexpr char TextID[] = "TextID";
inline constexpr char Type[] = "Type";
inline constexpr char UseRayCheck[] = "UseRayCheck";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void SeqOneShotSetMessageScreen::bindParameters() {
    bindStringInput(parameterKeys::MessagePath, mMessagePath);
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::TextID, mTextID);
    bindStringInput(parameterKeys::LabelName, mLabelName);
}

void ExecuteFoliageLikeBoneModifier::bindParameters() {
    bindBoolSetting(parameterKeys::AffectChemicalWind, mAffectChemicalWind);
    bindBoolInput(parameterKeys::ApplyWind, mApplyWind);
    bindBoolInput(parameterKeys::ApplyDown, mApplyDown);
    bindBoolInput(parameterKeys::DebugDraw, mDebugDraw);
}

void OneshotWarpToStarterLinkAnchor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindBoolInput(parameterKeys::NotChangeRot, mNotChangeRot);
    bindBoolInput(parameterKeys::UseRayCheck, mUseRayCheck);
}

void QueryASGetHoldEventNoChangeAS::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void ExecuteSetHomePosFromRoomAnchor::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::IsReturn, mIsReturn);
    bindBoolOutput(parameterKeys::IsOutsideRoom, mIsOutsideRoom);
    bindBoolOutput(parameterKeys::IsOutRoomPlayer, mIsOutRoomPlayer);
}

void OneShotAIScheduleChangePhysicsSettingPlug::bindParameters() {
    bindIntInput(parameterKeys::MotionType, mMotionType);
    bindIntInput(parameterKeys::MoveState, mMoveState);
    bindBoolInput(parameterKeys::IsModifyMotionType, mIsModifyMotionType);
    bindBoolInput(parameterKeys::IsModifyMoveState, mIsModifyMoveState);
}

void QueryActorHolderIsExistEnableCancelSleepActorHolderData::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void ExecuteRidableChangeEnableMessageToRider::bindParameters() {
    bindBoolInput(parameterKeys::RidableIsAllSeat, mRidableIsAllSeat);
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void QueryIsEnableBadCondition::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryASGetHoldEventTrans::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryLifeCalcRagdollReactionRotationFromAttackDir::bindParameters() {
    bindVectorInput(parameterKeys::AttackerBasePos, mAttackerBasePos);
    bindVectorInput(parameterKeys::AttackDir, mAttackDir);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindVectorOutput(parameterKeys::Rotation, mRotation);
}

void QueryAIScheduleExistNextRailPointWaitAS::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotNaviClearMovementInfo::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolInput(parameterKeys::IsFollowPlayer, mIsFollowPlayer);
}

void QueryVolumeStatsIsPlayerOutSideOfRoom::bindParameters() {
    bindBoolInput(parameterKeys::ForEnemySearch, mForEnemySearch);
    bindBoolOutput(parameterKeys::IsOutRoomPlayer, mIsOutRoomPlayer);
}

void QueryVolumeStatsIsOutSideOfRoom::bindParameters() {
    bindBoolInput(parameterKeys::ForEnemySearch, mForEnemySearch);
    bindBoolOutput(parameterKeys::IsOutsideRoom, mIsOutsideRoom);
}

void QueryNpcSpreadTerrorMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::SpreaderPos, mSpreaderPos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::Level, mLevel);
    bindIntOutput(parameterKeys::TerrorEmitType, mTerrorEmitType);
    bindIntOutput(parameterKeys::AffiliationType, mAffiliationType);
}

void ExecuteAIScheduleShowItem::bindParameters() {
    bindStringInput(parameterKeys::ASName, mASName);
    bindIntInput(parameterKeys::AssignableItem, mAssignableItem);
    bindStringInput(parameterKeys::AttachBoneName, mAttachBoneName);
    bindVectorInput(parameterKeys::Offset, mOffset);
}

void OneshotCustomPerceptionParam::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindStringInput(parameterKeys::Key, mKey);
}

void OneshotWarpToNearAnchor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

void QueryBlackboardGetF32FromActor::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryNpcIsGoBackHome::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotDmLocatorSetRotationToTarget::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsOnlyYAxis, mIsOnlyYAxis);
}

void QueryTargetIsValid::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void binary_reference_80989410::bindParameters() {
    bindFloatSetting(parameterKeys::BoundValue, mBoundValue);
    bindFloatOutput(parameterKeys::Output, mOutput);
}

void QueryTargetActorIsisTargetAffiliationOrActorTag::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsDefeated::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotActorHolderTryRequestCreateActorWithActorFileName::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindStringInput(parameterKeys::ActorFileName, mActorFileName);
}

void QueryIsBrainVerbAttributeOn::bindParameters() {
    bindIntInput(parameterKeys::Attr, mAttr);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void ExecuteAIScheduleIsOverCurrentPointWaitFrame::bindParameters() {
    bindBoolSetting(parameterKeys::EnableLoopWait, mEnableLoopWait);
    bindFloatSetting(parameterKeys::ReachToPlayerDistance, mReachToPlayerDistance);
    bindBoolInput(parameterKeys::IsEndlessRailPointWaitAS, mIsEndlessRailPointWaitAS);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqOneShotRequestPlayAnimationScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::AnimationName, mAnimationName);
    bindBoolInput(parameterKeys::IsReverse, mIsReverse);
}

void SeqOneShotSetCurrentMinusMenuCategory::bindParameters() {
    bindIntInput(parameterKeys::Category, mCategory);
    bindBoolInput(parameterKeys::IsBasedOnInputKey, mIsBasedOnInputKey);
}

void SeqOneShotSetEnableScreenButtonHitTest::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void ExecuteNpcCommonVerticalSpeedCalc::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void ExecuteBSASetActionVerbAndForceChangeByPlug::bindParameters() {
    bindIntSetting(parameterKeys::ResultPolicy, mResultPolicy);
    bindIntSetting(parameterKeys::ActionSlot, mActionSlot);
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindStringInput(parameterKeys::ActionVerbVariation, mActionVerbVariation, false, false);
    bindBoolInput(parameterKeys::IsForceChangeChild, mIsForceChangeChild);
}

void QueryIsActionVerbTargetPosInRange::bindParameters() {
    bindBoolSetting(parameterKeys::IsXZ, mIsXZ);
    bindBoolSetting(parameterKeys::ResultInvalidTarget, mResultInvalidTarget);
    bindFloatInput(parameterKeys::Dist, mDist);
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsReach, mIsReach);
}

void SetGeneralCounter::bindParameters() {
    bindStringInput(parameterKeys::CounterKey, mCounterKey);
    bindStringInput(parameterKeys::NumKey, mNumKey);
}

void SeqOneShotOpenScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindIntInput(parameterKeys::Option, mOption);
}

void QueryAIScheduleGetRailCurrentIndex::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryBlackboardGetF32::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryRiderGetRidingTargetInfoAsQuadruped::bindParameters() {
    bindBoolOutput(parameterKeys::IsRidingQuadruped, mIsRidingQuadruped);
    bindIntOutput(parameterKeys::RidingMode, mRidingMode);
    bindIntOutput(parameterKeys::CurrentGearType, mCurrentGearType);
    bindIntOutput(parameterKeys::CurrentGear, mCurrentGear);
    bindBoolOutput(parameterKeys::IsValidEvent, mIsValidEvent);
    bindIntOutput(parameterKeys::CurrentEvent, mCurrentEvent);
}

}  // namespace game::ai
