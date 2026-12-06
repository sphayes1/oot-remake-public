#include "game/ai/gameAutoNodeParameters92.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char AffiliationType[] = "AffiliationType";
inline constexpr char BaseProcId[] = "BaseProcId";
inline constexpr char Bool[] = "Bool";
inline constexpr char CollisionMode[] = "CollisionMode";
inline constexpr char Distance[] = "Distance";
inline constexpr char EquippmentState[] = "EquippmentState";
inline constexpr char Gear[] = "Gear";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnableNoClamber[] = "IsEnableNoClamber";
inline constexpr char IsGo[] = "IsGo";
inline constexpr char IsMaxLife[] = "IsMaxLife";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPause[] = "IsPause";
inline constexpr char IsTarget[] = "IsTarget";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char Name[] = "Name";
inline constexpr char Position[] = "Position";
inline constexpr char ReceiverPos[] = "ReceiverPos";
inline constexpr char Scale[] = "Scale";
inline constexpr char TentacleCutBitFlag[] = "TentacleCutBitFlag";
inline constexpr char UseRunAS[] = "UseRunAS";
inline constexpr char height[] = "height";
inline constexpr char value[] = "value";
}  // namespace parameterKeys

void OneshotBSASetRideAttention::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void OneshotBarinadeCutArm::bindParameters() {
    bindIntOutput(parameterKeys::TentacleCutBitFlag, mTentacleCutBitFlag);
}

void OneshotChainControllerSetEnable::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneshotPhysicsChangeNoClamber::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableNoClamber, mIsEnableNoClamber);
}

void OneshotQuadRupedSetGearPause::bindParameters() {
    bindBoolInput(parameterKeys::IsPause, mIsPause);
}

void OneshotRagdollReactionControllerChangeCollisionMode::bindParameters() {
    bindIntInput(parameterKeys::CollisionMode, mCollisionMode);
}

void OneshotSetMassScale::bindParameters() {
    bindFloatInput(parameterKeys::Scale, mScale);
}

void OneshotStopGeneralCounter::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
}

void SetIsAttackMotion::bindParameters() {
    bindBoolSetting(parameterKeys::IsOn, mIsOn);
}

void QueryAIScheduleCalcFlyMoveReachHeight::bindParameters() {
    bindFloatOutput(parameterKeys::height, mheight);
}

void QueryAIScheduleGetDesiredGear::bindParameters() {
    bindIntOutput(parameterKeys::Gear, mGear);
}

void QueryAIScheduleGetEquipmentStateNoOverWrite::bindParameters() {
    bindIntOutput(parameterKeys::EquippmentState, mEquippmentState);
}

void QueryAIScheduleGetFlyWaitDistance::bindParameters() {
    bindFloatOutput(parameterKeys::Distance, mDistance);
}

void QueryAIScheduleGetGuestGatherAndMoveInfo::bindParameters() {
    bindBoolOutput(parameterKeys::UseRunAS, mUseRunAS);
}

void QueryAIScheduleGetIsThreatEndAnim::bindParameters() {
    bindBoolOutput(parameterKeys::value, mvalue);
}

void QueryAIScheduleIsThroughGround::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleIsTurnToTargetFromVeryClose::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryASHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorGetBaseProcId::bindParameters() {
    bindObjectOutput(parameterKeys::BaseProcId, mBaseProcId);
}

void QueryActorGetParentLink::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryActorHolderIsExistEnableCancelSleepAllActorHolderData::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void QueryActorIsInactive::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorIsPouchActor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAffiliationGetAffiliation::bindParameters() {
    bindIntOutput(parameterKeys::AffiliationType, mAffiliationType);
}

void QueryArmorParentIsGetDemo::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAttentionIsDoActionStealthAttackTarget::bindParameters() {
    bindBoolOutput(parameterKeys::IsTarget, mIsTarget);
}

void QueryAttentionSenderGetMessageSenderPos::bindParameters() {
    bindVectorOutput(parameterKeys::ReceiverPos, mReceiverPos);
}

void QueryAutoPlacementMgrIsExistsGuayStrongActor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAIsRequestedAvoidAimTerror::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAIsValidForcedActionVerb::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryBancParamEnableModelDirtEffect::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryBarinadeJellyFishIsCounterShockWave::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBombFlowerGrassIsFruitPlayASBlink::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBombFlowerReceivePickMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBongoBongoClapMessageCheck::bindParameters() {
    bindBoolOutput(parameterKeys::IsGo, mIsGo);
}

void QueryBongoBongoParentLife::bindParameters() {
    bindBoolOutput(parameterKeys::IsMaxLife, mIsMaxLife);
}

void QueryBongoBongoParentPosition::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryBossSpawnBabyDodongoReceiveRetreatMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBsaIsBrainSkip::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
