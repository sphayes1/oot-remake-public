#include "game/ai/gameAutoNodeParameters90.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActorReverbAndDelayType[] = "ActorReverbAndDelayType";
inline constexpr char Bool[] = "Bool";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char Dir[] = "Dir";
inline constexpr char DirXZ[] = "DirXZ";
inline constexpr char Display[] = "Display";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EffectValue[] = "EffectValue";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char Hight[] = "Hight";
inline constexpr char IsAfterGetScaleSilver[] = "IsAfterGetScaleSilver";
inline constexpr char IsDefault[] = "IsDefault";
inline constexpr char IsEffectLink[] = "IsEffectLink";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsInfinity[] = "IsInfinity";
inline constexpr char IsLeave[] = "IsLeave";
inline constexpr char IsResultSuccess[] = "IsResultSuccess";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char LodLevel[] = "LodLevel";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char OneShotProcessType[] = "OneShotProcessType";
inline constexpr char PartialSlotName[] = "PartialSlotName";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char PhysicsType[] = "PhysicsType";
inline constexpr char PivotY[] = "PivotY";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Time[] = "Time";
inline constexpr char Type[] = "Type";
inline constexpr char Velocity[] = "Velocity";
}  // namespace parameterKeys

void OneShotEffectCloudDisplayControl::bindParameters() {
    bindBoolInput(parameterKeys::Display, mDisplay);
}

void OneShotEnableActorReverbAndDelaySoundEffect::bindParameters() {
    bindIntInput(parameterKeys::ActorReverbAndDelayType, mActorReverbAndDelayType);
}

void OneShotEquipmentUserRemoveDynamicEquipment::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
}

void OneShotEquipmentUserRemoveStaticEquipment::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
}

void OneShotFishBattleMovementEnterLeave::bindParameters() {
    bindBoolSetting(parameterKeys::IsLeave, mIsLeave);
}

void OneShotFishChangePhysicsType::bindParameters() {
    bindIntInput(parameterKeys::PhysicsType, mPhysicsType);
}

void OneShotFishDoOneShotProcess::bindParameters() {
    bindIntInput(parameterKeys::OneShotProcessType, mOneShotProcessType);
}

void OneShotFishInterestMovementEnterLeave::bindParameters() {
    bindBoolSetting(parameterKeys::IsLeave, mIsLeave);
}

void OneShotFishSetJumpOutSpeedFromWater::bindParameters() {
    bindVectorInput(parameterKeys::Dir, mDir);
}

void OneShotFishSetJumpSpeedOnGround::bindParameters() {
    bindVectorInput(parameterKeys::DirXZ, mDirXZ);
}

void OneShotFittingModelToSlopeChangeEnable::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime::bindParameters() {
    bindIntInput(parameterKeys::Time, mTime);
}

void OneShotGameModelControllerEnableDepthShadowOnly::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotGameModelControllerInvalidateModelLod::bindParameters() {
    bindIntSetting(parameterKeys::LodLevel, mLodLevel);
}

void OneShotGameModelControllerSetDirtEffectRatio::bindParameters() {
    bindFloatInput(parameterKeys::Ratio, mRatio);
}

void OneShotGameModelControllerSetIceEffect::bindParameters() {
    bindFloatInput(parameterKeys::EffectValue, mEffectValue);
}

void OneShotGameModelcontrollerChangeModelAlphaPropagationFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotGeneralCounterForceFinishCounter::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void OneShotHorseEnableEatHighTargetUpdate::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void OneShotHorseEnableEatTargetUpdate::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void OneShotIceBlockFloorSetUpConstraint::bindParameters() {
    bindFloatSetting(parameterKeys::PivotY, mPivotY);
}

void OneShotLifeSetIsDamagedWhileInvincibile::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotLoopEffectDispModelLink::bindParameters() {
    bindBoolInput(parameterKeys::IsEffectLink, mIsEffectLink);
}

void OneShotManualSetBattlePresentation::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotMiniGameDivingRequestCreateActor::bindParameters() {
    bindBoolInput(parameterKeys::IsAfterGetScaleSilver, mIsAfterGetScaleSilver);
}

void OneShotNaviBattleAttentionPosChange::bindParameters() {
    bindBoolInput(parameterKeys::IsDefault, mIsDefault);
}

void OneShotNaviSetExtensionMessageId::bindParameters() {
    bindIntInput(parameterKeys::MessageId, mMessageId);
}

void OneShotNestSetCustomTerritoryKey::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void OneShotNpcProcPhysicsSafetyWhenSleep::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void OneShotOcarinaPointBeforehandLoadEventRequestRegister::bindParameters() {
    bindBoolOutput(parameterKeys::IsResultSuccess, mIsResultSuccess);
}

void OneShotPalmTreeSendMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void OneShotPathFindingChangeAvoidanceParameterType::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
}

void OneShotPathFindingSetVertexPullingDistance::bindParameters() {
    bindBoolInput(parameterKeys::IsInfinity, mIsInfinity);
}

void OneShotPerceptionResetDefaultFilterSense::bindParameters() {
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
}

void OneShotPerceptionResetSenseScale::bindParameters() {
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
}

void OneShotPersonalitySetIsTempProhibitLipSync::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotPersonalitySetOverwritePartialSlotFace::bindParameters() {
    bindStringInput(parameterKeys::PartialSlotName, mPartialSlotName);
}

void OneShotPhysicsAddConstraintToWorld::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
}

void OneShotPhysicsAddLinearVelocity::bindParameters() {
    bindVectorInput(parameterKeys::Velocity, mVelocity);
}

void OneShotPhysicsCctChangeWaterEffectiveHeight::bindParameters() {
    bindFloatInput(parameterKeys::Hight, mHight);
}

}  // namespace game::ai
