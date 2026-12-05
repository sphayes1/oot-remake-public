#include "game/ai/gameAutoNodeParameters23.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Angle[] = "Angle";
inline constexpr char Axis[] = "Axis";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmPropertyName[] = "BgmPropertyName";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BlackboardType[] = "BlackboardType";
inline constexpr char BlooodyMoonFrame[] = "BlooodyMoonFrame";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char BoxTypeCheckEdgeLength[] = "BoxTypeCheckEdgeLength";
inline constexpr char ButtonAnimRate[] = "ButtonAnimRate";
inline constexpr char CanPlay[] = "CanPlay";
inline constexpr char Center[] = "Center";
inline constexpr char ChanceTimeRemainingFrame[] = "ChanceTimeRemainingFrame";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char ControllerIndex[] = "ControllerIndex";
inline constexpr char CurrFrame[] = "CurrFrame";
inline constexpr char CurrentFrame[] = "CurrentFrame";
inline constexpr char CylinderTypeCheckRadius[] = "CylinderTypeCheckRadius";
inline constexpr char DropPos[] = "DropPos";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char DuckingName2[] = "DuckingName2";
inline constexpr char DuckingName3[] = "DuckingName3";
inline constexpr char DungeonParamName[] = "DungeonParamName";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EndFrame[] = "EndFrame";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char ExtraOffsetTranslation[] = "ExtraOffsetTranslation";
inline constexpr char F32[] = "F32";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char Height[] = "Height";
inline constexpr char HitCeilingNormalThreshold[] = "HitCeilingNormalThreshold";
inline constexpr char HitPosition[] = "HitPosition";
inline constexpr char HoldActorKey[] = "HoldActorKey";
inline constexpr char Index[] = "Index";
inline constexpr char InitialTargetPos[] = "InitialTargetPos";
inline constexpr char InputButton[] = "InputButton";
inline constexpr char InputButtonAnim[] = "InputButtonAnim";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsBadCondition[] = "IsBadCondition";
inline constexpr char IsClearRefCount[] = "IsClearRefCount";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsEnableMoon[] = "IsEnableMoon";
inline constexpr char IsFromSaveData[] = "IsFromSaveData";
inline constexpr char IsGachaInput[] = "IsGachaInput";
inline constexpr char IsHitEffectiveAttack[] = "IsHitEffectiveAttack";
inline constexpr char IsImmediately[] = "IsImmediately";
inline constexpr char IsInputButtonValid[] = "IsInputButtonValid";
inline constexpr char IsInputStickValid[] = "IsInputStickValid";
inline constexpr char IsMinInitialPosY[] = "IsMinInitialPosY";
inline constexpr char IsPlaying[] = "IsPlaying";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsRequestingToPlay[] = "IsRequestingToPlay";
inline constexpr char IsSetDropPos[] = "IsSetDropPos";
inline constexpr char IsShowingSpeakerName[] = "IsShowingSpeakerName";
inline constexpr char IsSunAppearing[] = "IsSunAppearing";
inline constexpr char IsSunModelVisible[] = "IsSunModelVisible";
inline constexpr char IsTrigSyncTiming[] = "IsTrigSyncTiming";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char IsWaitingToPlay[] = "IsWaitingToPlay";
inline constexpr char Key[] = "Key";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char LerpFrame[] = "LerpFrame";
inline constexpr char LinkName[] = "LinkName";
inline constexpr char LunarAgeFrame[] = "LunarAgeFrame";
inline constexpr char Max[] = "Max";
inline constexpr char MaxSizeOfActorHolderData[] = "MaxSizeOfActorHolderData";
inline constexpr char MessageDemoPosType[] = "MessageDemoPosType";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char MilliSecond[] = "MilliSecond";
inline constexpr char Min[] = "Min";
inline constexpr char Minute[] = "Minute";
inline constexpr char MoonPos[] = "MoonPos";
inline constexpr char MoonScale[] = "MoonScale";
inline constexpr char OffsetFrame[] = "OffsetFrame";
inline constexpr char OverWriteRoomID[] = "OverWriteRoomID";
inline constexpr char Partial[] = "Partial";
inline constexpr char PlayerPositionCheckMode[] = "PlayerPositionCheckMode";
inline constexpr char PlayingInfoIsConsiderOncePlayed[] = "PlayingInfoIsConsiderOncePlayed";
inline constexpr char PointLightColorType[] = "PointLightColorType";
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char Rate[] = "Rate";
inline constexpr char RigidBodyIndex[] = "RigidBodyIndex";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SeatIndex[] = "SeatIndex";
inline constexpr char Second[] = "Second";
inline constexpr char SensorBodyName[] = "SensorBodyName";
inline constexpr char SensorControllerName[] = "SensorControllerName";
inline constexpr char SetRidablePosIfRiding[] = "SetRidablePosIfRiding";
inline constexpr char SetSliderLimitMax[] = "SetSliderLimitMax";
inline constexpr char SetSliderLimitMin[] = "SetSliderLimitMin";
inline constexpr char SetType[] = "SetType";
inline constexpr char SetValue[] = "SetValue";
inline constexpr char ShouldMeasureLoadTime[] = "ShouldMeasureLoadTime";
inline constexpr char SliderLimitMax[] = "SliderLimitMax";
inline constexpr char SliderLimitMin[] = "SliderLimitMin";
inline constexpr char Slot[] = "Slot";
inline constexpr char SpawnActorFilename[] = "SpawnActorFilename";
inline constexpr char Speaker[] = "Speaker";
inline constexpr char StickDeg[] = "StickDeg";
inline constexpr char String[] = "String";
inline constexpr char SunDir[] = "SunDir";
inline constexpr char SyncInfo[] = "SyncInfo";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimerValue[] = "TimerValue";
inline constexpr char TotalBeatCount_type_u32[] = "TotalBeatCount:type=u32";
inline constexpr char Type[] = "Type";
inline constexpr char WasEquip[] = "WasEquip";
inline constexpr char checkHitCeiling[] = "checkHitCeiling";
inline constexpr char index[] = "index";
inline constexpr char key[] = "key";
}  // namespace parameterKeys

