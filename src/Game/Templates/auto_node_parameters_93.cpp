#include "game/ai/gameAutoNodeParameters93.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActorCount[] = "ActorCount";
inline constexpr char Bool[] = "Bool";
inline constexpr char CurGear[] = "CurGear";
inline constexpr char Direction[] = "Direction";
inline constexpr char Distance[] = "Distance";
inline constexpr char GroundPos[] = "GroundPos";
inline constexpr char HasMeleeBattlePermission[] = "HasMeleeBattlePermission";
inline constexpr char HasMeleeBattlePermissionLastFrame[] = "HasMeleeBattlePermissionLastFrame";
inline constexpr char InterestLevel[] = "InterestLevel";
inline constexpr char IsAppear[] = "IsAppear";
inline constexpr char IsBattleLODMgrMode[] = "IsBattleLODMgrMode";
inline constexpr char IsBound[] = "IsBound";
inline constexpr char IsCatched[] = "IsCatched";
inline constexpr char IsCaught[] = "IsCaught";
inline constexpr char IsForceChange[] = "IsForceChange";
inline constexpr char IsGuardFront[] = "IsGuardFront";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsLightRadiated[] = "IsLightRadiated";
inline constexpr char IsLoachMoveNoInverval[] = "IsLoachMoveNoInverval";
inline constexpr char IsLostInterest[] = "IsLostInterest";
inline constexpr char IsOnGround[] = "IsOnGround";
inline constexpr char IsOutOfWater[] = "IsOutOfWater";
inline constexpr char IsPutIn[] = "IsPutIn";
inline constexpr char IsStuck[] = "IsStuck";
inline constexpr char JumpSpeed[] = "JumpSpeed";
inline constexpr char MoveAction[] = "MoveAction";
inline constexpr char Num[] = "Num";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char RandDir[] = "RandDir";
inline constexpr char Rate[] = "Rate";
inline constexpr char ScriptPath[] = "ScriptPath";
inline constexpr char String[] = "String";
inline constexpr char WeaponType[] = "WeaponType";
}  // namespace parameterKeys

void QueryCheckStuckOnSomething::bindParameters() {
    bindBoolOutput(parameterKeys::IsStuck, mIsStuck);
}

void QueryChemicalIsLightRadiated::bindParameters() {
    bindBoolOutput(parameterKeys::IsLightRadiated, mIsLightRadiated);
}

void QueryCrazyFloorTileHitPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryDamageCalculatorGetKnockBackRate::bindParameters() {
    bindFloatOutput(parameterKeys::Rate, mRate);
}

void QueryDeadHandAppearMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsAppear, mIsAppear);
}

void QueryDeadHandGetPushOutDistanceAttack::bindParameters() {
    bindFloatOutput(parameterKeys::Distance, mDistance);
}

void QueryDeathIsAllowDeathDuringEvent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDebugPatrolConfigMgrGetScriptPath::bindParameters() {
    bindStringOutput(parameterKeys::ScriptPath, mScriptPath);
}

void QueryDropHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDropSelectActorFromDropTable::bindParameters() {
    bindStringOutput(parameterKeys::String, mString);
}

void QueryDungeonBossDodongoFireCalcMoveDirection::bindParameters() {
    bindVectorOutput(parameterKeys::Direction, mDirection);
}

void QueryDynamicEquipmentIsPlayerGuardFront::bindParameters() {
    bindBoolOutput(parameterKeys::IsGuardFront, mIsGuardFront);
}

void QueryEnemyCounterDstActorCount::bindParameters() {
    bindIntOutput(parameterKeys::ActorCount, mActorCount);
}

void QueryEnemyIsCounterShockWave::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentGetEquipWeaponType::bindParameters() {
    bindIntOutput(parameterKeys::WeaponType, mWeaponType);
}

void QueryEquipmentHasBowEquipped::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserIsChargingBow::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserIsEquipStateDrawnAny::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryFireTempleRiseFloorCheckGroundPos::bindParameters() {
    bindVectorOutput(parameterKeys::GroundPos, mGroundPos);
}

void QueryFishDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsLoachMoveNoInverval, mIsLoachMoveNoInverval);
}

void QueryFishGetCurGear::bindParameters() {
    bindIntOutput(parameterKeys::CurGear, mCurGear);
}

void QueryFishGetEscapePos::bindParameters() {
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryFishGetInterestLevel::bindParameters() {
    bindIntOutput(parameterKeys::InterestLevel, mInterestLevel);
}

void QueryFishGetWanderMoveAction::bindParameters() {
    bindIntOutput(parameterKeys::MoveAction, mMoveAction);
}

void QueryFishIsBoundOnLure::bindParameters() {
    bindBoolOutput(parameterKeys::IsBound, mIsBound);
}

void QueryFishIsCatchedToPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::IsCatched, mIsCatched);
}

void QueryFishIsCaughtOnLure::bindParameters() {
    bindBoolOutput(parameterKeys::IsCaught, mIsCaught);
}

void QueryFishIsEndInterest::bindParameters() {
    bindBoolOutput(parameterKeys::IsLostInterest, mIsLostInterest);
}

void QueryFishIsOnGround::bindParameters() {
    bindBoolOutput(parameterKeys::IsOnGround, mIsOnGround);
}

void QueryFishIsOutOfWater::bindParameters() {
    bindBoolOutput(parameterKeys::IsOutOfWater, mIsOutOfWater);
}

void QueryFishIsPutInAquarium::bindParameters() {
    bindBoolOutput(parameterKeys::IsPutIn, mIsPutIn);
}

void QueryFishMakeDirRandRunAway::bindParameters() {
    bindVectorOutput(parameterKeys::RandDir, mRandDir);
}

void QueryFloormasterGetHoldActorSleepStateNum::bindParameters() {
    bindIntOutput(parameterKeys::Num, mNum);
}

void QueryFloormasterLittleGetJumpAttackSpeed::bindParameters() {
    bindFloatOutput(parameterKeys::JumpSpeed, mJumpSpeed);
}

void QueryGameBalanceClientHasMeleeBattlePermission::bindParameters() {
    bindBoolOutput(parameterKeys::HasMeleeBattlePermission, mHasMeleeBattlePermission);
}

void QueryGameBalanceClientHasMeleeBattlePermissionLastFrame::bindParameters() {
    bindBoolOutput(parameterKeys::HasMeleeBattlePermissionLastFrame, mHasMeleeBattlePermissionLastFrame);
}

void QueryGameBalanceGetUserPerceptionPos::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryGameBalanceIsBattleLODMgrMode::bindParameters() {
    bindBoolOutput(parameterKeys::IsBattleLODMgrMode, mIsBattleLODMgrMode);
}

void QueryGameBalanceIsForceChangeRecommendationTarget::bindParameters() {
    bindBoolOutput(parameterKeys::IsForceChange, mIsForceChange);
}

}  // namespace game::ai
