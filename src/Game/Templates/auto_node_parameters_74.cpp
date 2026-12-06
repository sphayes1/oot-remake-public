#include "game/ai/gameAutoNodeParameters74.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AreaDistance[] = "AreaDistance";
inline constexpr char AttentionType[] = "AttentionType";
inline constexpr char Bool[] = "Bool";
inline constexpr char CurrentBombchuCompState[] = "CurrentBombchuCompState";
inline constexpr char DoNothingOnFirstUpdatePlayEvent[] = "DoNothingOnFirstUpdatePlayEvent";
inline constexpr char DrawnWaterDepth[] = "DrawnWaterDepth";
inline constexpr char Enable[] = "Enable";
inline constexpr char EventName[] = "EventName";
inline constexpr char EventType[] = "EventType";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char IsContactWater[] = "IsContactWater";
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsProMasterMode[] = "IsProMasterMode";
inline constexpr char IsReject[] = "IsReject";
inline constexpr char IsResultSuccess[] = "IsResultSuccess";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char Label[] = "Label";
inline constexpr char LocalSteeringInput[] = "LocalSteeringInput";
inline constexpr char PauseType[] = "PauseType";
inline constexpr char Position[] = "Position";
inline constexpr char ResetType[] = "ResetType";
inline constexpr char Right[] = "Right";
inline constexpr char RoomID[] = "RoomID";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char Type[] = "Type";
inline constexpr char UICameraState[] = "UICameraState";
inline constexpr char Vector[] = "Vector";
inline constexpr char WaitPositionType[] = "WaitPositionType";
}  // namespace parameterKeys

void QueryNaviAttentionType::bindParameters() {
    bindIntOutput(parameterKeys::AttentionType, mAttentionType);
}

void QueryNaviGetWaitPositionOffsetType::bindParameters() {
    bindIntOutput(parameterKeys::Type, mType);
}

void QueryShopGetPlayerPos::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void OneShotHorseSetEnableCheckMoveToTargetArea::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotQuadrupedRequestEvent::bindParameters() {
    bindIntInput(parameterKeys::EventType, mEventType);
}

void QueryLODGetAreaDistance::bindParameters() {
    bindIntOutput(parameterKeys::AreaDistance, mAreaDistance);
}

void QueryPhysicsIsHitSand::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryReceiveTimerBombSuckedMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteShopItemPutInPouch::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotDeathSetIsRejectAllDeathReasons::bindParameters() {
    bindBoolInput(parameterKeys::IsReject, mIsReject);
}

void OneShotNaviSetWaitPositionType::bindParameters() {
    bindIntInput(parameterKeys::WaitPositionType, mWaitPositionType);
}

void SeqExecuteResetGameData::bindParameters() {
    bindIntInput(parameterKeys::ResetType, mResetType);
}

void SeqOneShotRequestPause::bindParameters() {
    bindStringInput(parameterKeys::PauseType, mPauseType);
}

void ExecuteUpdateBombchuBoneModifier::bindParameters() {
    bindIntInput(parameterKeys::CurrentBombchuCompState, mCurrentBombchuCompState);
}

void SeqQueryIsProMasterMode::bindParameters() {
    bindBoolOutput(parameterKeys::IsProMasterMode, mIsProMasterMode);
}

void QueryGetDungeonRoomID::bindParameters() {
    bindIntOutput(parameterKeys::RoomID, mRoomID);
}

void QueryGetCurrentGameBancParam::bindParameters() {
    bindObjectOutput(parameterKeys::GameBancParam, mGameBancParam);
}

void SeqExecuteLoadAndOpenScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void SeqOneShotSetUICameraState::bindParameters() {
    bindIntInput(parameterKeys::UICameraState, mUICameraState);
}

void SeqOneShotUnloadScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void QueryNaviIsLookAtPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsBuringWithNextFrame::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteOcarinaPointBeforehandLoadEventRequestRegister::bindParameters() {
    bindBoolOutput(parameterKeys::IsResultSuccess, mIsResultSuccess);
}

void SeqOneShotPrintLoadLapTimeForPatrol::bindParameters() {
    bindStringInput(parameterKeys::Label, mLabel);
}

void ExceutePathFindingSetLocalSteering::bindParameters() {
    bindVectorInput(parameterKeys::LocalSteeringInput, mLocalSteeringInput);
}

void OneShotChangeEnableCalcSkipRescue::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotSetStrayDogTakenAwayDisableAll::bindParameters() {
    bindStringInput(parameterKeys::KeyName, mKeyName);
}

void QueryBSAInterruptSeqSettingsDrawnSettings::bindParameters() {
    bindFloatOutput(parameterKeys::DrawnWaterDepth, mDrawnWaterDepth);
}

void QueryHorseHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorGetRightDir::bindParameters() {
    bindVectorOutput(parameterKeys::Right, mRight);
}

void ExecuteEventPerformerTemporarilyControllableCamera::bindParameters() {
    bindBoolInput(parameterKeys::DoNothingOnFirstUpdatePlayEvent, mDoNothingOnFirstUpdatePlayEvent);
}

void ExecutePlayerOutBottle::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void OneShotActiveCameraAlphaChangeEnable::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void OneShotHorseSetForceDisableClampGravitySpeedDisplacement::bindParameters() {
    bindBoolInput(parameterKeys::IsDisable, mIsDisable);
}

void OneShotQuadrupedChangeEnableAttackBehavior::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotQuadrupedSetIsObey::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotRidableSetEnableRideAttention::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void SeqOneShotSetDisableEventRequest::bindParameters() {
    bindBoolInput(parameterKeys::IsDisable, mIsDisable);
}

void SeqQueryGetCurrentGameBancParam::bindParameters() {
    bindObjectOutput(parameterKeys::GameBancParam, mGameBancParam);
}

void QueryChemicalContactWater::bindParameters() {
    bindBoolOutput(parameterKeys::IsContactWater, mIsContactWater);
}

}  // namespace game::ai
