#include "game/ai/action_and_query_ports.h"

namespace game::ai {

namespace nodePortKeys {
inline constexpr char kActorName[] = "ActorName";
inline constexpr char kAttackIntervalRatio[] = "AttackIntervalRatio";
inline constexpr char kAttackIntervalTimeFromAttackGuarded[] = "AttackIntervalTimeFromAttackGuarded";
inline constexpr char kAttackIntervalTimeFromDamage[] = "AttackIntervalTimeFromDamage";
inline constexpr char kAttackIntervalTimeFromGuard[] = "AttackIntervalTimeFromGuard";
inline constexpr char kAttackIntervalTimeMinGuardCombo[] = "AttackIntervalTimeMinGuardCombo";
inline constexpr char kAttackParamAttackType[] = "AttackParamAttackType";
inline constexpr char kAttackPermissionDenied[] = "AttackPermissionDenied";
inline constexpr char kAttackPermissionGranted[] = "AttackPermissionGranted";
inline constexpr char kAttackPermissionLimit[] = "AttackPermissionLimit";
inline constexpr char kAttackPermissionType[] = "AttackPermissionType";
inline constexpr char kBaseProcId[] = "BaseProcId";
inline constexpr char kBigHitHeartPiece[] = "BigHitHeartPiece";
inline constexpr char kBigHitToGotHeartPiece[] = "BigHitToGotHeartPiece";
inline constexpr char kBigHitToLotteryOff[] = "BigHitToLotteryOff";
inline constexpr char kBrainVerb[] = "BrainVerb";
inline constexpr char kBrainVerbOnEnemyDiscovered[] = "BrainVerbOnEnemyDiscovered";
inline constexpr char kCustomExtraDamage[] = "CustomExtraDamage";
inline constexpr char kDamageRate[] = "DamageRate";
inline constexpr char kDiggedLotteryOff[] = "DiggedLotteryOff";
inline constexpr char kEnableCheckActorRootThrownToOnGround[] = "EnableCheckActorRootThrownToOnGround";
inline constexpr char kEndPos[] = "EndPos";
inline constexpr char kGeneratePos[] = "GeneratePos";
inline constexpr char kGetAngryAtPlayer[] = "GetAngryAtPlayer";
inline constexpr char kHitCastPosition[] = "HitCastPosition";
inline constexpr char kHitNormal[] = "HitNormal";
inline constexpr char kHitPosition[] = "HitPosition";
inline constexpr char kHitRigidBody[] = "HitRigidBody";
inline constexpr char kHitRupeeBlue[] = "HitRupeeBlue";
inline constexpr char kHitRupeeGold[] = "HitRupeeGold";
inline constexpr char kHitRupeeGreen[] = "HitRupeeGreen";
inline constexpr char kHitRupeePurple[] = "HitRupeePurple";
inline constexpr char kHitRupeeRed[] = "HitRupeeRed";
inline constexpr char kID[] = "ID";
inline constexpr char kInterruptActionVerb[] = "InterruptActionVerb";
inline constexpr char kIsCheckOutOfTerritory[] = "IsCheckOutOfTerritory";
inline constexpr char kIsCheckSelf[] = "IsCheckSelf";
inline constexpr char kIsCheckSuspiciosNotice[] = "IsCheckSuspiciosNotice";
inline constexpr char kIsCustomExtraDamage[] = "IsCustomExtraDamage";
inline constexpr char kIsDebugDraw[] = "IsDebugDraw";
inline constexpr char kIsForceChangeActionSequence[] = "IsForceChangeActionSequence";
inline constexpr char kIsForceDiscover[] = "IsForceDiscover";
inline constexpr char kIsHearningEmitLoudNoise[] = "IsHearningEmitLoudNoise";
inline constexpr char kIsHit[] = "IsHit";
inline constexpr char kIsHitSelf[] = "IsHitSelf";
inline constexpr char kIsNotLayerDefaultError[] = "IsNotLayerDefaultError";
inline constexpr char kIsParent[] = "IsParent";
inline constexpr char kIsRidingModeValid[] = "IsRidingModeValid";
inline constexpr char kIsTargetWithPosition[] = "IsTargetWithPosition";
inline constexpr char kLayerEntities[] = "LayerEntities";
inline constexpr char kLayerSensor[] = "LayerSensor";
inline constexpr char kLookAtPos[] = "LookAtPos";
inline constexpr char kLotteryHitSoil_RupeeBlueRate[] = "LotteryHitSoil_RupeeBlueRate";
inline constexpr char kLotteryHitSoil_RupeeGoldRate[] = "LotteryHitSoil_RupeeGoldRate";
inline constexpr char kLotteryHitSoil_RupeeGreenRate[] = "LotteryHitSoil_RupeeGreenRate";
inline constexpr char kLotteryHitSoil_RupeePurpleRate[] = "LotteryHitSoil_RupeePurpleRate";
inline constexpr char kLotteryHitSoil_RupeeRate[] = "LotteryHitSoil_RupeeRate";
inline constexpr char kLotteryHitSoil_RupeeRedRate[] = "LotteryHitSoil_RupeeRedRate";
inline constexpr char kLotteryOff[] = "LotteryOff";
inline constexpr char kMainActionVerb[] = "MainActionVerb";
inline constexpr char kNoInterrupt[] = "NoInterrupt";
inline constexpr char kNotChanged[] = "NotChanged";
inline constexpr char kOverwriteParam[] = "OverwriteParam";
inline constexpr char kPerceiveData[] = "PerceiveData";
inline constexpr char kPerceiveState[] = "PerceiveState";
inline constexpr char kPerceptionID[] = "PerceptionID";
inline constexpr char kPerceptionLevel[] = "PerceptionLevel";
inline constexpr char kPermissionRequestResult[] = "PermissionRequestResult";
inline constexpr char kPos[] = "Pos";
inline constexpr char kPosOffset[] = "PosOffset";
inline constexpr char kRidingMode[] = "RidingMode";
inline constexpr char kRigidBodyForShape[] = "RigidBodyForShape";
inline constexpr char kRot[] = "Rot";
inline constexpr char kSoilType[] = "SoilType";
inline constexpr char kStartPos[] = "StartPos";
inline constexpr char kStartSpecialAttackCount[] = "StartSpecialAttackCount";
inline constexpr char kSubActionVerb[] = "SubActionVerb";
inline constexpr char kSubLayerHitMaskEntity[] = "SubLayerHitMaskEntity";
inline constexpr char kTargetAffinity[] = "TargetAffinity";
inline constexpr char kTargetLastPos[] = "TargetLastPos";
inline constexpr char kTargetPerceptionID[] = "TargetPerceptionID";
inline constexpr char kTargetScale[] = "TargetScale";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kTerrorType[] = "TerrorType";
inline constexpr char kThisLayerEntities[] = "ThisLayerEntities";
inline constexpr char kThisSubLayerEntities[] = "ThisSubLayerEntities";
inline constexpr char kTransceiverID[] = "TransceiverID";
inline constexpr char kVelocity[] = "Velocity";
inline constexpr char kWaitAngryFrame[] = "WaitAngryFrame";
inline constexpr char kYesInterrupt[] = "YesInterrupt";
}  // namespace nodePortKeys

void EnemyDiscoveryResponsePorts::bindParameters() {
    bindIntSetting(nodePortKeys::kBrainVerbOnEnemyDiscovered, mBrainVerbOnEnemyDiscovered);
    bindBoolSetting(nodePortKeys::kIsForceChangeActionSequence, mIsForceChangeActionSequence);
    bindIntSetting(nodePortKeys::kTargetSlot, mTargetSlot);
    bindBoolSetting(nodePortKeys::kIsCheckOutOfTerritory, mIsCheckOutOfTerritory);
    bindBoolSetting(nodePortKeys::kIsCheckSuspiciosNotice, mIsCheckSuspiciosNotice);
    bindBoolInput(nodePortKeys::kIsForceDiscover, mIsForceDiscover);
    bindBoolInput(nodePortKeys::kIsTargetWithPosition, mIsTargetWithPosition);
    bindObjectInput(nodePortKeys::kTargetPerceptionID, mTargetPerceptionID);
    bindVectorInput(nodePortKeys::kTargetLastPos, mTargetLastPos);
    mNotChangedChild = findChildIndex(nodePortKeys::kNotChanged, true);
}

void OneShotShooterShootShockwavePorts::bindParameters() {
    bindStringInput(nodePortKeys::kActorName, mActorName);
    bindIntInput(nodePortKeys::kLayerSensor, mLayerSensor);
    bindIntInput(nodePortKeys::kAttackParamAttackType, mAttackParamAttackType);
    bindFloatInput(nodePortKeys::kTargetScale, mTargetScale);
    bindVectorInput(nodePortKeys::kPosOffset, mPosOffset);
    bindBoolInput(nodePortKeys::kIsHitSelf, mIsHitSelf);
    bindFloatInput(nodePortKeys::kDamageRate, mDamageRate);
    bindObjectInput(nodePortKeys::kOverwriteParam, mOverwriteParam);
    bindBoolInput(nodePortKeys::kIsParent, mIsParent);
    bindVectorInput(nodePortKeys::kGeneratePos, mGeneratePos);
    bindBoolInput(nodePortKeys::kIsCustomExtraDamage, mIsCustomExtraDamage);
    bindIntInput(nodePortKeys::kCustomExtraDamage, mCustomExtraDamage);
}

void QueryPerceptionExtractPerceiveDataPorts::bindParameters() {
    bindObjectInput(nodePortKeys::kPerceiveData, mPerceiveData);
    bindVectorOutput(nodePortKeys::kPos, mPos);
    bindVectorOutput(nodePortKeys::kLookAtPos, mLookAtPos);
    bindObjectOutput(nodePortKeys::kRot, mRot);
    bindVectorOutput(nodePortKeys::kVelocity, mVelocity);
    bindIntOutput(nodePortKeys::kPerceiveState, mPerceiveState);
    bindIntOutput(nodePortKeys::kBrainVerb, mBrainVerb);
    bindIntOutput(nodePortKeys::kMainActionVerb, mMainActionVerb);
    bindIntOutput(nodePortKeys::kSubActionVerb, mSubActionVerb);
    bindIntOutput(nodePortKeys::kTransceiverID, mTransceiverID);
    bindObjectOutput(nodePortKeys::kPerceptionID, mPerceptionID);
    bindFloatOutput(nodePortKeys::kPerceptionLevel, mPerceptionLevel);
    bindBoolOutput(nodePortKeys::kIsRidingModeValid, mIsRidingModeValid);
    bindIntOutput(nodePortKeys::kRidingMode, mRidingMode);
    bindBoolOutput(nodePortKeys::kIsHearningEmitLoudNoise, mIsHearningEmitLoudNoise);
    bindIntOutput(nodePortKeys::kTerrorType, mTerrorType);
}

void QueryPhysicsCastShapeEntityPorts::bindParameters() {
    bindBoolSetting(nodePortKeys::kIsDebugDraw, mIsDebugDraw);
    bindBoolSetting(nodePortKeys::kIsCheckSelf, mIsCheckSelf);
    bindObjectInput(nodePortKeys::kRigidBodyForShape, mRigidBodyForShape);
    bindVectorInput(nodePortKeys::kStartPos, mStartPos);
    bindVectorInput(nodePortKeys::kEndPos, mEndPos);
    bindInputList(nodePortKeys::kLayerEntities, mLayerEntities);
    bindIntInput(nodePortKeys::kThisLayerEntities, mThisLayerEntities);
    bindIntInput(nodePortKeys::kThisSubLayerEntities, mThisSubLayerEntities);
    bindIntInput(nodePortKeys::kSubLayerHitMaskEntity, mSubLayerHitMaskEntity);
    bindBoolInput(nodePortKeys::kIsNotLayerDefaultError, mIsNotLayerDefaultError);
    bindBoolOutput(nodePortKeys::kIsHit, mIsHit);
    bindObjectOutput(nodePortKeys::kHitRigidBody, mHitRigidBody);
    bindVectorOutput(nodePortKeys::kHitPosition, mHitPosition);
    bindVectorOutput(nodePortKeys::kHitCastPosition, mHitCastPosition);
    bindVectorOutput(nodePortKeys::kHitNormal, mHitNormal);
}

void SelectorBSAKokkoInterruptActionPorts::bindParameters() {
    bindBoolSetting(nodePortKeys::kEnableCheckActorRootThrownToOnGround, mEnableCheckActorRootThrownToOnGround);
    bindIntOutput(nodePortKeys::kInterruptActionVerb, mInterruptActionVerb);
    mYesInterruptChild = findChildIndex(nodePortKeys::kYesInterrupt, true);
    mNoInterruptChild = findChildIndex(nodePortKeys::kNoInterrupt, true);
    bindIntInput(nodePortKeys::kStartSpecialAttackCount, mStartSpecialAttackCount);
    bindFloatInput(nodePortKeys::kWaitAngryFrame, mWaitAngryFrame);
    mGetAngryAtPlayerChild = findChildIndex(nodePortKeys::kGetAngryAtPlayer, true);
}

void SelectorGameBalanceAttackPermissionPorts::bindParameters() {
    bindIntInput(nodePortKeys::kAttackPermissionType, mAttackPermissionType);
    bindIntInput(nodePortKeys::kTargetAffinity, mTargetAffinity);
    bindObjectInput(nodePortKeys::kID, mID);
    bindIntInput(nodePortKeys::kAttackPermissionLimit, mAttackPermissionLimit);
    bindFloatInput(nodePortKeys::kAttackIntervalRatio, mAttackIntervalRatio);
    bindFloatInput(nodePortKeys::kAttackIntervalTimeFromDamage, mAttackIntervalTimeFromDamage);
    bindFloatInput(nodePortKeys::kAttackIntervalTimeFromGuard, mAttackIntervalTimeFromGuard);
    bindFloatInput(nodePortKeys::kAttackIntervalTimeMinGuardCombo, mAttackIntervalTimeMinGuardCombo);
    bindFloatInput(nodePortKeys::kAttackIntervalTimeFromAttackGuarded, mAttackIntervalTimeFromAttackGuarded);
    bindIntInput(nodePortKeys::kTargetSlot, mTargetSlot);
    bindIntOutput(nodePortKeys::kPermissionRequestResult, mPermissionRequestResult);
    mAttackPermissionGrantedChild = findChildIndex(nodePortKeys::kAttackPermissionGranted, true);
    mAttackPermissionDeniedChild = findChildIndex(nodePortKeys::kAttackPermissionDenied, true);
}

void SelectorMiniGameDiggingHoleLotteryResultPorts::bindParameters() {
    bindIntInput(nodePortKeys::kSoilType, mSoilType);
    bindObjectInput(nodePortKeys::kBaseProcId, mBaseProcId);
    bindFloatInput(nodePortKeys::kLotteryHitSoil_RupeeRate, mLotteryHitSoil_RupeeRate);
    bindFloatInput(nodePortKeys::kLotteryHitSoil_RupeeGreenRate, mLotteryHitSoil_RupeeGreenRate);
    bindFloatInput(nodePortKeys::kLotteryHitSoil_RupeeBlueRate, mLotteryHitSoil_RupeeBlueRate);
    bindFloatInput(nodePortKeys::kLotteryHitSoil_RupeeRedRate, mLotteryHitSoil_RupeeRedRate);
    bindFloatInput(nodePortKeys::kLotteryHitSoil_RupeePurpleRate, mLotteryHitSoil_RupeePurpleRate);
    bindFloatInput(nodePortKeys::kLotteryHitSoil_RupeeGoldRate, mLotteryHitSoil_RupeeGoldRate);
    mLotteryOffChild = findChildIndex(nodePortKeys::kLotteryOff, true);
    mHitRupeeGreenChild = findChildIndex(nodePortKeys::kHitRupeeGreen, true);
    mHitRupeeBlueChild = findChildIndex(nodePortKeys::kHitRupeeBlue, true);
    mHitRupeeRedChild = findChildIndex(nodePortKeys::kHitRupeeRed, true);
    mHitRupeePurpleChild = findChildIndex(nodePortKeys::kHitRupeePurple, true);
    mHitRupeeGoldChild = findChildIndex(nodePortKeys::kHitRupeeGold, true);
    mBigHitHeartPieceChild = findChildIndex(nodePortKeys::kBigHitHeartPiece, true);
    mBigHitToLotteryOffChild = findChildIndex(nodePortKeys::kBigHitToLotteryOff, true);
    mBigHitToGotHeartPieceChild = findChildIndex(nodePortKeys::kBigHitToGotHeartPiece, true);
    mDiggedLotteryOffChild = findChildIndex(nodePortKeys::kDiggedLotteryOff, true);
}

}  // namespace game::ai
