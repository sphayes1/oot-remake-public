#include "game/ai/gameAutoNodeParameters18.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AbilityChangeType[] = "AbilityChangeType";
inline constexpr char AddEndPos[] = "AddEndPos";
inline constexpr char AddStartPos[] = "AddStartPos";
inline constexpr char Angle[] = "Angle";
inline constexpr char AreaPos[] = "AreaPos";
inline constexpr char AttackDirection[] = "AttackDirection";
inline constexpr char AttackerPos[] = "AttackerPos";
inline constexpr char BancPath[] = "BancPath";
inline constexpr char BasePos[] = "BasePos";
inline constexpr char BasePosIndex[] = "BasePosIndex";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char CheckObstructionWithRayCast[] = "CheckObstructionWithRayCast";
inline constexpr char ChemicalTemporaryFlag[] = "ChemicalTemporaryFlag";
inline constexpr char Color[] = "Color";
inline constexpr char Enable[] = "Enable";
inline constexpr char EquipmentActor[] = "EquipmentActor";
inline constexpr char EscapeDir[] = "EscapeDir";
inline constexpr char EventName[] = "EventName";
inline constexpr char Frame[] = "Frame";
inline constexpr char FromMenu[] = "FromMenu";
inline constexpr char Gain[] = "Gain";
inline constexpr char GameCameraType[] = "GameCameraType";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GrabObjectMoveState[] = "GrabObjectMoveState";
inline constexpr char ImpactRange_[] = "ImpactRange ";
inline constexpr char IsCheckedSafetyDir[] = "IsCheckedSafetyDir";
inline constexpr char IsDisAttenuation[] = "IsDisAttenuation";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEquip[] = "IsEquip";
inline constexpr char IsErrorOnFailure[] = "IsErrorOnFailure";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsImmediate[] = "IsImmediate";
inline constexpr char IsInputRight[] = "IsInputRight";
inline constexpr char IsInside[] = "IsInside";
inline constexpr char IsNeedOpen[] = "IsNeedOpen";
inline constexpr char IsNeedOpenUI[] = "IsNeedOpenUI";
inline constexpr char IsNoASUpdate[] = "IsNoASUpdate";
inline constexpr char IsNoPlayAnime[] = "IsNoPlayAnime";
inline constexpr char IsOpenable[] = "IsOpenable";
inline constexpr char IsOverwriteMaxSpeed[] = "IsOverwriteMaxSpeed";
inline constexpr char IsRequestedByArea[] = "IsRequestedByArea";
inline constexpr char IsResetLeave[] = "IsResetLeave";
inline constexpr char IsSmallSize[] = "IsSmallSize";
inline constexpr char IsSun[] = "IsSun";
inline constexpr char IsTargetRetry[] = "IsTargetRetry";
inline constexpr char IsTargetSpeaker[] = "IsTargetSpeaker";
inline constexpr char Key[] = "Key";
inline constexpr char LayerTag[] = "LayerTag";
inline constexpr char Length[] = "Length";
inline constexpr char LocationName[] = "LocationName";
inline constexpr char LogicBlackboardType[] = "LogicBlackboardType";
inline constexpr char MaxRunAwaySpeed[] = "MaxRunAwaySpeed";
inline constexpr char MaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char MoveZigzag[] = "MoveZigzag";
inline constexpr char Offset[] = "Offset";
inline constexpr char OffsetDist[] = "OffsetDist";
inline constexpr char PlayAS[] = "PlayAS";
inline constexpr char Position[] = "Position";
inline constexpr char PreCalcPostBSAResetFlag[] = "PreCalcPostBSAResetFlag";
inline constexpr char RangeType[] = "RangeType";
inline constexpr char RumbleCall[] = "RumbleCall";
inline constexpr char SetNeutral[] = "SetNeutral";
inline constexpr char ShortCutCategory[] = "ShortCutCategory";
inline constexpr char SpeedRatio[] = "SpeedRatio";
inline constexpr char StepRate[] = "StepRate";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimeHour[] = "TimeHour";
inline constexpr char TimeMin[] = "TimeMin";
inline constexpr char TimerChallengeType[] = "TimerChallengeType";
inline constexpr char Type[] = "Type";
inline constexpr char UseUndecidedPos[] = "UseUndecidedPos";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char axis[] = "axis";
inline constexpr char input[] = "input";
inline constexpr char offset[] = "offset";
}  // namespace parameterKeys

