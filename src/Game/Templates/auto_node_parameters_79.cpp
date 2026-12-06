#include "game/ai/gameAutoNodeParameters79.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionGuideType[] = "ActionGuideType";
inline constexpr char Bool[] = "Bool";
inline constexpr char BtnArrangementType[] = "BtnArrangementType";
inline constexpr char CuccoDuckingFlag[] = "CuccoDuckingFlag";
inline constexpr char DensityForBuoyancy[] = "DensityForBuoyancy";
inline constexpr char Enable[] = "Enable";
inline constexpr char EventName[] = "EventName";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char FireElementPos[] = "FireElementPos";
inline constexpr char Int[] = "Int";
inline constexpr char IsAfterLoading[] = "IsAfterLoading";
inline constexpr char IsAppear[] = "IsAppear";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsOnMovingElevator[] = "IsOnMovingElevator";
inline constexpr char IsRequestable[] = "IsRequestable";
inline constexpr char IsSpreadSupportActive[] = "IsSpreadSupportActive";
inline constexpr char IsTryTurnToActorEvenIfActorExists[] = "IsTryTurnToActorEvenIfActorExists";
inline constexpr char IsUsed[] = "IsUsed";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char Key[] = "Key";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char LocationName[] = "LocationName";
inline constexpr char MapIconType[] = "MapIconType";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char Name[] = "Name";
inline constexpr char OverwriteIndex[] = "OverwriteIndex";
inline constexpr char Position[] = "Position";
inline constexpr char SubDeathReason[] = "SubDeathReason";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void SeqOneShotOpenScenery::bindParameters() {
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void SeqOneShotPlacementMgrTryTurnToActorEventIfActorExists::bindParameters() {
    bindBoolInput(parameterKeys::IsTryTurnToActorEvenIfActorExists, mIsTryTurnToActorEvenIfActorExists);
}

void SeqOneShotRequestOpenActionGuide::bindParameters() {
    bindIntInput(parameterKeys::ActionGuideType, mActionGuideType);
}

void SeqOneShotRequestRestartMonitorRecord::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void SeqOneShotResetPlayerStatus::bindParameters() {
    bindBoolInput(parameterKeys::IsAfterLoading, mIsAfterLoading);
}

void SeqOneShotSetBancLoadingInfoForPlayReport::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void SeqOneShotSetClothCenter::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
}

void SeqOneShotSetEnableDynamicSSAO::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void SeqOneShotSetEnableModelSceneXluPass::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void SeqOneShotSetSLinkPropertyTitleBtnArrangementType::bindParameters() {
    bindIntInput(parameterKeys::BtnArrangementType, mBtnArrangementType);
}

void SeqOneShotSetVisibleBoxCursor::bindParameters() {
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void SetOneShotSetRequestableSimpleInfo::bindParameters() {
    bindBoolInput(parameterKeys::IsRequestable, mIsRequestable);
}

void QueryIsCompleteGoldToken::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryPhysicsIsSpreadSupportActive::bindParameters() {
    bindBoolOutput(parameterKeys::IsSpreadSupportActive, mIsSpreadSupportActive);
}

void ExecuteRagdollChangeLayer::bindParameters() {
    bindIntInput(parameterKeys::LayerEntity, mLayerEntity);
}

void ExecuteSkulltulaCharaBlockBody::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotPerceptionPauseUpdateSightMtx::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void OneShotRequestMapMenu::bindParameters() {
    bindIntInput(parameterKeys::MapIconType, mMapIconType);
}

void OneShotRequestUnregisterLocation::bindParameters() {
    bindStringInput(parameterKeys::LocationName, mLocationName);
}

void ExecutePlayerCameraEventDefaultAIBase::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
}

void QueryChemicalFireElementPos::bindParameters() {
    bindVectorOutput(parameterKeys::FireElementPos, mFireElementPos);
}

void QueryGetRandomBool::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OperateBoolCount_80d83db0::bindParameters() {
    bindIntOutput(parameterKeys::Int, mInt);
}

void ExecuteControlFakeCuccoSLinkUserInstanceSleep::bindParameters() {
    bindBoolInput(parameterKeys::CuccoDuckingFlag, mCuccoDuckingFlag);
}

void ExecuteMimiclyEnemyShadowAlpha::bindParameters() {
    bindBoolInput(parameterKeys::IsAppear, mIsAppear);
}

void OneShotEventPerformerRequestEventByEventName::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void OneShotGroupBattleMessageClient::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void OneShotSetDensityForBuoyancy::bindParameters() {
    bindFloatInput(parameterKeys::DensityForBuoyancy, mDensityForBuoyancy);
}

void OneShotEventSendMessageToPlayer::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void GetNextLinearVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryIsRupeeMax::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void AutoParamNode_80dbfac0::bindParameters() {
    bindIntInput(parameterKeys::SubDeathReason, mSubDeathReason);
}

void OneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotPhysicsMatterRigidBodyChangeSubLayerEntity::bindParameters() {
    bindIntInput(parameterKeys::SubLayerEntity, mSubLayerEntity);
}

void OneShotScrubBusinessWriteGameDataLeastItemName::bindParameters() {
    bindIntInput(parameterKeys::OverwriteIndex, mOverwriteIndex);
}

void OneShotDungeonUseSmallKey::bindParameters() {
    bindBoolOutput(parameterKeys::IsUsed, mIsUsed);
}

void QueryBancChangeIsLoaded::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBancLoadMgrIsStable::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBancParamIsDreamWorld::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryBlueFishOnMovingElevator::bindParameters() {
    bindBoolOutput(parameterKeys::IsOnMovingElevator, mIsOnMovingElevator);
}

}  // namespace game::ai
