#include "game/ai/gameAutoNodeParameters81.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Bool[] = "Bool";
inline constexpr char Boots[] = "Boots";
inline constexpr char CurrentGear[] = "CurrentGear";
inline constexpr char Direction[] = "Direction";
inline constexpr char GameFrameStepRate[] = "GameFrameStepRate";
inline constexpr char GrabObjTypeForAS[] = "GrabObjTypeForAS";
inline constexpr char Index[] = "Index";
inline constexpr char IsClosable[] = "IsClosable";
inline constexpr char IsDisplay[] = "IsDisplay";
inline constexpr char IsDrawnFishingRod[] = "IsDrawnFishingRod";
inline constexpr char IsEnableUseAmiibo[] = "IsEnableUseAmiibo";
inline constexpr char IsEnoughMP[] = "IsEnoughMP";
inline constexpr char IsEquip[] = "IsEquip";
inline constexpr char IsEquipSinkLure[] = "IsEquipSinkLure";
inline constexpr char IsFastLoad[] = "IsFastLoad";
inline constexpr char IsLimited[] = "IsLimited";
inline constexpr char IsPlayingAuto[] = "IsPlayingAuto";
inline constexpr char IsResetInterpolating[] = "IsResetInterpolating";
inline constexpr char IsStable[] = "IsStable";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char Item[] = "Item";
inline constexpr char OptionType[] = "OptionType";
inline constexpr char Pos[] = "Pos";
inline constexpr char PosType[] = "PosType";
inline constexpr char Radius[] = "Radius";
inline constexpr char RestFrame[] = "RestFrame";
inline constexpr char SaveFileIndex[] = "SaveFileIndex";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Type[] = "Type";
inline constexpr char Weather[] = "Weather";
}  // namespace parameterKeys

void QueryNaviGetWaitPositionCenterLeftRight::bindParameters() {
    bindIntOutput(parameterKeys::PosType, mPosType);
}

void QueryNaviIsLockOnCursorFromBottom::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNaviIsWaitPlayerStateDrawnFishingRod::bindParameters() {
    bindBoolOutput(parameterKeys::IsDrawnFishingRod, mIsDrawnFishingRod);
}

void QueryNavmeshGetCharacterRadius::bindParameters() {
    bindFloatOutput(parameterKeys::Radius, mRadius);
}

void QueryOcarinaMgrPlayingAutoNow::bindParameters() {
    bindBoolOutput(parameterKeys::IsPlayingAuto, mIsPlayingAuto);
}

void QueryOwnedHorseHasOwnedHorse::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryOwnedHorseIsOwnedHorseInCurrentScene::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryOwnedHorseIsOwnedHorseValid::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerGetCurrentGrabObjTypeForAS::bindParameters() {
    bindIntOutput(parameterKeys::GrabObjTypeForAS, mGrabObjTypeForAS);
}

void QueryPlayerGetRideTargetPos::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryPlayerGetSelectedBoots::bindParameters() {
    bindIntOutput(parameterKeys::Boots, mBoots);
}

void QueryPlayerGetSelectedItem::bindParameters() {
    bindIntOutput(parameterKeys::Item, mItem);
}

void QueryPlayerHavePlayedPushPullFailEvent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsAbleWarp::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsCameraResetInterpolating::bindParameters() {
    bindBoolOutput(parameterKeys::IsResetInterpolating, mIsResetInterpolating);
}

void QueryPlayerIsEnoughMPFaroreWindWarp::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnoughMP, mIsEnoughMP);
}

void QueryPlayerIsEquipMiniGameItem::bindParameters() {
    bindBoolOutput(parameterKeys::IsEquip, mIsEquip);
}

void QueryPlayerIsEquipSinkLure::bindParameters() {
    bindBoolOutput(parameterKeys::IsEquipSinkLure, mIsEquipSinkLure);
}

void QueryPlayerIsKeepLiftableDoorMove::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsMainActionReaction::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryRagdollReactionIsStable::bindParameters() {
    bindBoolOutput(parameterKeys::IsStable, mIsStable);
}

void QueryWeather::bindParameters() {
    bindIntOutput(parameterKeys::Weather, mWeather);
}

void QueryZeldaNotesSendRupeeResult::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqExecutePorterConnectToNetwork::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqExecutePorterShowAppGuide::bindParameters() {
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void SeqGetPlayerPos::bindParameters() {
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void SeqQueryCheckEnableUseAmiibo::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnableUseAmiibo, mIsEnableUseAmiibo);
}

void SeqQueryGameDataGetManualSaveIndex::bindParameters() {
    bindIntOutput(parameterKeys::Index, mIndex);
}

void SeqQueryGetButtonInputDirection::bindParameters() {
    bindIntOutput(parameterKeys::Direction, mDirection);
}

void SeqQueryGetCurrentActionGuideType::bindParameters() {
    bindIntOutput(parameterKeys::Type, mType);
}

void SeqQueryGetGameFrameStepRate::bindParameters() {
    bindFloatOutput(parameterKeys::GameFrameStepRate, mGameFrameStepRate);
}

void SeqQueryGetIsPlayerRiding::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryGetIsPlayerRidingTargetGearLimited::bindParameters() {
    bindBoolOutput(parameterKeys::IsLimited, mIsLimited);
}

void SeqQueryGetLatestSaveIndex::bindParameters() {
    bindIntOutput(parameterKeys::SaveFileIndex, mSaveFileIndex);
}

void SeqQueryGetPlayerRidingTargetCurrentGear::bindParameters() {
    bindIntOutput(parameterKeys::CurrentGear, mCurrentGear);
}

void SeqQueryGetSelectedOptionType::bindParameters() {
    bindIntOutput(parameterKeys::OptionType, mOptionType);
}

void SeqQueryGetShortCutBGRestFrame::bindParameters() {
    bindFloatOutput(parameterKeys::RestFrame, mRestFrame);
}

void SeqQueryIsClosableLoadListScreen::bindParameters() {
    bindBoolOutput(parameterKeys::IsClosable, mIsClosable);
}

void SeqQueryIsCpuBoostModeFastLoad::bindParameters() {
    bindBoolOutput(parameterKeys::IsFastLoad, mIsFastLoad);
}

void SeqQueryIsDisplayHeartGaugeOnDemo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDisplay, mIsDisplay);
}

}  // namespace game::ai