void QueryIsBadConditionAcceptableTargetActor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathGetVerticalVector::bindParameters() {
    bindVectorInput(parameterKeys::input, minput);
    bindVectorInput(parameterKeys::axis, maxis);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void HoldBlackboardGetBool::bindParameters() {
    bindStringInput(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntInput(parameterKeys::LogicBlackboardType, mLogicBlackboardType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindVectorInput(parameterKeys::Vector, mVector);
}

void ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosOffsetOverride::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindVectorInput(parameterKeys::Offset, mOffset);
}

void ExecuteEventPlayerBackMoveForTalk::bindParameters() {
    bindBoolInput(parameterKeys::IsTargetSpeaker, mIsTargetSpeaker);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::OffsetDist, mOffsetDist);
}

void InsectActionFlyawayModule::bindParameters() {
    bindStringSetting(parameterKeys::PlayAS, mPlayAS);
    bindFloatSetting(parameterKeys::MaxRunAwaySpeed, mMaxRunAwaySpeed);
    bindBoolSetting(parameterKeys::MoveZigzag, mMoveZigzag);
}

void OneShotAddNonStructGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindIntInput(parameterKeys::Value, mValue);
}

void OneShotSetNonStructGameDataString32::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindStringInput(parameterKeys::Value, mValue);
}

void SeqExecuteEventFadeOut::bindParameters() {
    bindBoolInput(parameterKeys::IsNoPlayAnime, mIsNoPlayAnime);
    bindIntInput(parameterKeys::Color, mColor);
    bindIntInput(parameterKeys::Length, mLength);
}

void SeqOneShotSetNonStructGameDataEventName::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindStringInput(parameterKeys::EventName, mEventName);
}

void SeqOneShotSetNonStructGameDataString16::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindStringInput(parameterKeys::Value, mValue);
}

void QueryPlayerInAbilityChangeArea::bindParameters() {
    bindIntOutput(parameterKeys::AbilityChangeType, mAbilityChangeType);
    bindVectorOutput(parameterKeys::AreaPos, mAreaPos);
}

void QueryScrubDekuRayCastCheckGroundInEscape::bindParameters() {
    bindBoolOutput(parameterKeys::IsCheckedSafetyDir, mIsCheckedSafetyDir);
    bindVectorOutput(parameterKeys::EscapeDir, mEscapeDir);
}

void SeqQueryIsNeedOpenTimer::bindParameters() {
    bindBoolOutput(parameterKeys::IsNeedOpen, mIsNeedOpen);
    bindIntOutput(parameterKeys::TimerChallengeType, mTimerChallengeType);
}

void QueryTrainingScarecrowGetDamageReactionInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::AttackerPos, mAttackerPos);
    bindIntOutput(parameterKeys::AttackDirection, mAttackDirection);
}

void ExecuteLoopControllerRumble::bindParameters() {
    bindStringInput(parameterKeys::RumbleCall, mRumbleCall);
    bindFloatInput(parameterKeys::Gain, mGain);
    bindFloatInput(parameterKeys::SpeedRatio, mSpeedRatio);
    bindBoolInput(parameterKeys::IsDisAttenuation, mIsDisAttenuation);
    bindFloatInput(parameterKeys::ImpactRange_, mImpactRange_);
}

void QueryActorHolderIsEmptyActorHolderData::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetGrabObjectMoveState::bindParameters() {
    bindBoolSetting(parameterKeys::IsErrorOnFailure, mIsErrorOnFailure);
    bindIntOutput(parameterKeys::GrabObjectMoveState, mGrabObjectMoveState);
}

void QueryNaviGetAroundPlayerPos::bindParameters() {
    bindVectorInput(parameterKeys::offset, moffset);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryPerceptionIsPositionWithinSight::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindIntInput(parameterKeys::RangeType, mRangeType);
    bindBoolInput(parameterKeys::CheckObstructionWithRayCast, mCheckObstructionWithRayCast);
    bindBoolOutput(parameterKeys::IsInside, mIsInside);
}

