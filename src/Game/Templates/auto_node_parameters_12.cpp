#include "game/ai/gameAutoNodeParameters12.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASKey[] = "ASKey";
inline constexpr char ActionSlots[] = "ActionSlots";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Alias[] = "Alias";
inline constexpr char AnimationTagMask[] = "AnimationTagMask";
inline constexpr char BgmPropertyName[] = "BgmPropertyName";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BlackboardType[] = "BlackboardType";
inline constexpr char Bool[] = "Bool";
inline constexpr char Category[] = "Category";
inline constexpr char ClientName[] = "ClientName";
inline constexpr char CopyFromPartial[] = "CopyFromPartial";
inline constexpr char CopyToPartial[] = "CopyToPartial";
inline constexpr char DefaultValue[] = "DefaultValue";
inline constexpr char DynamicMaterial[] = "DynamicMaterial";
inline constexpr char DynamicSubMaterial[] = "DynamicSubMaterial";
inline constexpr char EffectMaterial[] = "EffectMaterial";
inline constexpr char EndTme[] = "EndTme";
inline constexpr char EventID[] = "EventID";
inline constexpr char EventQueryPlayerState[] = "EventQueryPlayerState";
inline constexpr char EventType[] = "EventType";
inline constexpr char FirstKeyTargetPos[] = "FirstKeyTargetPos";
inline constexpr char FirstTargetPos[] = "FirstTargetPos";
inline constexpr char Frame[] = "Frame";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataNameBoolExp[] = "GameDataNameBoolExp";
inline constexpr char HalfSizeX[] = "HalfSizeX";
inline constexpr char HalfSizeY[] = "HalfSizeY";
inline constexpr char HalfSizeZ[] = "HalfSizeZ";
inline constexpr char HasReceived[] = "HasReceived";
inline constexpr char HasRecommendedMelody[] = "HasRecommendedMelody";
inline constexpr char Hour[] = "Hour";
inline constexpr char Index[] = "Index";
inline constexpr char Input[] = "Input";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char Instruments[] = "Instruments";
inline constexpr char IsActiveTriggerEvent[] = "IsActiveTriggerEvent";
inline constexpr char IsBasedOnInputKey[] = "IsBasedOnInputKey";
inline constexpr char IsBurning[] = "IsBurning";
inline constexpr char IsBurnt[] = "IsBurnt";
inline constexpr char IsDayTime[] = "IsDayTime";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDoingCyclePathfinding[] = "IsDoingCyclePathfinding";
inline constexpr char IsElink[] = "IsElink";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsExplode[] = "IsExplode";
inline constexpr char IsForeachActor[] = "IsForeachActor";
inline constexpr char IsFromSystemChild[] = "IsFromSystemChild";
inline constexpr char IsInRange[] = "IsInRange";
inline constexpr char IsIncludePrepare[] = "IsIncludePrepare";
inline constexpr char IsIncludeRequest[] = "IsIncludeRequest";
inline constexpr char IsMinus[] = "IsMinus";
inline constexpr char IsNeedMessageDialogOpenAnim[] = "IsNeedMessageDialogOpenAnim";
inline constexpr char IsNightTime[] = "IsNightTime";
inline constexpr char IsPlayingMainEvent[] = "IsPlayingMainEvent";
inline constexpr char IsRiding[] = "IsRiding";
inline constexpr char IsSLink[] = "IsSLink";
inline constexpr char IsSame[] = "IsSame";
inline constexpr char IsSkipResetSearchRadius[] = "IsSkipResetSearchRadius";
inline constexpr char IsTagSync[] = "IsTagSync";
inline constexpr char IsTitle[] = "IsTitle";
inline constexpr char IsUsePathfinding[] = "IsUsePathfinding";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char Key[] = "Key";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char LastTargetPos[] = "LastTargetPos";
inline constexpr char MainActionStatus[] = "MainActionStatus";
inline constexpr char ManualCalcNavMeshCheckType[] = "ManualCalcNavMeshCheckType";
inline constexpr char MelodyType[] = "MelodyType";
inline constexpr char Message[] = "Message";
inline constexpr char Minute[] = "Minute";
inline constexpr char Mode[] = "Mode";
inline constexpr char MovementPoint[] = "MovementPoint";
inline constexpr char NavMeshCheckTypeOnUsePath[] = "NavMeshCheckTypeOnUsePath";
inline constexpr char NotWanted[] = "NotWanted";
inline constexpr char Partial[] = "Partial";
inline constexpr char PartialMaskForRequest[] = "PartialMaskForRequest";
inline constexpr char PartialTypeForCheckFinishAS[] = "PartialTypeForCheckFinishAS";
inline constexpr char PlayMode[] = "PlayMode";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Preset[] = "Preset";
inline constexpr char ReceivedMessageType[] = "ReceivedMessageType";
inline constexpr char Result[] = "Result";
inline constexpr char S32[] = "S32";
inline constexpr char SLinkKey[] = "SLinkKey";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SetFrame[] = "SetFrame";
inline constexpr char SoundMaterial[] = "SoundMaterial";
inline constexpr char StartTime[] = "StartTime";
inline constexpr char TargetRidableType[] = "TargetRidableType";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Token[] = "Token";
inline constexpr char Type[] = "Type";
inline constexpr char User[] = "User";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char Vector[] = "Vector";
inline constexpr char Wanted[] = "Wanted";
inline constexpr char isPlayerZPlus[] = "isPlayerZPlus";
}  // namespace parameterKeys

