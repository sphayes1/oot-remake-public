#include "game/ai/gameActorObjectInputNodes.h"

namespace game::ai {

namespace objectBindingKeys {
inline constexpr char kActionVerb[] = "ActionVerb";
inline constexpr char kActor[] = "Actor";
inline constexpr char kActorIndex[] = "ActorIndex";
inline constexpr char kActorLink[] = "ActorLink";
inline constexpr char kActorName[] = "ActorName";
inline constexpr char kActorNameHash[] = "ActorNameHash";
inline constexpr char kAddDamage[] = "AddDamage";
inline constexpr char kArgPointer[] = "ArgPointer";
inline constexpr char kArgPointerNotConst[] = "ArgPointerNotConst";
inline constexpr char kArriveASCommand[] = "ArriveASCommand";
inline constexpr char kAttackParamAttackType[] = "AttackParamAttackType";
inline constexpr char kAttackPos[] = "AttackPos";
inline constexpr char kAttackType[] = "AttackType";
inline constexpr char kBalloonMessageDisplayType[] = "BalloonMessageDisplayType";
inline constexpr char kBindBoneName[] = "BindBoneName";
inline constexpr char kBindBoneWorldMatrix[] = "BindBoneWorldMatrix";
inline constexpr char kBoxSize[] = "BoxSize";
inline constexpr char kCloseWaitFrame[] = "CloseWaitFrame";
inline constexpr char kDamageRate[] = "DamageRate";
inline constexpr char kDesiredVelocity[] = "DesiredVelocity";
inline constexpr char kDisguisedPlayerPos[] = "DisguisedPlayerPos";
inline constexpr char kDisguisedPlayerRot[] = "DisguisedPlayerRot";
inline constexpr char kDisplayFrame[] = "DisplayFrame";
inline constexpr char kDoorRadius[] = "DoorRadius";
inline constexpr char kEaseFrame[] = "EaseFrame";
inline constexpr char kEventFrameNum[] = "EventFrameNum";
inline constexpr char kFacePos[] = "FacePos";
inline constexpr char kForceClose[] = "ForceClose";
inline constexpr char kFrameToBindPos[] = "FrameToBindPos";
inline constexpr char kFrameToOriPos[] = "FrameToOriPos";
inline constexpr char kHorizontalDistMag[] = "HorizontalDistMag";
inline constexpr char kIgnoreAffiliationType[] = "IgnoreAffiliationType";
inline constexpr char kIgnoreTargetPosMove[] = "IgnoreTargetPosMove";
inline constexpr char kIndex[] = "Index";
inline constexpr char kInitAngularVel[] = "InitAngularVel";
inline constexpr char kInitVel[] = "InitVel";
inline constexpr char kInsideRange[] = "InsideRange";
inline constexpr char kIsAddBaseAttack[] = "IsAddBaseAttack";
inline constexpr char kIsAlert[] = "IsAlert";
inline constexpr char kIsAttackDirLeft[] = "IsAttackDirLeft";
inline constexpr char kIsAttackPosValid[] = "IsAttackPosValid";
inline constexpr char kIsCanMoveOffset[] = "IsCanMoveOffset";
inline constexpr char kIsCheckActiveOnly[] = "IsCheckActiveOnly";
inline constexpr char kIsDesiredVeloctiyValid[] = "IsDesiredVeloctiyValid";
inline constexpr char kIsDisguisedPlayerPos[] = "IsDisguisedPlayerPos";
inline constexpr char kIsDoubleDoor[] = "IsDoubleDoor";
inline constexpr char kIsEnabledAttention[] = "IsEnabledAttention";
inline constexpr char kIsEventActive[] = "IsEventActive";
inline constexpr char kIsExist[] = "IsExist";
inline constexpr char kIsFarCamera[] = "IsFarCamera";
inline constexpr char kIsForeachActor[] = "IsForeachActor";
inline constexpr char kIsIgnoreDisplayKeepDepth[] = "IsIgnoreDisplayKeepDepth";
inline constexpr char kIsInDarkArea[] = "IsInDarkArea";
inline constexpr char kIsNearOffset[] = "IsNearOffset";
inline constexpr char kIsSetLayerSensorFromAffiliation[] = "IsSetLayerSensorFromAffiliation";
inline constexpr char kIsSetParentChildDependency[] = "IsSetParentChildDependency";
inline constexpr char kIsSuccessOnPrepare[] = "IsSuccessOnPrepare";
inline constexpr char kIsTargetPosValid[] = "IsTargetPosValid";
inline constexpr char kIsUseAfterPlayerTurn[] = "IsUseAfterPlayerTurn";
inline constexpr char kIsUseNavMeshCharacterAvoidance[] = "IsUseNavMeshCharacterAvoidance";
inline constexpr char kIsUsePathFinding[] = "IsUsePathFinding";
inline constexpr char kKeepTalkWait[] = "KeepTalkWait";
inline constexpr char kKey[] = "Key";
inline constexpr char kLabel[] = "Label";
inline constexpr char kLayerSensor[] = "LayerSensor";
inline constexpr char kLinkName[] = "LinkName";
inline constexpr char kLogicOpen[] = "LogicOpen";
inline constexpr char kMaxDistance[] = "MaxDistance";
inline constexpr char kMaxPosition[] = "MaxPosition";
inline constexpr char kMinDistance[] = "MinDistance";
inline constexpr char kMinPosition[] = "MinPosition";
inline constexpr char kMoveTargetPos[] = "MoveTargetPos";
inline constexpr char kMstxt[] = "Mstxt";
inline constexpr char kNotOverriddenByInterestBalloon[] = "NotOverriddenByInterestBalloon";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kOffsetType[] = "OffsetType";
inline constexpr char kOutsideRange[] = "OutsideRange";
inline constexpr char kOverwriteParam[] = "OverwriteParam";
inline constexpr char kPerceiveDataList[] = "PerceiveDataList";
inline constexpr char kPlayerPos[] = "PlayerPos";
inline constexpr char kPos[] = "Pos";
inline constexpr char kPosOffset[] = "PosOffset";
inline constexpr char kPosition[] = "Position";
inline constexpr char kPreparePos[] = "PreparePos";
inline constexpr char kPrepareRot[] = "PrepareRot";
inline constexpr char kPrepareScale[] = "PrepareScale";
inline constexpr char kRestrictAreaInstanceId[] = "RestrictAreaInstanceId";
inline constexpr char kRestrictAreaIsSpecialEntry[] = "RestrictAreaIsSpecialEntry";
inline constexpr char kRestrictAreaMaxNumberOfDisplay[] = "RestrictAreaMaxNumberOfDisplay";
inline constexpr char kRot[] = "Rot";
inline constexpr char kScale[] = "Scale";
inline constexpr char kSelfBonePos[] = "SelfBonePos";
inline constexpr char kSelfBoneRot[] = "SelfBoneRot";
inline constexpr char kShootableIndex[] = "ShootableIndex";
inline constexpr char kShootedIndex[] = "ShootedIndex";
inline constexpr char kSlowTurn[] = "SlowTurn";
inline constexpr char kTargetActor[] = "TargetActor";
inline constexpr char kTargetLinearVel[] = "TargetLinearVel";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kTargetRot[] = "TargetRot";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kTrackBoneName[] = "TrackBoneName";
inline constexpr char kTurnFaceControlType[] = "TurnFaceControlType";
inline constexpr char kUpperASCommand[] = "UpperASCommand";
inline constexpr char kUseInterruptProcWhenClose[] = "UseInterruptProcWhenClose";
inline constexpr char kUseNormalTurn[] = "UseNormalTurn";
inline constexpr char kWorldPos[] = "WorldPos";
inline constexpr char kif_false[] = "if_false";
inline constexpr char kif_interrupt[] = "if_interrupt";
inline constexpr char kif_true[] = "if_true";
}  // namespace objectBindingKeys

void ExecuteEventPlayerTurnAndLook::bindParameters() {
    bindIntInput(objectBindingKeys::kTurnFaceControlType, mTurnFaceControlType);
    bindVectorInput(objectBindingKeys::kWorldPos, mWorldPos);
    bindVectorInput(objectBindingKeys::kFacePos, mFacePos);
    bindObjectInput(objectBindingKeys::kTargetActor, mTargetActor);
    bindVectorInput(objectBindingKeys::kPosOffset, mPosOffset);
    bindBoolInput(objectBindingKeys::kKeepTalkWait, mKeepTalkWait);
    bindStringInput(objectBindingKeys::kUpperASCommand, mUpperASCommand);
    bindBoolInput(objectBindingKeys::kIgnoreTargetPosMove, mIgnoreTargetPosMove);
    bindBoolInput(objectBindingKeys::kSlowTurn, mSlowTurn);
    bindBoolInput(objectBindingKeys::kUseNormalTurn, mUseNormalTurn);
}

void ExecuteShooterPrepare::bindParameters() {
    bindBoolSetting(objectBindingKeys::kIsSuccessOnPrepare, mIsSuccessOnPrepare);
    bindStringInput(objectBindingKeys::kActorName, mActorName);
    bindIntInput(objectBindingKeys::kShootedIndex, mShootedIndex);
    bindStringInput(objectBindingKeys::kTrackBoneName, mTrackBoneName);
    bindVectorInput(objectBindingKeys::kPreparePos, mPreparePos);
    bindObjectInput(objectBindingKeys::kPrepareRot, mPrepareRot);
    bindFloatInput(objectBindingKeys::kPrepareScale, mPrepareScale);
    bindBoolInput(objectBindingKeys::kIsEnabledAttention, mIsEnabledAttention);
    bindBoolInput(objectBindingKeys::kIsSetParentChildDependency, mIsSetParentChildDependency);
    bindObjectInput(objectBindingKeys::kOverwriteParam, mOverwriteParam);
    bindIntOutput(objectBindingKeys::kShootableIndex, mShootableIndex);
}

void OneShotActorHolderTryCancelSleepActor::bindParameters() {
    bindBoolSetting(objectBindingKeys::kIsForeachActor, mIsForeachActor);
    bindStringInput(objectBindingKeys::kKey, mKey);
    bindIntInput(objectBindingKeys::kIndex, mIndex);
    bindVectorInput(objectBindingKeys::kPos, mPos);
    bindObjectInput(objectBindingKeys::kRot, mRot);
    bindVectorInput(objectBindingKeys::kScale, mScale);
    bindObjectInput(objectBindingKeys::kOverwriteParam, mOverwriteParam);
}

void OneShotRequestBalloonMessage::bindParameters() {
    bindStringInput(objectBindingKeys::kMstxt, mMstxt);
    bindStringInput(objectBindingKeys::kLabel, mLabel);
    bindBoolInput(objectBindingKeys::kIsIgnoreDisplayKeepDepth, mIsIgnoreDisplayKeepDepth);
    bindIntInput(objectBindingKeys::kDisplayFrame, mDisplayFrame);
    bindBoolInput(objectBindingKeys::kNotOverriddenByInterestBalloon, mNotOverriddenByInterestBalloon);
    bindIntInput(objectBindingKeys::kBalloonMessageDisplayType, mBalloonMessageDisplayType);
    bindObjectInput(objectBindingKeys::kRestrictAreaInstanceId, mRestrictAreaInstanceId);
    bindIntInput(objectBindingKeys::kRestrictAreaMaxNumberOfDisplay, mRestrictAreaMaxNumberOfDisplay);
    bindBoolInput(objectBindingKeys::kRestrictAreaIsSpecialEntry, mRestrictAreaIsSpecialEntry);
}

void OneShotShooterShoot::bindParameters() {
    bindStringInput(objectBindingKeys::kActorName, mActorName);
    bindObjectInput(objectBindingKeys::kActorNameHash, mActorNameHash);
    bindIntInput(objectBindingKeys::kActorIndex, mActorIndex);
    bindVectorInput(objectBindingKeys::kInitVel, mInitVel);
    bindVectorInput(objectBindingKeys::kInitAngularVel, mInitAngularVel);
    bindBoolInput(objectBindingKeys::kIsSetLayerSensorFromAffiliation, mIsSetLayerSensorFromAffiliation);
    bindIntInput(objectBindingKeys::kLayerSensor, mLayerSensor);
    bindIntInput(objectBindingKeys::kAttackParamAttackType, mAttackParamAttackType);
    bindFloatInput(objectBindingKeys::kDamageRate, mDamageRate);
    bindIntInput(objectBindingKeys::kAddDamage, mAddDamage);
    bindBoolInput(objectBindingKeys::kIsAddBaseAttack, mIsAddBaseAttack);
    bindObjectInput(objectBindingKeys::kOverwriteParam, mOverwriteParam);
}

void QueryASGetHoldEventInfoBindFairyFromActorLink::bindParameters() {
    bindObjectInput(objectBindingKeys::kActor, mActor);
    bindBoolInput(objectBindingKeys::kIsCheckActiveOnly, mIsCheckActiveOnly);
    bindBoolOutput(objectBindingKeys::kIsEventActive, mIsEventActive);
    bindFloatOutput(objectBindingKeys::kEventFrameNum, mEventFrameNum);
    bindFloatOutput(objectBindingKeys::kFrameToBindPos, mFrameToBindPos);
    bindFloatOutput(objectBindingKeys::kFrameToOriPos, mFrameToOriPos);
    bindStringOutput(objectBindingKeys::kBindBoneName, mBindBoneName);
    bindObjectOutput(objectBindingKeys::kBindBoneWorldMatrix, mBindBoneWorldMatrix);
    bindFloatOutput(objectBindingKeys::kEaseFrame, mEaseFrame);
    bindStringOutput(objectBindingKeys::kArriveASCommand, mArriveASCommand);
}

void QueryActorReferenceLinkAncorsDistance::bindParameters() {
    bindStringInput(objectBindingKeys::kLinkName, mLinkName);
    bindStringInput(objectBindingKeys::kActorName, mActorName);
    bindVectorInput(objectBindingKeys::kPosition, mPosition);
    bindObjectInput(objectBindingKeys::kActorLink, mActorLink);
    bindBoolOutput(objectBindingKeys::kIsExist, mIsExist);
    bindFloatOutput(objectBindingKeys::kMinDistance, mMinDistance);
    bindVectorOutput(objectBindingKeys::kMinPosition, mMinPosition);
    bindFloatOutput(objectBindingKeys::kMaxDistance, mMaxDistance);
    bindVectorOutput(objectBindingKeys::kMaxPosition, mMaxPosition);
}

void QueryBSAGetActionVerbArgsFromPointer::bindParameters() {
    bindObjectInput(objectBindingKeys::kArgPointer, mArgPointer);
    bindObjectInput(objectBindingKeys::kArgPointerNotConst, mArgPointerNotConst);
    bindIntOutput(objectBindingKeys::kActionVerb, mActionVerb);
    bindBoolOutput(objectBindingKeys::kIsTargetPosValid, mIsTargetPosValid);
    bindVectorOutput(objectBindingKeys::kTargetPos, mTargetPos);
    bindBoolOutput(objectBindingKeys::kIsAttackPosValid, mIsAttackPosValid);
    bindVectorOutput(objectBindingKeys::kAttackPos, mAttackPos);
    bindBoolOutput(objectBindingKeys::kIsDesiredVeloctiyValid, mIsDesiredVeloctiyValid);
    bindVectorOutput(objectBindingKeys::kDesiredVelocity, mDesiredVelocity);
    bindBoolOutput(objectBindingKeys::kIsUsePathFinding, mIsUsePathFinding);
    bindBoolOutput(objectBindingKeys::kIsUseNavMeshCharacterAvoidance, mIsUseNavMeshCharacterAvoidance);
    bindIntOutput(objectBindingKeys::kTargetSlot, mTargetSlot);
}

void QueryMorphaTentacleRot::bindParameters() {
    bindVectorInput(objectBindingKeys::kTargetPos, mTargetPos);
    bindIntInput(objectBindingKeys::kAttackType, mAttackType);
    bindVectorInput(objectBindingKeys::kTargetLinearVel, mTargetLinearVel);
    bindObjectInput(objectBindingKeys::kTargetRot, mTargetRot);
    bindFloatInput(objectBindingKeys::kBoxSize, mBoxSize);
    bindObjectOutput(objectBindingKeys::kRot, mRot);
    bindBoolOutput(objectBindingKeys::kIsAttackDirLeft, mIsAttackDirLeft);
    bindVectorOutput(objectBindingKeys::kMoveTargetPos, mMoveTargetPos);
}

void QueryNaviGetPlayerWaitOffset::bindParameters() {
    bindBoolInput(objectBindingKeys::kIsNearOffset, mIsNearOffset);
    bindBoolInput(objectBindingKeys::kIsFarCamera, mIsFarCamera);
    bindIntInput(objectBindingKeys::kOffsetType, mOffsetType);
    bindBoolInput(objectBindingKeys::kIsUseAfterPlayerTurn, mIsUseAfterPlayerTurn);
    bindBoolInput(objectBindingKeys::kIsDisguisedPlayerPos, mIsDisguisedPlayerPos);
    bindVectorInput(objectBindingKeys::kDisguisedPlayerPos, mDisguisedPlayerPos);
    bindObjectInput(objectBindingKeys::kDisguisedPlayerRot, mDisguisedPlayerRot);
    bindVectorOutput(objectBindingKeys::kOffset, mOffset);
    bindBoolOutput(objectBindingKeys::kIsCanMoveOffset, mIsCanMoveOffset);
}

void SelectorDoorCanClose::bindParameters() {
    bindFloatSetting(objectBindingKeys::kCloseWaitFrame, mCloseWaitFrame);
    bindBoolSetting(objectBindingKeys::kIsDoubleDoor, mIsDoubleDoor);
    bindFloatSetting(objectBindingKeys::kDoorRadius, mDoorRadius);
    bindIntSetting(objectBindingKeys::kIgnoreAffiliationType, mIgnoreAffiliationType);
    bindBoolSetting(objectBindingKeys::kUseInterruptProcWhenClose, mUseInterruptProcWhenClose);
    bindObjectInput(objectBindingKeys::kPerceiveDataList, mPerceiveDataList);
    bindBoolInput(objectBindingKeys::kLogicOpen, mLogicOpen);
    bindBoolInput(objectBindingKeys::kForceClose, mForceClose);
    mIf_trueChild = findChildIndex(objectBindingKeys::kif_true, true);
    mIf_falseChild = findChildIndex(objectBindingKeys::kif_false, true);
    mIf_interruptChild = findChildIndex(objectBindingKeys::kif_interrupt, true);
}

void SelectorNpcSecurityGuardCheckCustomLOSDistance::bindParameters() {
    bindBoolInput(objectBindingKeys::kIsInDarkArea, mIsInDarkArea);
    bindBoolInput(objectBindingKeys::kIsAlert, mIsAlert);
    bindVectorInput(objectBindingKeys::kPlayerPos, mPlayerPos);
    bindVectorInput(objectBindingKeys::kSelfBonePos, mSelfBonePos);
    bindObjectInput(objectBindingKeys::kSelfBoneRot, mSelfBoneRot);
    bindFloatInput(objectBindingKeys::kHorizontalDistMag, mHorizontalDistMag);
    mInsideRangeChild = findChildIndex(objectBindingKeys::kInsideRange, true);
    mOutsideRangeChild = findChildIndex(objectBindingKeys::kOutsideRange, true);
}

}  // namespace game::ai