void SeqOneShotNotifyLoadStart::bindParameters() {
    bindBoolInput(parameterKeys::ShouldMeasureLoadTime, mShouldMeasureLoadTime);
    bindBoolInput(parameterKeys::IsFromSaveData, mIsFromSaveData);
}

void SeqOneShotSetFieldID::bindParameters() {
    bindIntInput(parameterKeys::OverWriteRoomID, mOverWriteRoomID);
    bindStringInput(parameterKeys::DungeonParamName, mDungeonParamName);
}

void SeqOneShotSetPlayerPos::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindBoolInput(parameterKeys::SetRidablePosIfRiding, mSetRidablePosIfRiding);
}

void SeqOneShotSetNonStructGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
}

void QueryActorHolderGetBoolToBlackboard::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond::bindParameters() {
    bindFloatInput(parameterKeys::TimerValue, mTimerValue);
    bindIntOutput(parameterKeys::Minute, mMinute);
    bindIntOutput(parameterKeys::Second, mSecond);
    bindIntOutput(parameterKeys::MilliSecond, mMilliSecond);
}

void OneShotPhysicsSliderConstraintSetSliderLimit::bindParameters() {
    bindBoolSetting(parameterKeys::SetSliderLimitMin, mSetSliderLimitMin);
    bindBoolSetting(parameterKeys::SetSliderLimitMax, mSetSliderLimitMax);
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatInput(parameterKeys::SliderLimitMin, mSliderLimitMin);
    bindFloatInput(parameterKeys::SliderLimitMax, mSliderLimitMax);
}

void OneShotSoundReleaseDucking::bindParameters() {
    bindStringInput(parameterKeys::DuckingName, mDuckingName);
    bindStringInput(parameterKeys::DuckingName2, mDuckingName2);
    bindStringInput(parameterKeys::DuckingName3, mDuckingName3);
    bindBoolInput(parameterKeys::IsImmediately, mIsImmediately);
    bindBoolInput(parameterKeys::IsClearRefCount, mIsClearRefCount);
}

