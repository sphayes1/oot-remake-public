#include "game/ai/gameAutoNodeParameters72.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionType[] = "ActionType";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char Bool[] = "Bool";
inline constexpr char CanAwake[] = "CanAwake";
inline constexpr char DisplayType[] = "DisplayType";
inline constexpr char DistanceSuccess[] = "DistanceSuccess";
inline constexpr char EquippmentState[] = "EquippmentState";
inline constexpr char FormChangeKey[] = "FormChangeKey";
inline constexpr char ForwardDirY[] = "ForwardDirY";
inline constexpr char Gear[] = "Gear";
inline constexpr char GreetType[] = "GreetType";
inline constexpr char Index[] = "Index";
inline constexpr char IsDrawn[] = "IsDrawn";
inline constexpr char IsInterest[] = "IsInterest";
inline constexpr char IsRequestingPath[] = "IsRequestingPath";
inline constexpr char IsShieldEquipped[] = "IsShieldEquipped";
inline constexpr char Key[] = "Key";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char Num[] = "Num";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SelectItemPos[] = "SelectItemPos";
inline constexpr char ShootableState[] = "ShootableState";
inline constexpr char TerrorTargetPos[] = "TerrorTargetPos";
inline constexpr char Time[] = "Time";
inline constexpr char Vector[] = "Vector";
inline constexpr char WordTypePlusVariation[] = "WordTypePlusVariation";
inline constexpr char emotion[] = "emotion";
inline constexpr char isRailMove[] = "isRailMove";
}  // namespace parameterKeys

void OneShotAIScheduleOverWriteActionType::bindParameters() {
    bindIntInput(parameterKeys::ActionType, mActionType);
}

void OneShotQuadrupedOverwriteCurrentGear::bindParameters() {
    bindIntInput(parameterKeys::Gear, mGear);
}

void QueryShootableGetState::bindParameters() {
    bindIntOutput(parameterKeys::ShootableState, mShootableState);
}

void QueryAIScheduleIsGetUpWhenTalk::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsGetForwardDirY::bindParameters() {
    bindVectorOutput(parameterKeys::ForwardDirY, mForwardDirY);
}

void QueryAIScheduleGetRoamWaitTime::bindParameters() {
    bindFloatOutput(parameterKeys::Time, mTime);
}

void OneShotAIScheduleSetRailMoveReverse::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleGetGreetType::bindParameters() {
    bindIntOutput(parameterKeys::GreetType, mGreetType);
}

void QueryBSAIsRequestedGuard::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqOneShotSetPouchActorDisplayType::bindParameters() {
    bindIntInput(parameterKeys::DisplayType, mDisplayType);
}

void QueryEquipmentHasShieldEquipped::bindParameters() {
    bindBoolOutput(parameterKeys::IsShieldEquipped, mIsShieldEquipped);
}

void QueryGetEmotion::bindParameters() {
    bindIntOutput(parameterKeys::emotion, memotion);
}

void ExecuteOpenScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void BokoblinActionWalkbackwardsModule::bindParameters() {
    bindFloatSetting(parameterKeys::DistanceSuccess, mDistanceSuccess);
}

void ExecuteAIScheduleSetIsArrived::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void QueryRRCGetMainBodyPos::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void OneShotASChangeDisableModelMorph::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotBSAChangeForm::bindParameters() {
    bindStringInput(parameterKeys::FormChangeKey, mFormChangeKey);
}

void ExecuteWaitCloseAndUnloadScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void ExecuteNaviSetIsArrived::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void ExecuteCloseScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void OneShotEmitNpcVoice::bindParameters() {
    bindStringInput(parameterKeys::WordTypePlusVariation, mWordTypePlusVariation);
}

void QueryPhysicsCctGetAngularVelocityRps::bindParameters() {
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryAIScheduleGetEquipmentState::bindParameters() {
    bindIntOutput(parameterKeys::EquippmentState, mEquippmentState);
}

void QueryAIScheduleUseDefaultInterruptDamageAction::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsMaxCurrentMoney::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetCurrentCurrencyAccordingToShop::bindParameters() {
    bindIntOutput(parameterKeys::Num, mNum);
}

void QueryPathfindingIsRequestingPathNoError::bindParameters() {
    bindBoolOutput(parameterKeys::IsRequestingPath, mIsRequestingPath);
}

void OneShotShopItemSendSoldOutMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void QueryAIScheduleGetEmotion::bindParameters() {
    bindIntOutput(parameterKeys::emotion, memotion);
}

void QueryAIScheduleGetTerrorTargetPos::bindParameters() {
    bindVectorOutput(parameterKeys::TerrorTargetPos, mTerrorTargetPos);
}

void QueryAIScheduleHaveTalkEventRelated::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleIsRailMove::bindParameters() {
    bindBoolOutput(parameterKeys::isRailMove, misRailMove);
}

void QueryNpcEquipedDrawnInCowerTurn::bindParameters() {
    bindBoolOutput(parameterKeys::IsDrawn, mIsDrawn);
}

void ExecuteWaitShopBuyScreenDecideGoodsInput::bindParameters() {
    bindVectorOutput(parameterKeys::SelectItemPos, mSelectItemPos);
}

void QueryAIScheduleGetCanAwake::bindParameters() {
    bindBoolOutput(parameterKeys::CanAwake, mCanAwake);
}

void QueryAIScheduleIsBalloonMessageDisplayRestrictionSpecialEntry::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotClearAllExcludeGameDataInOrderedBranch::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void OneShotNaviRequestBallonMessage::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
}

void OneShotRequestTerrorGenericBalloonMessage::bindParameters() {
    bindBoolInput(parameterKeys::IsInterest, mIsInterest);
}

}  // namespace game::ai
