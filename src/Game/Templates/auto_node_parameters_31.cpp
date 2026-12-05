#include "game/ai/gameAutoNodeParameters31.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASBBKeyF32[] = "ASBBKeyF32";
inline constexpr char AccelerationPowerType[] = "AccelerationPowerType";
inline constexpr char ActPos[] = "ActPos";
inline constexpr char ActorHolderIndex[] = "ActorHolderIndex";
inline constexpr char ActorHolderKey[] = "ActorHolderKey";
inline constexpr char AddFamiliarity[] = "AddFamiliarity";
inline constexpr char AggregationPos[] = "AggregationPos";
inline constexpr char AliasEntity[] = "AliasEntity";
inline constexpr char AliasSensor[] = "AliasSensor";
inline constexpr char AmplifyCoef[] = "AmplifyCoef";
inline constexpr char AttackType[] = "AttackType";
inline constexpr char BaseDir[] = "BaseDir";
inline constexpr char BaseRot[] = "BaseRot";
inline constexpr char BeginPos[] = "BeginPos";
inline constexpr char BindBoneName[] = "BindBoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char CurrentStateType[] = "CurrentStateType";
inline constexpr char DirectInputFaceDefaultAS[] = "DirectInputFaceDefaultAS";
inline constexpr char DirectInputFaceTalkAS[] = "DirectInputFaceTalkAS";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char ELinkKey[] = "ELinkKey";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char Enable[] = "Enable";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char ExInfoBool[] = "ExInfoBool";
inline constexpr char ExecuteSetSpeedZeroEveryFrame[] = "ExecuteSetSpeedZeroEveryFrame";
inline constexpr char F32[] = "F32";
inline constexpr char FenceId[] = "FenceId";
inline constexpr char Force[] = "Force";
inline constexpr char GroundCheckResultPos[] = "GroundCheckResultPos";
inline constexpr char IgnorePlayFaceTalkAS[] = "IgnorePlayFaceTalkAS";
inline constexpr char Index[] = "Index";
inline constexpr char InvincibilityType[] = "InvincibilityType";
inline constexpr char IsActivate[] = "IsActivate";
inline constexpr char IsAdded[] = "IsAdded";
inline constexpr char IsApplyEntity[] = "IsApplyEntity";
inline constexpr char IsChangeState[] = "IsChangeState";
inline constexpr char IsContinueForMove[] = "IsContinueForMove";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsGoOffstage[] = "IsGoOffstage";
inline constexpr char IsInterpolation[] = "IsInterpolation";
inline constexpr char IsKill[] = "IsKill";
inline constexpr char IsPreDisappear[] = "IsPreDisappear";
inline constexpr char IsSendAppearNortification[] = "IsSendAppearNortification";
inline constexpr char IsSendCreator[] = "IsSendCreator";
inline constexpr char IsSendHoldActor[] = "IsSendHoldActor";
inline constexpr char IsSetAllModifier[] = "IsSetAllModifier";
inline constexpr char IsSleepXLink[] = "IsSleepXLink";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char IsVisibleHorse[] = "IsVisibleHorse";
inline constexpr char Key[] = "Key";
inline constexpr char LabelName[] = "LabelName";
inline constexpr char LayerTag[] = "LayerTag";
inline constexpr char LifeAmount[] = "LifeAmount";
inline constexpr char LifePercent[] = "LifePercent";
inline constexpr char LightSearchHash[] = "LightSearchHash";
inline constexpr char LookPos[] = "LookPos";
inline constexpr char MaxX[] = "MaxX";
inline constexpr char MaxY[] = "MaxY";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MinX[] = "MinX";
inline constexpr char MinY[] = "MinY";
inline constexpr char Mode[] = "Mode";
inline constexpr char ModifierIndex[] = "ModifierIndex";
inline constexpr char ModifierSpace[] = "ModifierSpace";
inline constexpr char Name[] = "Name";
inline constexpr char NoStarter[] = "NoStarter";
inline constexpr char PerceptionFilter[] = "PerceptionFilter";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char Radius[] = "Radius";
inline constexpr char RotOffset[] = "RotOffset";
inline constexpr char SLinkKey[] = "SLinkKey";
inline constexpr char Seconds[] = "Seconds";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char StaticEquipmentSlot[] = "StaticEquipmentSlot";
inline constexpr char TargetGear[] = "TargetGear";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TentacleState[] = "TentacleState";
inline constexpr char TransOffset[] = "TransOffset";
inline constexpr char TransitionFrame[] = "TransitionFrame";
inline constexpr char User[] = "User";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char isError[] = "isError";
inline constexpr char value[] = "value";
}  // namespace parameterKeys