void QueryStepSwitchIsOnGrabPushPullPlayer::bindParameters() {
    bindIntSetting(parameterKeys::PlayerPositionCheckMode, mPlayerPositionCheckMode);
    bindFloatSetting(parameterKeys::BoxTypeCheckEdgeLength, mBoxTypeCheckEdgeLength);
    bindFloatSetting(parameterKeys::CylinderTypeCheckRadius, mCylinderTypeCheckRadius);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetIsPreDynamicEquipmentState::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
    bindBoolOutput(parameterKeys::WasEquip, mWasEquip);
}

void QueryASGetEndFrame::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindFloatOutput(parameterKeys::CurrentFrame, mCurrentFrame);
    bindFloatOutput(parameterKeys::EndFrame, mEndFrame);
}

void QueryPhysicsSliderConstraintGetSliderLimit::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatOutput(parameterKeys::SliderLimitMax, mSliderLimitMax);
    bindFloatOutput(parameterKeys::SliderLimitMin, mSliderLimitMin);
}

void QueryBlackboardGetFromBase::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
}

void SeqQueryGetNonStructGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void OneShotGenericSendLifeMessageBase::bindParameters() {
    bindIntInput(parameterKeys::SetType, mSetType);
    bindIntInput(parameterKeys::SetValue, mSetValue);
}

void AutoParamNode_80df35a0::bindParameters() {
    bindStringInput(parameterKeys::key, mkey);
    bindIntInput(parameterKeys::index, mindex);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindFloatInput(parameterKeys::ChanceTimeRemainingFrame, mChanceTimeRemainingFrame);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotSoundSetBgmLocalPropertyString::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindStringInput(parameterKeys::String, mString);
}

void QueryPhysicsIsHitEntityGround::bindParameters() {
    bindBoolSetting(parameterKeys::checkHitCeiling, mcheckHitCeiling);
    bindFloatSetting(parameterKeys::HitCeilingNormalThreshold, mHitCeilingNormalThreshold);
    bindIntInput(parameterKeys::ControllerIndex, mControllerIndex);
    bindIntInput(parameterKeys::RigidBodyIndex, mRigidBodyIndex);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::HitPosition, mHitPosition);
}

void QueryActorHolderGetMaxSizeOfActorHolderData::bindParameters() {
    bindStringInput(parameterKeys::HoldActorKey, mHoldActorKey);
    bindIntOutput(parameterKeys::MaxSizeOfActorHolderData, mMaxSizeOfActorHolderData);
}

void QueryActorHolderIsAllHoldActorSleepState::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAutoPlacementMgrSearchElementIndex::bindParameters() {
    bindStringInput(parameterKeys::SpawnActorFilename, mSpawnActorFilename);
    bindIntOutput(parameterKeys::Index, mIndex);
}

void QueryPreActorHasReferenceLink::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteGimmickSetIsHitEffectiveAtackFlag::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindBoolInput(parameterKeys::IsHitEffectiveAttack, mIsHitEffectiveAttack);
}

void OneShotDropDropUseAI::bindParameters() {
    bindBoolInput(parameterKeys::IsSetDropPos, mIsSetDropPos);
    bindVectorInput(parameterKeys::DropPos, mDropPos);
}

void OneShotSoundSetBgmGlobalPropertyString::bindParameters() {
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindStringInput(parameterKeys::String, mString);
}

void QueryReDeadGetPreGachaInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsGachaInput, mIsGachaInput);
    bindBoolOutput(parameterKeys::IsInputButtonValid, mIsInputButtonValid);
    bindIntOutput(parameterKeys::InputButton, mInputButton);
    bindFloatOutput(parameterKeys::ButtonAnimRate, mButtonAnimRate);
    bindIntOutput(parameterKeys::InputButtonAnim, mInputButtonAnim);
    bindBoolOutput(parameterKeys::IsInputStickValid, mIsInputStickValid);
    bindFloatOutput(parameterKeys::StickDeg, mStickDeg);
}

void ExecuteWmMoon::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnableMoon, mIsEnableMoon);
    bindVectorOutput(parameterKeys::MoonPos, mMoonPos);
    bindFloatOutput(parameterKeys::LunarAgeFrame, mLunarAgeFrame);
    bindFloatOutput(parameterKeys::MoonScale, mMoonScale);
    bindFloatOutput(parameterKeys::BlooodyMoonFrame, mBlooodyMoonFrame);
}

