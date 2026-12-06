#include "game/ai/gameAutoNodeParameters94.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AutoDis[] = "AutoDis";
inline constexpr char Bool[] = "Bool";
inline constexpr char BurnCount[] = "BurnCount";
inline constexpr char ChoiceNum[] = "ChoiceNum";
inline constexpr char F32[] = "F32";
inline constexpr char GetCount[] = "GetCount";
inline constexpr char HasPerceptionReceiver[] = "HasPerceptionReceiver";
inline constexpr char HasShootable[] = "HasShootable";
inline constexpr char IsAIDriven[] = "IsAIDriven";
inline constexpr char IsDamage[] = "IsDamage";
inline constexpr char IsDispDebugInfo[] = "IsDispDebugInfo";
inline constexpr char IsValue[] = "IsValue";
inline constexpr char Life[] = "Life";
inline constexpr char MaximumIntervalFrame[] = "MaximumIntervalFrame";
inline constexpr char Nature[] = "Nature";
inline constexpr char NeedAccelerate[] = "NeedAccelerate";
inline constexpr char PerformerCurrentState[] = "PerformerCurrentState";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char ReceivedMessage[] = "ReceivedMessage";
inline constexpr char RidableActorLink[] = "RidableActorLink";
inline constexpr char S32[] = "S32";
inline constexpr char ShadowAlpha[] = "ShadowAlpha";
inline constexpr char Type[] = "Type";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char isInterrupt[] = "isInterrupt";
}  // namespace parameterKeys

void QueryGameBalanceIsInstantIntarvel::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGameBalanceIsSwiftAttacking::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGameModelControllerGetDirtEffectRatio::bindParameters() {
    bindFloatOutput(parameterKeys::Ratio, mRatio);
}

void QueryGameModelControllerGetShadowAlpha::bindParameters() {
    bindFloatOutput(parameterKeys::ShadowAlpha, mShadowAlpha);
}

void QueryGameModelCtrolGetModelAlpha::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryGanonCastleShutterMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGanondorfCommonCalcRallyNum::bindParameters() {
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryGanondorfLightBallIsGrace::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGenericGetGfxFocusInfo::bindParameters() {
    bindFloatOutput(parameterKeys::AutoDis, mAutoDis);
}

void QueryGenericGetMaximumIntervalFrame::bindParameters() {
    bindIntOutput(parameterKeys::MaximumIntervalFrame, mMaximumIntervalFrame);
}

void QueryGetBlackboardReceivedMessage::bindParameters() {
    bindIntOutput(parameterKeys::ReceivedMessage, mReceivedMessage);
}

void QueryGetChemicalBurnCount::bindParameters() {
    bindFloatOutput(parameterKeys::BurnCount, mBurnCount);
}

void QueryGetCurrentArrowNum::bindParameters() {
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryGetHountedWastelandOutAreaTimeRatio::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryGetHountedWastelandOutAreaType::bindParameters() {
    bindIntOutput(parameterKeys::Type, mType);
}

void QueryGetInternalDamageData::bindParameters() {
    bindBoolOutput(parameterKeys::IsDamage, mIsDamage);
}

void QueryGetLastInternalDamageIsDamagedFromPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetLastMessageDialogChoiceNumberResult::bindParameters() {
    bindIntOutput(parameterKeys::ChoiceNum, mChoiceNum);
}

void QueryGetLatestSaveIndex::bindParameters() {
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryGetLife::bindParameters() {
    bindIntOutput(parameterKeys::Life, mLife);
}

void QueryGetOcarinaSongDisappearSec::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryGetPlayerStatusIsActiveGlassTruth::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetRailInfoFromRidingHorse::bindParameters() {
    bindBoolOutput(parameterKeys::NeedAccelerate, mNeedAccelerate);
}

void QueryGetRidableActorLink::bindParameters() {
    bindObjectOutput(parameterKeys::RidableActorLink, mRidableActorLink);
}

void QueryGetSilverTokenCount::bindParameters() {
    bindIntOutput(parameterKeys::GetCount, mGetCount);
}

void QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState::bindParameters() {
    bindIntOutput(parameterKeys::PerformerCurrentState, mPerformerCurrentState);
}

void QueryGossipStoneDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsAIDriven, mIsAIDriven);
}

void QueryGrabObjectIsChangeSaddleOffsetTiming::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGroundEdgeUnstuckerGetLastVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
}

void QueryHasPerceptionReceiverComponent::bindParameters() {
    bindBoolOutput(parameterKeys::HasPerceptionReceiver, mHasPerceptionReceiver);
}

void QueryHasShootableComponent::bindParameters() {
    bindBoolOutput(parameterKeys::HasShootable, mHasShootable);
}

void QueryHorseGetNatureType::bindParameters() {
    bindIntOutput(parameterKeys::Nature, mNature);
}

void QueryHorseHasCurrentAIScheduleTargetAnchor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryInterestSpotActorDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispDebugInfo, mIsDispDebugInfo);
}

void QueryIsBadConditionAll::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsBongoBongoFrozenOpenEye::bindParameters() {
    bindBoolOutput(parameterKeys::IsValue, mIsValue);
}

void QueryIsBongoBongoParentIntterupt::bindParameters() {
    bindBoolOutput(parameterKeys::isInterrupt, misInterrupt);
}

void QueryIsCreatedByHotReload::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsDamageTypeBomb::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsDamagedFromSageFromExternalDamageCalculator::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
