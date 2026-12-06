#include "game/ai/gameAutoNodeParameters76.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AlignedSpeed[] = "AlignedSpeed";
inline constexpr char Bool[] = "Bool";
inline constexpr char DisplayMode[] = "DisplayMode";
inline constexpr char Error[] = "Error";
inline constexpr char Flag[] = "Flag";
inline constexpr char GameSafetySetting[] = "GameSafetySetting";
inline constexpr char HasComponent[] = "HasComponent";
inline constexpr char IsClosable[] = "IsClosable";
inline constexpr char IsDisplay[] = "IsDisplay";
inline constexpr char IsFade[] = "IsFade";
inline constexpr char IsProcIfShutterEnemy[] = "IsProcIfShutterEnemy";
inline constexpr char IsSwiftAttack[] = "IsSwiftAttack";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVisiblePointerUIMasterMode[] = "IsVisiblePointerUIMasterMode";
inline constexpr char IsWarp[] = "IsWarp";
inline constexpr char Item[] = "Item";
inline constexpr char Layer[] = "Layer";
inline constexpr char MoveState[] = "MoveState";
inline constexpr char Offset[] = "Offset";
inline constexpr char PerceptionEmitAffinity[] = "PerceptionEmitAffinity";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char ScriptPath[] = "ScriptPath";
inline constexpr char SequenceType[] = "SequenceType";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void QueryIsOnFaceNavimesh::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableRockHasContactBreak::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryQuadrupedIsInAutoStopAndTurn::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteEventNaviTurnAndLook::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecutePhysicsMainRigidBodyChangeCenterOfMassLocal::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotAffiliationChangePreCalcOnly::bindParameters() {
    bindIntInput(parameterKeys::PerceptionEmitAffinity, mPerceptionEmitAffinity);
}

void OneShotEffectCameraImprovedAccuracySet::bindParameters() {
    bindBoolInput(parameterKeys::Flag, mFlag);
}

void OneShotSetNoResetFlagStopUpdateSelectedItem::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneshotEnterGameSafetySection::bindParameters() {
    bindStringInput(parameterKeys::GameSafetySetting, mGameSafetySetting);
}

void OneshotLeaveGameSafetySection::bindParameters() {
    bindBoolInput(parameterKeys::IsProcIfShutterEnemy, mIsProcIfShutterEnemy);
}

void SeqExecuteCloseScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void SeqExecuteLuaScript::bindParameters() {
    bindStringInput(parameterKeys::ScriptPath, mScriptPath);
}

void SeqOneShotEmitAppError::bindParameters() {
    bindStringInput(parameterKeys::Error, mError);
}

void SeqOneShotSetDisplayPlayerStatusWithoutHeartGauge::bindParameters() {
    bindBoolInput(parameterKeys::IsDisplay, mIsDisplay);
}

void SeqOneShotSetSLinkPropertyOverlaySequenceType::bindParameters() {
    bindIntInput(parameterKeys::SequenceType, mSequenceType);
}

void SeqOneShotSetValidAutoSave::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void ExecutePathfindingAddNonAvoidTargetTargetActor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void QueryAIScheduleIsNeedCalcInLOD::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryChemicalIsContactPlayerEmitChemicalElement::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryHorseHasToReturnToSafePos::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryHorseIsHittingAirWallCheckStuckWhenCalled::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryRidableHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::HasComponent, mHasComponent);
}

void ExecuteChangeCharaconLayer::bindParameters() {
    bindIntInput(parameterKeys::Layer, mLayer);
}

void OneShotActorSleepThis::bindParameters() {
    bindBoolSetting(parameterKeys::IsFade, mIsFade);
}

void OneShotGenericFarDeleteThisActor::bindParameters() {
    bindBoolSetting(parameterKeys::IsFade, mIsFade);
}

void OneShotPerceptionSightExtensionOffset::bindParameters() {
    bindVectorInput(parameterKeys::Offset, mOffset);
}

void ExecuteSkulltulaGoldAppearWarp::bindParameters() {
    bindBoolOutput(parameterKeys::IsWarp, mIsWarp);
}

void QueryBSAIsTransitionDesiredAnyReason::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryHorseHasToBeginSwim::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotGameBalanceSetSwiftAttack::bindParameters() {
    bindBoolInput(parameterKeys::IsSwiftAttack, mIsSwiftAttack);
}

void OneShotPhysicsCctSetAlignedGravity::bindParameters() {
    bindFloatInput(parameterKeys::AlignedSpeed, mAlignedSpeed);
}

void QueryCharacterControllerGetMoveState::bindParameters() {
    bindIntOutput(parameterKeys::MoveState, mMoveState);
}

void QueryIsNaviHint::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryOcarinaPerformanceResultIsFailure::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryOcarinaPerformanceResultIsSuccess::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerGetUsingItem::bindParameters() {
    bindIntOutput(parameterKeys::Item, mItem);
}

void QueryVolumeStatsIsInDungeonRoom::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryGetOcarinaDisplayMode::bindParameters() {
    bindIntOutput(parameterKeys::DisplayMode, mDisplayMode);
}

void SeqQueryIsClosableMinusMenuByBbutton::bindParameters() {
    bindBoolOutput(parameterKeys::IsClosable, mIsClosable);
}

void SeqQueryIsVisiblePointerUIMasterMode::bindParameters() {
    bindBoolOutput(parameterKeys::IsVisiblePointerUIMasterMode, mIsVisiblePointerUIMasterMode);
}

}  // namespace game::ai