void QueryBadConditionInfo::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::IsBadCondition, mIsBadCondition);
    bindFloatOutput(parameterKeys::CurrFrame, mCurrFrame);
    bindFloatOutput(parameterKeys::EndFrame, mEndFrame);
    bindFloatOutput(parameterKeys::Rate, mRate);
}

void ExecuteSoundPlayAndRegiterBgmAnimationSyncInfo::bindParameters() {
    bindStringInput(parameterKeys::KeyName, mKeyName);
    bindBoolOutput(parameterKeys::IsRequestingToPlay, mIsRequestingToPlay);
    bindBoolOutput(parameterKeys::IsWaitingToPlay, mIsWaitingToPlay);
    bindBoolOutput(parameterKeys::IsPlaying, mIsPlaying);
}

void QueryASGetHoldEventOverrideReaction_80e647f0::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::Key, mKey);
}

void QueryASGetHoldEventGohmaPointLightType_80e699b0::bindParameters() {
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::PointLightColorType, mPointLightColorType);
}

void ExecuteStartVoice::bindParameters() {
    bindStringInput(parameterKeys::MessageId, mMessageId);
    bindStringInput(parameterKeys::Speaker, mSpeaker);
    bindIntInput(parameterKeys::MessageDemoPosType, mMessageDemoPosType);
    bindBoolInput(parameterKeys::IsShowingSpeakerName, mIsShowingSpeakerName);
    bindFloatInput(parameterKeys::Angle, mAngle);
    bindIntInput(parameterKeys::OffsetFrame, mOffsetFrame);
}

void QueryGetSunDir::bindParameters() {
    bindVectorOutput(parameterKeys::SunDir, mSunDir);
    bindBoolOutput(parameterKeys::IsSunAppearing, mIsSunAppearing);
    bindBoolOutput(parameterKeys::IsSunModelVisible, mIsSunModelVisible);
}

void ExecuteRidableRidePointMove::bindParameters() {
    bindFloatInput(parameterKeys::LerpFrame, mLerpFrame);
    bindIntInput(parameterKeys::SeatIndex, mSeatIndex);
    bindBoolInput(parameterKeys::IsMinInitialPosY, mIsMinInitialPosY);
    bindVectorInput(parameterKeys::InitialTargetPos, mInitialTargetPos);
    bindVectorInput(parameterKeys::ExtraOffsetTranslation, mExtraOffsetTranslation);
}

void ExecuteSoundSetActorPlayingPos::bindParameters() {
    bindBoolSetting(parameterKeys::PlayingInfoIsConsiderOncePlayed, mPlayingInfoIsConsiderOncePlayed);
    bindBoolInput(parameterKeys::CanPlay, mCanPlay);
    bindBoolInput(parameterKeys::IsRequestingToPlay, mIsRequestingToPlay);
    bindBoolInput(parameterKeys::IsWaitingToPlay, mIsWaitingToPlay);
    bindBoolInput(parameterKeys::IsPlaying, mIsPlaying);
}

void QueryGenericIsVisibleByOcclusionQuery::bindParameters() {
    bindVectorInput(parameterKeys::Center, mCenter);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindFloatInput(parameterKeys::Height, mHeight);
    bindBoolOutput(parameterKeys::IsVisible, mIsVisible);
}

void QueryGetIsF32BetweenMinAndMax::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::Min, mMin);
    bindFloatInput(parameterKeys::Max, mMax);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetBgmAnimationSyncInfo::bindParameters() {
    bindStringInput(parameterKeys::SyncInfo, mSyncInfo);
    bindBoolOutput(parameterKeys::IsTrigSyncTiming, mIsTrigSyncTiming);
    bindIntOutput(parameterKeys::TotalBeatCount_type_u32, mTotalBeatCount_type_u32);
}

void ExecuteReDeadSetAtkRotationFromLookingDirection::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindIntInput(parameterKeys::Axis, mAxis);
    bindStringInput(parameterKeys::SensorControllerName, mSensorControllerName);
    bindStringInput(parameterKeys::SensorBodyName, mSensorBodyName);
}

}  // namespace game::ai