void QueryDoorShutterGetMoveTargetPosition::bindParameters() {
    bindVectorOutput(parameterKeys::FirstTargetPos, mFirstTargetPos);
    bindVectorOutput(parameterKeys::FirstKeyTargetPos, mFirstKeyTargetPos);
    bindVectorOutput(parameterKeys::LastTargetPos, mLastTargetPos);
    bindBoolOutput(parameterKeys::isPlayerZPlus, misPlayerZPlus);
}

void QueryPhysicsGetBoundingBoxHalfSize::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindFloatOutput(parameterKeys::HalfSizeX, mHalfSizeX);
    bindFloatOutput(parameterKeys::HalfSizeY, mHalfSizeY);
    bindFloatOutput(parameterKeys::HalfSizeZ, mHalfSizeZ);
}

void QueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSize::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindFloatOutput(parameterKeys::HalfSizeX, mHalfSizeX);
    bindFloatOutput(parameterKeys::HalfSizeY, mHalfSizeY);
    bindFloatOutput(parameterKeys::HalfSizeZ, mHalfSizeZ);
}

void QueryGetIsOnDamageAliasSensorFromLastExternalDamageData::bindParameters() {
    bindIntInput(parameterKeys::Alias, mAlias);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryWorldGetCurrentTime::bindParameters() {
    bindIntOutput(parameterKeys::Hour, mHour);
    bindIntOutput(parameterKeys::Minute, mMinute);
}

void OneShotHorseReserveChangeEnableRideAttention::bindParameters() {
    bindIntSetting(parameterKeys::User, mUser);
    bindStringSetting(parameterKeys::ClientName, mClientName);
    bindFloatSetting(parameterKeys::Frame, mFrame);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void SeqOneShotStartSound::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::SLinkKey, mSLinkKey);
}

void QueryIsSameCreatorPlayerEventQueryPlayerState::bindParameters() {
    bindIntInput(parameterKeys::EventQueryPlayerState, mEventQueryPlayerState);
    bindBoolOutput(parameterKeys::IsSame, mIsSame);
}

void QueryXLinkIsEmitting::bindParameters() {
    bindIntSetting(parameterKeys::Mode, mMode);
    bindStringInput(parameterKeys::KeyName, mKeyName);
    bindBoolInput(parameterKeys::IsElink, mIsElink);
    bindBoolInput(parameterKeys::IsSLink, mIsSLink);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryGetNonStructGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindIntOutput(parameterKeys::Value, mValue);
}

void ExecuteNaviPopMovementInfo::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::MovementPoint, mMovementPoint);
}

void QueryGetEffectMaterialAndSoundMaterial::bindParameters() {
    bindIntInput(parameterKeys::DynamicMaterial, mDynamicMaterial);
    bindIntInput(parameterKeys::DynamicSubMaterial, mDynamicSubMaterial);
    bindIntOutput(parameterKeys::EffectMaterial, mEffectMaterial);
    bindIntOutput(parameterKeys::SoundMaterial, mSoundMaterial);
}

void QueryASGetTriggerEventEmitEffect::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void OneShotTboxActorHolderSetVisibleModel::bindParameters() {
    bindBoolSetting(parameterKeys::IsForeachActor, mIsForeachActor);
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void ExecuteASSyncPartialAnimation::bindParameters() {
    bindStringInput(parameterKeys::CopyFromPartial, mCopyFromPartial);
    bindStringInput(parameterKeys::CopyToPartial, mCopyToPartial);
    bindBoolInput(parameterKeys::IsTagSync, mIsTagSync);
}

void QueryGenericStringStartsWith::bindParameters() {
    bindStringInput(parameterKeys::Input, mInput);
    bindStringInput(parameterKeys::Token, mToken);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryIsCurrentTimeInSpecifiedTimeRange::bindParameters() {
    bindIntInput(parameterKeys::StartTime, mStartTime);
    bindIntInput(parameterKeys::EndTme, mEndTme);
    bindBoolOutput(parameterKeys::IsInRange, mIsInRange);
}

void OneShotSendSimplePlayReport::bindParameters() {
    bindStringInput(parameterKeys::EventID, mEventID);
    bindStringInput(parameterKeys::Message, mMessage);
    bindStringInput(parameterKeys::Key, mKey);
    bindStringInput(parameterKeys::Value, mValue);
}

void SeqOneShotOpenAppMenuOverlay::bindParameters() {
    bindIntInput(parameterKeys::Preset, mPreset);
    bindBoolInput(parameterKeys::IsTitle, mIsTitle);
    bindBoolInput(parameterKeys::IsFromSystemChild, mIsFromSystemChild);
}

void OneShotPlayerSetMainActionStatus::bindParameters() {
    bindIntInput(parameterKeys::MainActionStatus, mMainActionStatus);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void SeqQueryIsPlayingMainEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsIncludeRequest, mIsIncludeRequest);
    bindBoolInput(parameterKeys::IsIncludePrepare, mIsIncludePrepare);
    bindBoolOutput(parameterKeys::IsPlayingMainEvent, mIsPlayingMainEvent);
    bindIntOutput(parameterKeys::EventType, mEventType);
}

void QueryTargetIsIndoor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryChecmicalGetState::bindParameters() {
    bindBoolOutput(parameterKeys::IsBurning, mIsBurning);
    bindBoolOutput(parameterKeys::IsBurnt, mIsBurnt);
    bindBoolOutput(parameterKeys::IsExplode, mIsExplode);
}

void QueryTimeDivision::bindParameters() {
    bindBoolOutput(parameterKeys::IsDayTime, mIsDayTime);
    bindBoolOutput(parameterKeys::IsNightTime, mIsNightTime);
}

void QueryTargetIsLastRiding::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsRiding, mIsRiding);
    bindIntOutput(parameterKeys::TargetRidableType, mTargetRidableType);
}

