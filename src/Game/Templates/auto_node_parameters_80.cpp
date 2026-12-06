#include "game/ai/gameAutoNodeParameters80.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Bool[] = "Bool";
inline constexpr char DisplayType[] = "DisplayType";
inline constexpr char Exist[] = "Exist";
inline constexpr char ExtensionMessageId[] = "ExtensionMessageId";
inline constexpr char IsAbyss[] = "IsAbyss";
inline constexpr char IsConnecting[] = "IsConnecting";
inline constexpr char IsEventSkipedMostRecent[] = "IsEventSkipedMostRecent";
inline constexpr char IsInDungeon[] = "IsInDungeon";
inline constexpr char IsOnGround[] = "IsOnGround";
inline constexpr char IsRagdollDeadDown[] = "IsRagdollDeadDown";
inline constexpr char IsRagdollStable[] = "IsRagdollStable";
inline constexpr char IsRecommendedMelody[] = "IsRecommendedMelody";
inline constexpr char IsTalkCameraAndInterpolationEnd[] = "IsTalkCameraAndInterpolationEnd";
inline constexpr char LiftGrade[] = "LiftGrade";
inline constexpr char Menu[] = "Menu";
inline constexpr char MiniGameFailureReason[] = "MiniGameFailureReason";
inline constexpr char NaviHelpHeaderType[] = "NaviHelpHeaderType";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char SmallKeyNum[] = "SmallKeyNum";
inline constexpr char StandUpType[] = "StandUpType";
inline constexpr char State[] = "State";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TotalGetSmallKeyNum[] = "TotalGetSmallKeyNum";
}  // namespace parameterKeys

void QueryBoomerangIsContactEntityEnemy::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBoomerangIsSameRoomPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCheckForRecordingPierre::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCheckPorterSendRupeeLimit::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDungeonGetNaviHelpHeaderType::bindParameters() {
    bindIntOutput(parameterKeys::NaviHelpHeaderType, mNaviHelpHeaderType);
}

void QueryDungeonGetSmallKeyNum::bindParameters() {
    bindIntOutput(parameterKeys::SmallKeyNum, mSmallKeyNum);
}

void QueryDungeonGetTotalGetSmallKeyNum::bindParameters() {
    bindIntOutput(parameterKeys::TotalGetSmallKeyNum, mTotalGetSmallKeyNum);
}

void QueryDungeonIsGetBossKey::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDungeonIsGetCompass::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDungeonIsGetMap::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDungeonIsInDungeon::bindParameters() {
    bindBoolOutput(parameterKeys::IsInDungeon, mIsInDungeon);
}

void QueryEquipmentIsEquiped::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserTryGetHookshotHookState::bindParameters() {
    bindIntOutput(parameterKeys::State, mState);
}

void QueryEventPlayerCheckStandUpType::bindParameters() {
    bindIntOutput(parameterKeys::StandUpType, mStandUpType);
}

void QueryExistEventStarter::bindParameters() {
    bindBoolOutput(parameterKeys::Exist, mExist);
}

void QueryGenericIsEventSkipedMostRecent::bindParameters() {
    bindBoolOutput(parameterKeys::IsEventSkipedMostRecent, mIsEventSkipedMostRecent);
}

void QueryGenericIsPlayerCameraEventAfterConnecting::bindParameters() {
    bindBoolOutput(parameterKeys::IsConnecting, mIsConnecting);
}

void QueryGenericIsTalkCameraAndInterpolationEnd::bindParameters() {
    bindBoolOutput(parameterKeys::IsTalkCameraAndInterpolationEnd, mIsTalkCameraAndInterpolationEnd);
}

void QueryGetCameraForwardDir::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryGetCurrentMenu::bindParameters() {
    bindIntOutput(parameterKeys::Menu, mMenu);
}

void QueryGetMenuActorDisplayType::bindParameters() {
    bindIntOutput(parameterKeys::DisplayType, mDisplayType);
}

void QueryGetMiniGameFailureReason::bindParameters() {
    bindIntOutput(parameterKeys::MiniGameFailureReason, mMiniGameFailureReason);
}

void QueryGetSpeakerPos::bindParameters() {
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryHookshotIsHitEntity::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsAnyDependency::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsAttentionLockOnNavi::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsCurrentSceneEnableRide::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsNaviAreaHint::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsNaviAttentionEqualEventStarter::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsPlayerAbyssForEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsAbyss, mIsAbyss);
}

void QueryIsPlayerOnGroundForEvent_80de7070::bindParameters() {
    bindBoolOutput(parameterKeys::IsOnGround, mIsOnGround);
}

void QueryIsPlayerRagdollStableForEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsRagdollStable, mIsRagdollStable);
}

void QueryIsPlayerRagollDeadDownForEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsRagdollDeadDown, mIsRagdollDeadDown);
}

void QueryIsRecommendedMelody::bindParameters() {
    bindBoolOutput(parameterKeys::IsRecommendedMelody, mIsRecommendedMelody);
}

void QueryIsSomeSafetyProcessing::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLifterGetLiftGrade::bindParameters() {
    bindIntOutput(parameterKeys::LiftGrade, mLiftGrade);
}

void QueryLifterIsEnableRequestPuttingAway::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNaviGetExtensionMessageId::bindParameters() {
    bindIntOutput(parameterKeys::ExtensionMessageId, mExtensionMessageId);
}

void QueryNaviGetPosGameOver::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryNaviGetPosTreasureboxSmall::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

}  // namespace game::ai
