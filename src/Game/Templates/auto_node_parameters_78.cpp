#include "game/ai/gameAutoNodeParameters78.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char Actor[] = "Actor";
inline constexpr char Bool[] = "Bool";
inline constexpr char Enable[] = "Enable";
inline constexpr char HeadArmor[] = "HeadArmor";
inline constexpr char HelloType[] = "HelloType";
inline constexpr char HitType[] = "HitType";
inline constexpr char InactiveReason[] = "InactiveReason";
inline constexpr char IsBCancel[] = "IsBCancel";
inline constexpr char IsCalcIteration[] = "IsCalcIteration";
inline constexpr char IsCreateChildPlayer[] = "IsCreateChildPlayer";
inline constexpr char IsForbidHitStop[] = "IsForbidHitStop";
inline constexpr char IsFree[] = "IsFree";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsIgnoreMasterSword[] = "IsIgnoreMasterSword";
inline constexpr char IsLowPriority[] = "IsLowPriority";
inline constexpr char IsRemainingTimeWithinSeconds[] = "IsRemainingTimeWithinSeconds";
inline constexpr char IsRestartGameSafety[] = "IsRestartGameSafety";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsWaitBaseProcRequestEmpty[] = "IsWaitBaseProcRequestEmpty";
inline constexpr char LifetimeGroup[] = "LifetimeGroup";
inline constexpr char MelodyType[] = "MelodyType";
inline constexpr char Mode[] = "Mode";
inline constexpr char PlayMode[] = "PlayMode";
inline constexpr char Position[] = "Position";
inline constexpr char PouchPlayerActor[] = "PouchPlayerActor";
inline constexpr char ResidentEventListPath[] = "ResidentEventListPath";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScarecrowType[] = "ScarecrowType";
inline constexpr char SubActionStatus[] = "SubActionStatus";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char WaitState[] = "WaitState";
}  // namespace parameterKeys

void QueryIsUpdatingByEventAction::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLureIsNormalLure::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMelodyTypeForNormal::bindParameters() {
    bindIntOutput(parameterKeys::MelodyType, mMelodyType);
}

void QueryNaviIsInvalidNaviChat::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsIsHittingGround::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryPlayerGetHookshotHitType::bindParameters() {
    bindIntOutput(parameterKeys::HitType, mHitType);
}

void QueryPlayerGetSelectedHeadArmor::bindParameters() {
    bindIntOutput(parameterKeys::HeadArmor, mHeadArmor);
}

void QueryPlayerIsEquipStateDrawnAny::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryWarpMgrCanUseFaroreWind::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void SeqQueryGetChallengeMenuMode::bindParameters() {
    bindIntOutput(parameterKeys::Mode, mMode);
}

void SeqQueryGetOcarinaPlayMode::bindParameters() {
    bindIntOutput(parameterKeys::PlayMode, mPlayMode);
}

void SeqQueryIsRemainingTimeWithinSeconds::bindParameters() {
    bindBoolOutput(parameterKeys::IsRemainingTimeWithinSeconds, mIsRemainingTimeWithinSeconds);
}

void SeqQueryOcarinaPerformanceResultIsNoResult::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteActorChangeScale::bindParameters() {
    bindFloatInput(parameterKeys::Scale, mScale);
}

void ExecuteEventPlayerTalk::bindParameters() {
    bindIntInput(parameterKeys::HelloType, mHelloType);
}

void ExecuteEventPlayerUnequip::bindParameters() {
    bindBoolInput(parameterKeys::IsIgnoreMasterSword, mIsIgnoreMasterSword);
}

void ExecuteGossipStoneOverwriteHitStop::bindParameters() {
    bindBoolSetting(parameterKeys::IsForbidHitStop, mIsForbidHitStop);
}

void ExecuteScarecrowPlayAuto::bindParameters() {
    bindIntInput(parameterKeys::ScarecrowType, mScarecrowType);
}

void ExexutePlayerPlayOcarina::bindParameters() {
    bindBoolInput(parameterKeys::IsFree, mIsFree);
}

void OneShotClothControllerReset::bindParameters() {
    bindBoolInput(parameterKeys::IsCalcIteration, mIsCalcIteration);
}

void OneShotEventPlayerSetEnableSurfaceVelocity::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotNaviSetWaitPos::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
}

void OneShotPlayerOffSubActionStatus::bindParameters() {
    bindIntInput(parameterKeys::SubActionStatus, mSubActionStatus);
}

void OneShotReactionControllerActivate::bindParameters() {
    bindIntInput(parameterKeys::InactiveReason, mInactiveReason);
}

void OneShotReactionControllerDeactivate::bindParameters() {
    bindIntInput(parameterKeys::InactiveReason, mInactiveReason);
}

void OneShotSetDropActiveOrDeactive::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotShowItemPlayAS::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
}

void QueryPlayerGetOcarinaReplaceEventTargetTransceiverID::bindParameters() {
    bindObjectOutput(parameterKeys::TransceiverID, mTransceiverID);
}

void QueryShootableGetCreatorActor::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void SeqExecuteAutoSaveMgrLastGameOverSave::bindParameters() {
    bindBoolInput(parameterKeys::IsRestartGameSafety, mIsRestartGameSafety);
}

void SeqExecuteSceneRequestCreateResidentActors::bindParameters() {
    bindBoolInput(parameterKeys::IsCreateChildPlayer, mIsCreateChildPlayer);
}

void SeqExecuteSetSequenceCalcSystem::bindParameters() {
    bindBoolInput(parameterKeys::IsLowPriority, mIsLowPriority);
}

void SeqExecuteWaitBootupBackgroundWorkMgr::bindParameters() {
    bindIntInput(parameterKeys::WaitState, mWaitState);
}

void SeqExecuteWaitCreateActor::bindParameters() {
    bindBoolInput(parameterKeys::IsWaitBaseProcRequestEmpty, mIsWaitBaseProcRequestEmpty);
}

void SeqOneShotActivateCulling::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void SeqOneShotCreatePouchPlayer::bindParameters() {
    bindStringInput(parameterKeys::PouchPlayerActor, mPouchPlayerActor);
}

void SeqOneShotDoBeforeCloseShortCut::bindParameters() {
    bindBoolInput(parameterKeys::IsBCancel, mIsBCancel);
}

void SeqOneShotEnable3DLayerBgOnly::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void SeqOneShotGenericStartLoadGlobalResidentEvent::bindParameters() {
    bindStringInput(parameterKeys::ResidentEventListPath, mResidentEventListPath);
}

void SeqOneShotLoadScreenByLifetimeGroup::bindParameters() {
    bindStringInput(parameterKeys::LifetimeGroup, mLifetimeGroup);
}

}  // namespace game::ai
