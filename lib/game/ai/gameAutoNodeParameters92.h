#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneshotBSASetRideAttention : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class OneshotBarinadeCutArm : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTentacleCutBitFlag;
};

class OneshotChainControllerSetEnable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneshotPhysicsChangeNoClamber : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableNoClamber;
};

class OneshotQuadRupedSetGearPause : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPause;
};

class OneshotRagdollReactionControllerChangeCollisionMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCollisionMode;
};

class OneshotSetMassScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mScale;
};

class OneshotStopGeneralCounter : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
};

class SetIsAttackMotion : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOn;
};

class QueryAIScheduleCalcFlyMoveReachHeight : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mheight;
};

class QueryAIScheduleGetDesiredGear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGear;
};

class QueryAIScheduleGetEquipmentStateNoOverWrite : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquippmentState;
};

class QueryAIScheduleGetFlyWaitDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
};

class QueryAIScheduleGetGuestGatherAndMoveInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mUseRunAS;
};

class QueryAIScheduleGetIsThreatEndAnim : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mvalue;
};

class QueryAIScheduleIsThroughGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleIsTurnToTargetFromVeryClose : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryASHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryActorGetBaseProcId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mBaseProcId;
};

class QueryActorGetParentLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
};

class QueryActorHolderIsExistEnableCancelSleepAllActorHolderData : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class QueryActorIsInactive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryActorIsPouchActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAffiliationGetAffiliation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAffiliationType;
};

class QueryArmorParentIsGetDemo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAttentionIsDoActionStealthAttackTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTarget;
};

class QueryAttentionSenderGetMessageSenderPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mReceiverPos;
};

class QueryAutoPlacementMgrIsExistsGuayStrongActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBSAIsRequestedAvoidAimTerror : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBSAIsValidForcedActionVerb : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class QueryBancParamEnableModelDirtEffect : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class QueryBarinadeJellyFishIsCounterShockWave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBombFlowerGrassBreakDeathMtTrailBrokenRockIsExplodeNextFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBombFlowerGrassIsFruitPlayASBlink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBombFlowerReceivePickMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<bool> mBool;
};

class QueryBongoBongoClapMessageCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGo;
};

class QueryBongoBongoParentLife : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMaxLife;
};

class QueryBongoBongoParentPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryBossSpawnBabyDodongoReceiveRetreatMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mBool;
};

class QueryBsaIsBrainSkip : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