void QueryPlayerIsOnPreCalcPostBSAResetFlag::bindParameters() {
    bindIntInput(parameterKeys::PreCalcPostBSAResetFlag, mPreCalcPostBSAResetFlag);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryScrubCheckEnableHideFromPerceptionData::bindParameters() {
    bindFloatInput(parameterKeys::Angle, mAngle);
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
}

void SeqQueryGetIsEquip::bindParameters() {
    bindStringInput(parameterKeys::EquipmentActor, mEquipmentActor);
    bindBoolOutput(parameterKeys::IsEquip, mIsEquip);
}

void SeqQueryIsOpenableShortCut::bindParameters() {
    bindStringInput(parameterKeys::ShortCutCategory, mShortCutCategory);
    bindBoolOutput(parameterKeys::IsOpenable, mIsOpenable);
}

void OneShotRequestOpenLocationUI::bindParameters() {
    bindStringInput(parameterKeys::LocationName, mLocationName);
    bindBoolInput(parameterKeys::IsNeedOpenUI, mIsNeedOpenUI);
    bindBoolInput(parameterKeys::IsSmallSize, mIsSmallSize);
    bindBoolInput(parameterKeys::IsRequestedByArea, mIsRequestedByArea);
}

void ExecuteCameraSwitchActiveToOwn::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
    bindIntInput(parameterKeys::GameCameraType, mGameCameraType);
}

void ExecuteEventPlayerWarpSafePos::bindParameters() {
    bindBoolInput(parameterKeys::UseUndecidedPos, mUseUndecidedPos);
    bindBoolInput(parameterKeys::IsNoASUpdate, mIsNoASUpdate);
}

void ExecuteGenericWaitFramByPlugWithStepRate::bindParameters() {
    bindIntInput(parameterKeys::Frame, mFrame);
    bindFloatInput(parameterKeys::StepRate, mStepRate);
}

void ExecuteWmSetTime::bindParameters() {
    bindIntInput(parameterKeys::TimeHour, mTimeHour);
    bindIntInput(parameterKeys::TimeMin, mTimeMin);
}

void OneShotAddPreComputedCullingBasePos::bindParameters() {
    bindVectorInput(parameterKeys::AddStartPos, mAddStartPos);
    bindVectorInput(parameterKeys::AddEndPos, mAddEndPos);
}

void OneShotBancRequestBeforehandLoad::bindParameters() {
    bindStringInput(parameterKeys::BancPath, mBancPath);
    bindBoolInput(parameterKeys::IsTargetRetry, mIsTargetRetry);
}

void OneShotChangeCenterOfMassLocal::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindVectorInput(parameterKeys::Position, mPosition);
}

void OneShotEventTriggerPlayerRequestLookAtTheFront::bindParameters() {
    bindBoolInput(parameterKeys::SetNeutral, mSetNeutral);
    bindBoolInput(parameterKeys::IsImmediate, mIsImmediate);
}

void OneShotGenericSetTraverseBasePos::bindParameters() {
    bindVectorInput(parameterKeys::BasePos, mBasePos);
    bindIntInput(parameterKeys::BasePosIndex, mBasePosIndex);
}

void OneShotPlayerSetPreCalcPostBSAResetFlag::bindParameters() {
    bindIntInput(parameterKeys::PreCalcPostBSAResetFlag, mPreCalcPostBSAResetFlag);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotWmSetSunActor::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolInput(parameterKeys::IsSun, mIsSun);
}

void OneshotDynamicEquipmentChangeChemicalTemporaryFlag::bindParameters() {
    bindIntInput(parameterKeys::ChemicalTemporaryFlag, mChemicalTemporaryFlag);
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void OneshotSetOverwriteMaxWindSpeed::bindParameters() {
    bindBoolInput(parameterKeys::IsOverwriteMaxSpeed, mIsOverwriteMaxSpeed);
    bindFloatInput(parameterKeys::MaxWindSpeed, mMaxWindSpeed);
}

void SeqExecuteTransitionPlusMenu::bindParameters() {
    bindIntInput(parameterKeys::FromMenu, mFromMenu);
    bindBoolInput(parameterKeys::IsInputRight, mIsInputRight);
}

}  // namespace game::ai
