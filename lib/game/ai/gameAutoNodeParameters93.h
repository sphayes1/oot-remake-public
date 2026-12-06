#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryCheckStuckOnSomething : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    ParamPtr<bool> mIsStuck;
};

class QueryChemicalIsLightRadiated : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLightRadiated;
};

class QueryCrazyFloorTileHitPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
};

class QueryDamageCalculatorGetKnockBackRate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRate;
};

class QueryDeadHandAppearMessageReceiver : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<bool> mIsAppear;
};

class QueryDeadHandGetPushOutDistanceAttack : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mDistance;
};

class QueryDeathIsAllowDeathDuringEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryDebugPatrolConfigMgrGetScriptPath : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mScriptPath;
};

class QueryDropHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryDropSelectActorFromDropTable : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    ParamPtr<sead::SafeString> mString;
};

class QueryDungeonBossDodongoFireCalcMoveDirection : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDirection;
};

class QueryDynamicEquipmentIsPlayerGuardFront : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGuardFront;
};

class QueryEnemyCounterDstActorCount : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActorCount;
};

class QueryEnemyIsCounterShockWave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryEquipmentGetEquipWeaponType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWeaponType;
};

class QueryEquipmentHasBowEquipped : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserIsChargingBow : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserIsEquipStateDrawnAny : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryFireTempleRiseFloorCheckGroundPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mGroundPos;
};

class QueryFishDebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLoachMoveNoInverval;
};

class QueryFishGetCurGear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurGear;
};

class QueryFishGetEscapePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
};

class QueryFishGetInterestLevel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInterestLevel;
};

class QueryFishGetWanderMoveAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMoveAction;
};

class QueryFishIsBoundOnLure : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBound;
};

class QueryFishIsCatchedToPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCatched;
};

class QueryFishIsCaughtOnLure : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCaught;
};

class QueryFishIsEndInterest : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLostInterest;
};

class QueryFishIsOnGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOnGround;
};

class QueryFishIsOutOfWater : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOutOfWater;
};

class QueryFishIsPutInAquarium : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPutIn;
};

class QueryFishMakeDirRandRunAway : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mRandDir;
};

class QueryFloormasterGetHoldActorSleepStateNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNum;
};

class QueryFloormasterLittleGetJumpAttackSpeed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mJumpSpeed;
};

class QueryGameBalanceClientHasMeleeBattlePermission : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasMeleeBattlePermission;
};

class QueryGameBalanceClientHasMeleeBattlePermissionLastFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasMeleeBattlePermissionLastFrame;
};

class QueryGameBalanceGetUserPerceptionPos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryGameBalanceIsBattleLODMgrMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBattleLODMgrMode;
};

class QueryGameBalanceIsForceChangeRecommendationTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceChange;
};

}  // namespace game::ai