void OneShotEquipmentUserRequestSetVisible::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void OneShotEquipmentUserRequestStaticEquipmentSetVisible::bindParameters() {
    bindIntInput(parameterKeys::StaticEquipmentSlot, mStaticEquipmentSlot);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void OneShotEventMemberRequestEventBase::bindParameters() {
    bindBoolInput(parameterKeys::NoStarter, mNoStarter);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void OneShotFireTempleRiseFloorSliderConstraintSetting::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindVectorInput(parameterKeys::BeginPos, mBeginPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
}

void OneShotFishSetTargetGearAndAccelerationPowerType::bindParameters() {
    bindBoolSetting(parameterKeys::IsContinueForMove, mIsContinueForMove);
    bindIntInput(parameterKeys::TargetGear, mTargetGear);
    bindIntInput(parameterKeys::AccelerationPowerType, mAccelerationPowerType);
}

void OneShotGoOffstageCouplerWithCombinedActor::bindParameters() {
    bindBoolInput(parameterKeys::IsGoOffstage, mIsGoOffstage);
    bindBoolInput(parameterKeys::IsVisibleHorse, mIsVisibleHorse);
    bindBoolInput(parameterKeys::IsSleepXLink, mIsSleepXLink);
    bindBoolInput(parameterKeys::ExecuteSetSpeedZeroEveryFrame, mExecuteSetSpeedZeroEveryFrame);
}

void OneShotGraphicsRequestSetAmplifierLightParam::bindParameters() {
    bindStringInput(parameterKeys::LightSearchHash, mLightSearchHash);
    bindFloatInput(parameterKeys::AmplifyCoef, mAmplifyCoef);
    bindFloatInput(parameterKeys::TransitionFrame, mTransitionFrame);
}

void OneShotHorseAddFamiliarity::bindParameters() {
    bindFloatInput(parameterKeys::AddFamiliarity, mAddFamiliarity);
    bindBoolOutput(parameterKeys::IsAdded, mIsAdded);
}

void OneShotInitNoMoveAnimalRot::bindParameters() {
    bindVectorInput(parameterKeys::ActPos, mActPos);
    bindVectorInput(parameterKeys::GroundCheckResultPos, mGroundCheckResultPos);
}

void OneShotInstanceGameDataSetBool::bindParameters() {
    bindBoolSetting(parameterKeys::isError, misError);
    bindBoolInput(parameterKeys::value, mvalue);
}

void OneShotLayerViewport::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
    bindFloatInput(parameterKeys::MinX, mMinX);
    bindFloatInput(parameterKeys::MinY, mMinY);
    bindFloatInput(parameterKeys::MaxX, mMaxX);
    bindFloatInput(parameterKeys::MaxY, mMaxY);
}

void OneShotLifeReserveInvincibility::bindParameters() {
    bindStringSetting(parameterKeys::User, mUser);
    bindFloatInput(parameterKeys::LifePercent, mLifePercent);
    bindIntInput(parameterKeys::LifeAmount, mLifeAmount);
    bindBoolInput(parameterKeys::Enable, mEnable);
    bindIntInput(parameterKeys::InvincibilityType, mInvincibilityType);
}

void OneShotLifeSetDisableWeakPoint::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindIntInput(parameterKeys::Index, mIndex);
}

void OneShotMessageFallingRockSendMessage::bindParameters() {
    bindBoolSetting(parameterKeys::IsSendCreator, mIsSendCreator);
    bindBoolSetting(parameterKeys::IsSendHoldActor, mIsSendHoldActor);
    bindStringSetting(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void OneShotModelBindSetBindActorHolder::bindParameters() {
    bindStringInput(parameterKeys::ActorHolderKey, mActorHolderKey);
    bindIntInput(parameterKeys::ActorHolderIndex, mActorHolderIndex);
    bindStringInput(parameterKeys::BindBoneName, mBindBoneName);
    bindVectorInput(parameterKeys::RotOffset, mRotOffset);
    bindVectorInput(parameterKeys::TransOffset, mTransOffset);
}

void OneShotMorphaMessageSend::bindParameters() {
    bindIntInput(parameterKeys::MessageId, mMessageId);
    bindBoolInput(parameterKeys::ExInfoBool, mExInfoBool);
}

void OneShotMorphaMessageSendTentacle::bindParameters() {
    bindIntInput(parameterKeys::MessageId, mMessageId);
    bindIntInput(parameterKeys::TentacleState, mTentacleState);
}

void OneShotMorphaSetRideIndex::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindIntInput(parameterKeys::AttackType, mAttackType);
}

void OneShotMorphaSubTentacleEmitPosSet::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindIntInput(parameterKeys::Index, mIndex);
}

