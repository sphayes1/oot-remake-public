#include "game/ai/gameTargetObjectInputNodes.h"

namespace game::ai {

namespace objectBindingKeys {
inline constexpr char kActorName[] = "ActorName";
inline constexpr char kAngleConsiderInFront[] = "AngleConsiderInFront";
inline constexpr char kAntiChatteringRatioIn[] = "AntiChatteringRatioIn";
inline constexpr char kAntiChatteringRatioOut[] = "AntiChatteringRatioOut";
inline constexpr char kAttackIntervalRatio[] = "AttackIntervalRatio";
inline constexpr char kAttackIntervalTimeFromAttackGuarded[] = "AttackIntervalTimeFromAttackGuarded";
inline constexpr char kAttackIntervalTimeFromDamage[] = "AttackIntervalTimeFromDamage";
inline constexpr char kAttackIntervalTimeFromGuard[] = "AttackIntervalTimeFromGuard";
inline constexpr char kAttackIntervalTimeMinGuardCombo[] = "AttackIntervalTimeMinGuardCombo";
inline constexpr char kAttackPermissionDenied[] = "AttackPermissionDenied";
inline constexpr char kAttackPermissionGranted[] = "AttackPermissionGranted";
inline constexpr char kAttackPermissionLimit[] = "AttackPermissionLimit";
inline constexpr char kAttackPermissionType[] = "AttackPermissionType";
inline constexpr char kBrainVerb[] = "BrainVerb";
inline constexpr char kCheckTargetFaceDirectly[] = "CheckTargetFaceDirectly";
inline constexpr char kCircularMove[] = "CircularMove";
inline constexpr char kEnableAutomaticUpdate[] = "EnableAutomaticUpdate";
inline constexpr char kEquipOwnerAffilation[] = "EquipOwnerAffilation";
inline constexpr char kExecute[] = "Execute";
inline constexpr char kFoundTargetFromSense[] = "FoundTargetFromSense";
inline constexpr char kID[] = "ID";
inline constexpr char kInFront[] = "InFront";
inline constexpr char kInterestReceiveParam[] = "InterestReceiveParam";
inline constexpr char kInterestReceiveParamIndex[] = "InterestReceiveParamIndex";
inline constexpr char kIsBoomerangTypeWeapon[] = "IsBoomerangTypeWeapon";
inline constexpr char kIsBurning[] = "IsBurning";
inline constexpr char kIsChangeTarget[] = "IsChangeTarget";
inline constexpr char kIsCheckMeleeBattlePermission[] = "IsCheckMeleeBattlePermission";
inline constexpr char kIsEnableAttack[] = "IsEnableAttack";
inline constexpr char kIsExcludeData[] = "IsExcludeData";
inline constexpr char kIsGiveWay[] = "IsGiveWay";
inline constexpr char kIsGrantedMeleeBattlePermission[] = "IsGrantedMeleeBattlePermission";
inline constexpr char kIsHearningEmitLoudNoise[] = "IsHearningEmitLoudNoise";
inline constexpr char kIsIgnoreInterestTarget[] = "IsIgnoreInterestTarget";
inline constexpr char kIsLookAway[] = "IsLookAway";
inline constexpr char kIsReleasePermissionOnLeave[] = "IsReleasePermissionOnLeave";
inline constexpr char kIsReservedInterest[] = "IsReservedInterest";
inline constexpr char kIsRidingModeValid[] = "IsRidingModeValid";
inline constexpr char kIsSetPlayTime[] = "IsSetPlayTime";
inline constexpr char kIsShowDebugInfo[] = "IsShowDebugInfo";
inline constexpr char kIsThrownWeapon[] = "IsThrownWeapon";
inline constexpr char kIsTrack[] = "IsTrack";
inline constexpr char kIsValid[] = "IsValid";
inline constexpr char kIsValidData[] = "IsValidData";
inline constexpr char kLookAtPos[] = "LookAtPos";
inline constexpr char kLookAwayPos[] = "LookAwayPos";
inline constexpr char kMainActionVerb[] = "MainActionVerb";
inline constexpr char kMemoryData[] = "MemoryData";
inline constexpr char kMoveDirect[] = "MoveDirect";
inline constexpr char kMoveTargetDir[] = "MoveTargetDir";
inline constexpr char kMoveTargetPosition[] = "MoveTargetPosition";
inline constexpr char kMoveToCircle[] = "MoveToCircle";
inline constexpr char kNotInFront[] = "NotInFront";
inline constexpr char kPerceiveData[] = "PerceiveData";
inline constexpr char kPerceiveDataList[] = "PerceiveDataList";
inline constexpr char kPerceiveHearingDataList[] = "PerceiveHearingDataList";
inline constexpr char kPerceiveSightDataList[] = "PerceiveSightDataList";
inline constexpr char kPerceiveState[] = "PerceiveState";
inline constexpr char kPerceptionID[] = "PerceptionID";
inline constexpr char kPerceptionLevel[] = "PerceptionLevel";
inline constexpr char kPerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char kPermissionRequestResult[] = "PermissionRequestResult";
inline constexpr char kPos[] = "Pos";
inline constexpr char kReceiveParamIndex[] = "ReceiveParamIndex";
inline constexpr char kRidingMode[] = "RidingMode";
inline constexpr char kRot[] = "Rot";
inline constexpr char kSetLastPositionIfNotFound[] = "SetLastPositionIfNotFound";
inline constexpr char kSubActionVerb[] = "SubActionVerb";
inline constexpr char kTargetAffinity[] = "TargetAffinity";
inline constexpr char kTargetLastPosition[] = "TargetLastPosition";
inline constexpr char kTargetMatrix[] = "TargetMatrix";
inline constexpr char kTargetPerceptionID[] = "TargetPerceptionID";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kTargetRot[] = "TargetRot";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kTerrorType[] = "TerrorType";
inline constexpr char kTransceiverID[] = "TransceiverID";
inline constexpr char kTurn[] = "Turn";
inline constexpr char kUseGear[] = "UseGear";
inline constexpr char kVelocity[] = "Velocity";
inline constexpr char kWait[] = "Wait";
}  // namespace objectBindingKeys

void ExecuteSetInterestTargetFromPerceiveData::bindParameters() {
    bindObjectInput(objectBindingKeys::kPerceiveData, mPerceiveData);
    bindBoolInput(objectBindingKeys::kIsIgnoreInterestTarget, mIsIgnoreInterestTarget);
    bindBoolInput(objectBindingKeys::kIsLookAway, mIsLookAway);
    bindVectorInput(objectBindingKeys::kLookAwayPos, mLookAwayPos);
    bindBoolInput(objectBindingKeys::kIsChangeTarget, mIsChangeTarget);
    bindIntInput(objectBindingKeys::kInterestReceiveParamIndex, mInterestReceiveParamIndex);
    bindBoolInput(objectBindingKeys::kIsExcludeData, mIsExcludeData);
    bindObjectInput(objectBindingKeys::kInterestReceiveParam, mInterestReceiveParam);
    bindBoolOutput(objectBindingKeys::kIsReservedInterest, mIsReservedInterest);
}

void OneShotTargetSetFromPerceptionID::bindParameters() {
    bindIntInput(objectBindingKeys::kPerceptionSenseType, mPerceptionSenseType);
    bindObjectInput(objectBindingKeys::kTargetPerceptionID, mTargetPerceptionID);
    bindBoolInput(objectBindingKeys::kSetLastPositionIfNotFound, mSetLastPositionIfNotFound);
    bindVectorInput(objectBindingKeys::kTargetLastPosition, mTargetLastPosition);
    bindIntInput(objectBindingKeys::kTargetSlot, mTargetSlot);
    bindBoolInput(objectBindingKeys::kEnableAutomaticUpdate, mEnableAutomaticUpdate);
    bindBoolInput(objectBindingKeys::kIsTrack, mIsTrack);
    bindBoolOutput(objectBindingKeys::kFoundTargetFromSense, mFoundTargetFromSense);
}

void QueryGetInfoFromMemoryData::bindParameters() {
    bindObjectInput(objectBindingKeys::kMemoryData, mMemoryData);
    bindObjectOutput(objectBindingKeys::kPerceptionID, mPerceptionID);
    bindVectorOutput(objectBindingKeys::kPos, mPos);
    bindBoolOutput(objectBindingKeys::kIsThrownWeapon, mIsThrownWeapon);
    bindBoolOutput(objectBindingKeys::kIsBoomerangTypeWeapon, mIsBoomerangTypeWeapon);
    bindIntOutput(objectBindingKeys::kEquipOwnerAffilation, mEquipOwnerAffilation);
    bindBoolOutput(objectBindingKeys::kIsBurning, mIsBurning);
}

void QueryPerceptionExtractPerceiveData::bindParameters() {
    bindObjectInput(objectBindingKeys::kPerceiveData, mPerceiveData);
    bindVectorOutput(objectBindingKeys::kPos, mPos);
    bindVectorOutput(objectBindingKeys::kLookAtPos, mLookAtPos);
    bindObjectOutput(objectBindingKeys::kRot, mRot);
    bindVectorOutput(objectBindingKeys::kVelocity, mVelocity);
    bindIntOutput(objectBindingKeys::kPerceiveState, mPerceiveState);
    bindIntOutput(objectBindingKeys::kBrainVerb, mBrainVerb);
    bindIntOutput(objectBindingKeys::kMainActionVerb, mMainActionVerb);
    bindIntOutput(objectBindingKeys::kSubActionVerb, mSubActionVerb);
    bindIntOutput(objectBindingKeys::kTransceiverID, mTransceiverID);
    bindObjectOutput(objectBindingKeys::kPerceptionID, mPerceptionID);
    bindFloatOutput(objectBindingKeys::kPerceptionLevel, mPerceptionLevel);
    bindBoolOutput(objectBindingKeys::kIsRidingModeValid, mIsRidingModeValid);
    bindIntOutput(objectBindingKeys::kRidingMode, mRidingMode);
    bindBoolOutput(objectBindingKeys::kIsHearningEmitLoudNoise, mIsHearningEmitLoudNoise);
    bindIntOutput(objectBindingKeys::kTerrorType, mTerrorType);
}

void QueryPerceptionFilterBase::bindParameters() {
    bindObjectInput(objectBindingKeys::kPerceiveSightDataList, mPerceiveSightDataList);
    bindObjectInput(objectBindingKeys::kPerceiveHearingDataList, mPerceiveHearingDataList);
    bindObjectOutput(objectBindingKeys::kPerceiveData, mPerceiveData);
    bindBoolOutput(objectBindingKeys::kIsValidData, mIsValidData);
    bindBoolOutput(objectBindingKeys::kIsExcludeData, mIsExcludeData);
    bindIntOutput(objectBindingKeys::kReceiveParamIndex, mReceiveParamIndex);
    bindBoolOutput(objectBindingKeys::kIsChangeTarget, mIsChangeTarget);
    bindObjectOutput(objectBindingKeys::kInterestReceiveParam, mInterestReceiveParam);
}

void QueryPerceptionFilterIsGiveWay::bindParameters() {
    bindBoolSetting(objectBindingKeys::kIsShowDebugInfo, mIsShowDebugInfo);
    bindObjectInput(objectBindingKeys::kPerceiveDataList, mPerceiveDataList);
    bindBoolInput(objectBindingKeys::kCheckTargetFaceDirectly, mCheckTargetFaceDirectly);
    bindStringOutput(objectBindingKeys::kActorName, mActorName);
    bindBoolOutput(objectBindingKeys::kIsValid, mIsValid);
    bindObjectOutput(objectBindingKeys::kPerceiveData, mPerceiveData);
    bindBoolOutput(objectBindingKeys::kIsGiveWay, mIsGiveWay);
    bindBoolOutput(objectBindingKeys::kIsSetPlayTime, mIsSetPlayTime);
}

void SelectorActorInFrontOfTarget::bindParameters() {
    bindFloatSetting(objectBindingKeys::kAntiChatteringRatioIn, mAntiChatteringRatioIn);
    bindFloatSetting(objectBindingKeys::kAntiChatteringRatioOut, mAntiChatteringRatioOut);
    bindVectorInput(objectBindingKeys::kTargetPos, mTargetPos);
    bindObjectInput(objectBindingKeys::kTargetRot, mTargetRot);
    bindFloatInput(objectBindingKeys::kAngleConsiderInFront, mAngleConsiderInFront);
    mInFrontChild = findChildIndex(objectBindingKeys::kInFront, true);
    mNotInFrontChild = findChildIndex(objectBindingKeys::kNotInFront, true);
}

void SelectorGameBalanceAttackPermission::bindParameters() {
    bindIntInput(objectBindingKeys::kAttackPermissionType, mAttackPermissionType);
    bindIntInput(objectBindingKeys::kTargetAffinity, mTargetAffinity);
    bindObjectInput(objectBindingKeys::kID, mID);
    bindIntInput(objectBindingKeys::kAttackPermissionLimit, mAttackPermissionLimit);
    bindFloatInput(objectBindingKeys::kAttackIntervalRatio, mAttackIntervalRatio);
    bindFloatInput(objectBindingKeys::kAttackIntervalTimeFromDamage, mAttackIntervalTimeFromDamage);
    bindFloatInput(objectBindingKeys::kAttackIntervalTimeFromGuard, mAttackIntervalTimeFromGuard);
    bindFloatInput(objectBindingKeys::kAttackIntervalTimeMinGuardCombo, mAttackIntervalTimeMinGuardCombo);
    bindFloatInput(objectBindingKeys::kAttackIntervalTimeFromAttackGuarded, mAttackIntervalTimeFromAttackGuarded);
    bindIntInput(objectBindingKeys::kTargetSlot, mTargetSlot);
    bindIntOutput(objectBindingKeys::kPermissionRequestResult, mPermissionRequestResult);
    mAttackPermissionGrantedChild = findChildIndex(objectBindingKeys::kAttackPermissionGranted, true);
    mAttackPermissionDeniedChild = findChildIndex(objectBindingKeys::kAttackPermissionDenied, true);
}

void SelectorGameBalanceMeleeBattlePermission::bindParameters() {
    bindBoolSetting(objectBindingKeys::kIsReleasePermissionOnLeave, mIsReleasePermissionOnLeave);
    bindBoolInput(objectBindingKeys::kIsCheckMeleeBattlePermission, mIsCheckMeleeBattlePermission);
    bindIntInput(objectBindingKeys::kAttackPermissionType, mAttackPermissionType);
    bindIntInput(objectBindingKeys::kAttackPermissionLimit, mAttackPermissionLimit);
    bindObjectInput(objectBindingKeys::kPerceptionID, mPerceptionID);
    bindIntInput(objectBindingKeys::kTargetSlot, mTargetSlot);
    bindBoolOutput(objectBindingKeys::kIsGrantedMeleeBattlePermission, mIsGrantedMeleeBattlePermission);
    bindBoolOutput(objectBindingKeys::kIsEnableAttack, mIsEnableAttack);
    mExecuteChild = findChildIndex(objectBindingKeys::kExecute, true);
}

void SelectorHorseMoveToTargetPosAndRot::bindParameters() {
    bindObjectInput(objectBindingKeys::kTargetMatrix, mTargetMatrix);
    bindIntOutput(objectBindingKeys::kUseGear, mUseGear);
    bindVectorOutput(objectBindingKeys::kMoveTargetPosition, mMoveTargetPosition);
    bindVectorOutput(objectBindingKeys::kMoveTargetDir, mMoveTargetDir);
    mWaitChild = findChildIndex(objectBindingKeys::kWait, true);
    mMoveToCircleChild = findChildIndex(objectBindingKeys::kMoveToCircle, true);
    mCircularMoveChild = findChildIndex(objectBindingKeys::kCircularMove, true);
    mMoveDirectChild = findChildIndex(objectBindingKeys::kMoveDirect, true);
    mTurnChild = findChildIndex(objectBindingKeys::kTurn, true);
}

}  // namespace game::ai
