#include "game/ai/gameAutoNodeParameters88.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char BeamPowerRate[] = "BeamPowerRate";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char CounterKey[] = "CounterKey";
inline constexpr char DesiredMoveDir[] = "DesiredMoveDir";
inline constexpr char GameDataPath[] = "GameDataPath";
inline constexpr char HomingHight[] = "HomingHight";
inline constexpr char InterpDurationFrame[] = "InterpDurationFrame";
inline constexpr char IsAlpha[] = "IsAlpha";
inline constexpr char IsAppear[] = "IsAppear";
inline constexpr char IsCoveredByRock[] = "IsCoveredByRock";
inline constexpr char IsFlyingBattle[] = "IsFlyingBattle";
inline constexpr char IsHitEffectiveAttack[] = "IsHitEffectiveAttack";
inline constexpr char IsPause[] = "IsPause";
inline constexpr char LastPlayNoteKeyName[] = "LastPlayNoteKeyName";
inline constexpr char LerpType[] = "LerpType";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MoveDir[] = "MoveDir";
inline constexpr char Name[] = "Name";
inline constexpr char Offset[] = "Offset";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char OverwriteLerpRatio[] = "OverwriteLerpRatio";
inline constexpr char PerformanceType[] = "PerformanceType";
inline constexpr char PlugName[] = "PlugName";
inline constexpr char RIgidBodyName[] = "RIgidBodyName";
inline constexpr char Rate[] = "Rate";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char ReduceRatio[] = "ReduceRatio";
inline constexpr char Scale[] = "Scale";
inline constexpr char SpActionStatus[] = "SpActionStatus";
inline constexpr char SpeedMpf[] = "SpeedMpf";
inline constexpr char Status[] = "Status";
inline constexpr char TargetDistance[] = "TargetDistance";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char WaitTimeSecond[] = "WaitTimeSecond";
inline constexpr char isFireEmit[] = "isFireEmit";
}  // namespace parameterKeys

void ExecuteDungeonBossGanonAttentionActorMove::bindParameters() {
    bindFloatInput(parameterKeys::InterpDurationFrame, mInterpDurationFrame);
}

void ExecuteDungeonBossGanonAttentionActorProc::bindParameters() {
    bindVectorInput(parameterKeys::Offset, mOffset);
}

void ExecuteDungeonBossGanonThunderAttackProc::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter::bindParameters() {
    bindBoolInput(parameterKeys::IsPause, mIsPause);
}

void ExecuteEmitHidingHoleCow::bindParameters() {
    bindBoolInput(parameterKeys::IsCoveredByRock, mIsCoveredByRock);
}

void ExecuteEventSendMessageToPlayer::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void ExecuteFishHoldStatus::bindParameters() {
    bindIntSetting(parameterKeys::Status, mStatus);
}

void ExecuteFittingModelToSlopeRequestAnyLerp::bindParameters() {
    bindStringInput(parameterKeys::LerpType, mLerpType);
}

void ExecuteFittingModelToSlopeSetLerpRatioTemp::bindParameters() {
    bindFloatInput(parameterKeys::OverwriteLerpRatio, mOverwriteLerpRatio);
}

void ExecuteFlyingPotResolutionMagInDungeon::bindParameters() {
    bindBoolInput(parameterKeys::IsAppear, mIsAppear);
}

void ExecuteForceUpdateGeneralCounterInLOD::bindParameters() {
    bindStringInput(parameterKeys::CounterKey, mCounterKey);
}

void ExecuteForestTemplePivotedFloorRequestDeathInPassage::bindParameters() {
    bindStringInput(parameterKeys::RIgidBodyName, mRIgidBodyName);
}

void ExecuteGamebalancePauseAttackIntervalAfterGuard::bindParameters() {
    bindFloatInput(parameterKeys::TargetDistance, mTargetDistance);
}

void ExecuteGanondorfCommonEmitThunderShockWaveEffect::bindParameters() {
    bindFloatInput(parameterKeys::Rate, mRate);
}

void ExecuteHammerSlipPillarOnGround::bindParameters() {
    bindBoolOutput(parameterKeys::IsHitEffectiveAttack, mIsHitEffectiveAttack);
}

void ExecuteKotakeKoumeSetBeamPowerRateToBlackboard::bindParameters() {
    bindFloatInput(parameterKeys::BeamPowerRate, mBeamPowerRate);
}

void ExecuteLogicSetToBase::bindParameters() {
    bindStringInput(parameterKeys::PlugName, mPlugName);
}

void ExecuteModelDamageRatio::bindParameters() {
    bindFloatInput(parameterKeys::Ratio, mRatio);
}

void ExecuteModelStunRatio::bindParameters() {
    bindFloatInput(parameterKeys::Ratio, mRatio);
}

void ExecuteMorphaSweepOutDir::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteMorphaTentacleDictionaryMaterial::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
}

void ExecuteMoveFloorFire::bindParameters() {
    bindBoolInput(parameterKeys::isFireEmit, misFireEmit);
}

void ExecuteNaviMoveLookAtObject::bindParameters() {
    bindVectorInput(parameterKeys::MoveDir, mMoveDir);
}

void ExecuteNpcFishmanHatEquipmentControl::bindParameters() {
    bindStringInput(parameterKeys::GameDataPath, mGameDataPath);
}

void ExecuteNpcMusicianUpdateBGMLastPlayNote::bindParameters() {
    bindStringInput(parameterKeys::LastPlayNoteKeyName, mLastPlayNoteKeyName);
}

void ExecuteNpcRescueWarp::bindParameters() {
    bindFloatInput(parameterKeys::WaitTimeSecond, mWaitTimeSecond);
}

void ExecuteOctorokBulletReflected::bindParameters() {
    bindFloatInput(parameterKeys::HomingHight, mHomingHight);
}

void ExecuteOctorokModelAlpha::bindParameters() {
    bindBoolInput(parameterKeys::IsAlpha, mIsAlpha);
}

void ExecuteOctorokPeceptionOffset::bindParameters() {
    bindFloatInput(parameterKeys::OffsetY, mOffsetY);
}

void ExecutePathfindingScaleVerticalSearchDistance::bindParameters() {
    bindFloatInput(parameterKeys::Scale, mScale);
}

void ExecutePhantomGanonPaintingProc::bindParameters() {
    bindIntInput(parameterKeys::PerformanceType, mPerformanceType);
}

void ExecutePhantomGanonSetNaviExtensionMessageId::bindParameters() {
    bindBoolInput(parameterKeys::IsFlyingBattle, mIsFlyingBattle);
}

void ExecutePhysicsCctReduceJumpUpSpeed::bindParameters() {
    bindFloatSetting(parameterKeys::ReduceRatio, mReduceRatio);
}

void ExecutePhysicsCctSetForwardSpeedAndDir::bindParameters() {
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void ExecutePhysicsCctSetForwardSpeedMpf::bindParameters() {
    bindFloatInput(parameterKeys::SpeedMpf, mSpeedMpf);
}

void ExecutePhysicsCctSetSpeedRateForLockOnMove::bindParameters() {
    bindVectorInput(parameterKeys::DesiredMoveDir, mDesiredMoveDir);
}

void ExecutePlayWaitIfOnetimeAsEnd::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
}

void ExecutePlayerCameraAIBase::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
}

void ExecutePlayerHoldSpActionStatus::bindParameters() {
    bindIntSetting(parameterKeys::SpActionStatus, mSpActionStatus);
}

void ExecutePoeDictionaryModelAlphaProc::bindParameters() {
    bindFloatInput(parameterKeys::Alpha, mAlpha);
}

}  // namespace game::ai