void OneShotNpcBlockerSetAirWall::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindFloatInput(parameterKeys::Radius, mRadius);
}

void OneShotNpcHyliaZeldaAdultMessageSender::bindParameters() {
    bindStringInput(parameterKeys::LabelName, mLabelName);
    bindFloatInput(parameterKeys::Seconds, mSeconds);
    bindIntInput(parameterKeys::EmotionType, mEmotionType);
    bindBoolInput(parameterKeys::IgnorePlayFaceTalkAS, mIgnorePlayFaceTalkAS);
    bindStringInput(parameterKeys::DirectInputFaceDefaultAS, mDirectInputFaceDefaultAS);
    bindStringInput(parameterKeys::DirectInputFaceTalkAS, mDirectInputFaceTalkAS);
}

void OneShotPerceptionChangeDefaultFilterSense::bindParameters() {
    bindIntInput(parameterKeys::PerceptionFilter, mPerceptionFilter);
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
}

void OneShotPerceptionKeepSenseParam::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
}

void OneShotPerceptionReceiverSenseSetEnableOrDisable::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindIntInput(parameterKeys::SenseType, mSenseType);
}

void OneShotPhantomGanonRequestSendDisappearNotification::bindParameters() {
    bindBoolInput(parameterKeys::IsChangeState, mIsChangeState);
    bindBoolInput(parameterKeys::IsPreDisappear, mIsPreDisappear);
}

void OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon::bindParameters() {
    bindBoolInput(parameterKeys::IsSendAppearNortification, mIsSendAppearNortification);
    bindIntInput(parameterKeys::CurrentStateType, mCurrentStateType);
}

void OneShotPhysicsCctSetFollowSurfaceExtMode::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
    bindIntInput(parameterKeys::Mode, mMode);
}

void OneShotPhysicsConstraintSetEnableMotor::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
}

void OneShotPhysicsConstraintSetMotorForce::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatInput(parameterKeys::Force, mForce);
}

void OneShotPhysicsConstraintSetMotorVelocity::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatInput(parameterKeys::Velocity, mVelocity);
}

void OneShotPhysicsRigidBodyChangeShapeSpecific::bindParameters() {
    bindBoolSetting(parameterKeys::IsApplyEntity, mIsApplyEntity);
    bindStringInput(parameterKeys::ShapeName, mShapeName);
    bindIntInput(parameterKeys::AliasEntity, mAliasEntity);
    bindIntInput(parameterKeys::AliasSensor, mAliasSensor);
}

void OneShotPhysicsSetActivateTailBoneController::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolInput(parameterKeys::IsActivate, mIsActivate);
    bindBoolInput(parameterKeys::IsInterpolation, mIsInterpolation);
}

void OneShotPhysicsSetBoneRotationLimitModification::bindParameters() {
    bindBoolSetting(parameterKeys::IsSetAllModifier, mIsSetAllModifier);
    bindIntInput(parameterKeys::ModifierSpace, mModifierSpace);
    bindIntInput(parameterKeys::ModifierIndex, mModifierIndex);
    bindVectorInput(parameterKeys::BaseRot, mBaseRot);
}

void OneShotPhysicsSetEnableHandIK::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
    bindIntInput(parameterKeys::Index, mIndex);
}

void OneShotPhysicsTailBoneChangeCurrentParamVariationByName::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindStringInput(parameterKeys::Name, mName);
}

void OneShotPlayerSetF32ASBB::bindParameters() {
    bindIntInput(parameterKeys::ASBBKeyF32, mASBBKeyF32);
    bindFloatInput(parameterKeys::F32, mF32);
}

void OneShotPoeBigSetCanAppear::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::FenceId, mFenceId);
}

void OneShotPoeMegSendSameMassgeToAllDummy::bindParameters() {
    bindVectorInput(parameterKeys::BaseDir, mBaseDir);
    bindVectorInput(parameterKeys::AggregationPos, mAggregationPos);
    bindVectorInput(parameterKeys::LookPos, mLookPos);
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void OneShotPoeSistersEmitXLinkEquipTorch::bindParameters() {
    bindStringInput(parameterKeys::ELinkKey, mELinkKey);
    bindStringInput(parameterKeys::SLinkKey, mSLinkKey);
}

void OneShotPoeSistersXLinkFadeByKeyEquipTorch::bindParameters() {
    bindStringInput(parameterKeys::ELinkKey, mELinkKey);
    bindStringInput(parameterKeys::SLinkKey, mSLinkKey);
    bindBoolInput(parameterKeys::IsKill, mIsKill);
}

}  // namespace game::ai
