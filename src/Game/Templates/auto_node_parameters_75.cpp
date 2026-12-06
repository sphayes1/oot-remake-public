#include "game/ai/gameAutoNodeParameters75.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ArchiveCategory[] = "ArchiveCategory";
inline constexpr char AttackerLastAffiliation[] = "AttackerLastAffiliation";
inline constexpr char BadConditionType[] = "BadConditionType";
inline constexpr char Bool[] = "Bool";
inline constexpr char ChoiceNo[] = "ChoiceNo";
inline constexpr char DeltaTime[] = "DeltaTime";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char F32[] = "F32";
inline constexpr char Frame[] = "Frame";
inline constexpr char Index[] = "Index";
inline constexpr char IsClockwise[] = "IsClockwise";
inline constexpr char IsExecuting[] = "IsExecuting";
inline constexpr char IsHitDekuNut[] = "IsHitDekuNut";
inline constexpr char IsIgnore[] = "IsIgnore";
inline constexpr char IsProMode[] = "IsProMode";
inline constexpr char IsSetStateToIdle[] = "IsSetStateToIdle";
inline constexpr char IsStop[] = "IsStop";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char LastFrameActionVerb[] = "LastFrameActionVerb";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char MainActionStatus[] = "MainActionStatus";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char Radius[] = "Radius";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char SweepOutKeyName[] = "SweepOutKeyName";
inline constexpr char TraverseBasePos[] = "TraverseBasePos";
inline constexpr char Type[] = "Type";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char selectedItem[] = "selectedItem";
}  // namespace parameterKeys

void QueryIsHitDekuNut::bindParameters() {
    bindBoolOutput(parameterKeys::IsHitDekuNut, mIsHitDekuNut);
}

void QueryGetIsDamagedFromExternalDamageCalculator::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsMainRigidBodyIsInWater::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotRequestBadCondition::bindParameters() {
    bindIntInput(parameterKeys::BadConditionType, mBadConditionType);
}

void QueryEquipmentGetDynamicEquipmentSlot::bindParameters() {
    bindIntOutput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
}

void SeqQueryGetTraverseBasePos::bindParameters() {
    bindVectorOutput(parameterKeys::TraverseBasePos, mTraverseBasePos);
}

void SeqQueryIsProMode::bindParameters() {
    bindBoolOutput(parameterKeys::IsProMode, mIsProMode);
}

void SeqQueryMessageLogIsEndLog::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteChangeCharaconLayerHitMaskEntity::bindParameters() {
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void QueryGetBaseDeltaTime::bindParameters() {
    bindFloatOutput(parameterKeys::DeltaTime, mDeltaTime);
}

void ExecutePhysicsAddLinearVelocity::bindParameters() {
    bindVectorInput(parameterKeys::Velocity, mVelocity);
}

void ExecutePlayerHoldMainActionStatus::bindParameters() {
    bindIntSetting(parameterKeys::MainActionStatus, mMainActionStatus);
}

void OneShotEquipmentUnequipDynamicEquipment::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
}

void QueryPreActorIsBancActor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void CommonIsReturnFromExternalDamageModule::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryGetLastAttackerLastUserAffiliationFromExternalDC::bindParameters() {
    bindIntOutput(parameterKeys::AttackerLastAffiliation, mAttackerLastAffiliation);
}

void QueryRRCIsContactGround::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteGenericWaitFrame::bindParameters() {
    bindIntSetting(parameterKeys::Frame, mFrame);
}

void ExecutePeahatLarvaWander::bindParameters() {
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
}

void ExecutePhysicsCctSetMoveUpDir::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void QueryPhysicsGetCurrentMatterRigidBody::bindParameters() {
    bindObjectOutput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
}

void QueryGetEnumAssinableItem::bindParameters() {
    bindIntOutput(parameterKeys::selectedItem, mselectedItem);
}

void QueryIsNaviAttentionSongOfTimeBlock::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotBSASetIsEnableBurnChemicalInvincible::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotRagdollReactionEnd::bindParameters() {
    bindBoolSetting(parameterKeys::IsSetStateToIdle, mIsSetStateToIdle);
}

void OneShotSweepOutTryRequestForceEnd::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
}

void OneshotAutoPlacementMgrReturnStalchildAnimeIndex::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
}

void SeqExecuteLoadLayoutArchive::bindParameters() {
    bindStringInput(parameterKeys::ArchiveCategory, mArchiveCategory);
}

void SeqOneShotSetTraverseBasePos::bindParameters() {
    bindVectorInput(parameterKeys::TraverseBasePos, mTraverseBasePos);
}

void ExecuteGenericOutputTrueWhileExecuting::bindParameters() {
    bindBoolOutput(parameterKeys::IsExecuting, mIsExecuting);
}

void QuerySkullwalltulaFrontWallCheck::bindParameters() {
    bindBoolOutput(parameterKeys::IsStop, mIsStop);
}

void QuerySkullwalltulaRotateDir::bindParameters() {
    bindBoolOutput(parameterKeys::IsClockwise, mIsClockwise);
}

void QueryMathGetSign::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryQuadrupedIsHitSongOfTheStormSensor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsCreatedByDrop::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLastFrameActionVerb::bindParameters() {
    bindIntOutput(parameterKeys::LastFrameActionVerb, mLastFrameActionVerb);
}

void QueryPreviousMessageDialogChoiceNo::bindParameters() {
    bindIntOutput(parameterKeys::ChoiceNo, mChoiceNo);
}

void ExecuteGraphicsFluidSimulationReduce::bindParameters() {
    bindFloatInput(parameterKeys::Radius, mRadius);
}

void OneShotHorseChangeASVariationType::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
}

void OneShotSetIsIgnoreAnyButHammerShockWaveAt::bindParameters() {
    bindBoolInput(parameterKeys::IsIgnore, mIsIgnore);
}

}  // namespace game::ai