void QueryEventStarterLinkAnchorPos::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void OneShotSoundSetBgmGlobalPropertyInt::bindParameters() {
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindIntInput(parameterKeys::S32, mS32);
}

void HoldGameDataGetBoolExpSimple::bindParameters() {
    bindStringInput(parameterKeys::GameDataNameBoolExp, mGameDataNameBoolExp);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryGetCurrentMinusMenuCategory::bindParameters() {
    bindBoolInput(parameterKeys::IsMinus, mIsMinus);
    bindBoolInput(parameterKeys::IsBasedOnInputKey, mIsBasedOnInputKey);
    bindIntOutput(parameterKeys::Category, mCategory);
}

void SeqQueryLogicalConjunction::bindParameters() {
    bindBoolInput(parameterKeys::ValueA, mValueA);
    bindBoolInput(parameterKeys::ValueB, mValueB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryReceiveShopBoardMessage::bindParameters() {
    bindBoolOutput(parameterKeys::HasReceived, mHasReceived);
    bindIntOutput(parameterKeys::ReceivedMessageType, mReceivedMessageType);
}

void QueryBlackboardGetS32FromAIGroupShared::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::DefaultValue, mDefaultValue);
    bindIntOutput(parameterKeys::S32, mS32);
}

void ExecuteASSetAndSetFrame::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindFloatInput(parameterKeys::SetFrame, mSetFrame);
}

void ExecutePlayerSetRequestASInfo::bindParameters() {
    bindIntInput(parameterKeys::ActionSlots, mActionSlots);
    bindStringInput(parameterKeys::ASKey, mASKey);
    bindIntInput(parameterKeys::PartialMaskForRequest, mPartialMaskForRequest);
    bindIntInput(parameterKeys::AnimationTagMask, mAnimationTagMask);
    bindIntInput(parameterKeys::PartialTypeForCheckFinishAS, mPartialTypeForCheckFinishAS);
}

void ExecuteWaitOcarinaInputCommon::bindParameters() {
    bindIntInput(parameterKeys::PlayMode, mPlayMode);
    bindBoolInput(parameterKeys::HasRecommendedMelody, mHasRecommendedMelody);
    bindIntInput(parameterKeys::MelodyType, mMelodyType);
    bindIntInput(parameterKeys::Instruments, mInstruments);
    bindBoolInput(parameterKeys::IsNeedMessageDialogOpenAnim, mIsNeedMessageDialogOpenAnim);
}

void QueryGetSkulltulaOverwriteBasePos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryIsTargetAlive::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void IsQueryCctJumpRequested::bindParameters() {
    bindBoolOutput(parameterKeys::Wanted, mWanted);
    bindBoolOutput(parameterKeys::NotWanted, mNotWanted);
}

void ExecutePathfindingEnemyMoveCtrlSeqLastCalc::bindParameters() {
    bindBoolSetting(parameterKeys::ManualCalcNavMeshCheckType, mManualCalcNavMeshCheckType);
    bindBoolSetting(parameterKeys::IsSkipResetSearchRadius, mIsSkipResetSearchRadius);
    bindIntInput(parameterKeys::NavMeshCheckTypeOnUsePath, mNavMeshCheckTypeOnUsePath);
    bindBoolInput(parameterKeys::IsUsePathfinding, mIsUsePathfinding);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolInput(parameterKeys::IsDoingCyclePathfinding, mIsDoingCyclePathfinding);
}

void QueryBlackboardGetVec3f_80b0ea50::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntSetting(parameterKeys::BlackboardType, mBlackboardType);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

}  // namespace game::ai
