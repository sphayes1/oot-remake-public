#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryNavMeshObjectHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleGetIsAlignmentWaitPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAlignmentWaitPosition;
};

class QueryAIScheduleIsWaitingAtRailPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsCctIsOnGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOnGround;
};

class QueryAIScheduleExistNavMeshCutArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleIsOwnerSleeping : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSleep;
};

class QueryAIScheduleIsOwnerSleepInBed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSleepInBed;
};

class QueryAIScheduleIsFlying : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mvalue;
};

class QueryAIScheduleIsFlyMove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mvalue;
};

class QueryAIScheduleIsGreet : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleGetIsChase : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChase;
};

class QueryActorHasActorLogicBinder : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryActorIsEquipment : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEquipment;
};

class QueryPouchContentIsNotPushToPouchInEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReserved;
};

class QueryNpcIsActiveOcarinaReaction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryReceiveItemBottleMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mBool;
};

class QueryAIScheduleIsDisplayTerrorMessageOnly : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPathfindingIsRequestingPath : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRequestingPath;
};

class QueryEventMemberIsEventMemberSomeReason : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEventMember;
};

class QueryGenericIsSleepOrReady : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSleepOrReady;
};

class QueryAttentionSenderHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryActorIsArmor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsArmor;
};

class QueryActorHasPreActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLiftableIsBindState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBindState;
};

class OneShotGenericActorErasePauseMask : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMaskName;
};

class OneShotDeleteMemoryData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMemoryType;
};

class ExecutePhysicsSetCharacterControllerUpdateRotateType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAutoUpdateType;
};

class OneShotEventActorSetModelLodManual : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLodLevel;
};

class OneShotRequestCancelPauseOwn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPauseReason;
};

class OneShotRequestPauseOwn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPauseReason;
};

class OneShotDeathRequestDeath : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDeathReson;
};

class OneShotTargetClearSlotInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
};

class OneShotPhysicsRequestClothWarp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mClothWarpMode;
};

class OneShotRequestHealBadCondition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBadConditionType;
};

class OneShotBalloonMessageRequestClose : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    ParamPtr<bool> mIsDirect;
};

class ExecuteAnimeDrivenMoveSetEnableTemp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSoundChangeAllowActionTriggerVoiceOnDialog : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAllow;
};

class OneShotSoundForbidEmit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForbid;
};

class OneShotAIScheduleSetIsArrived : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotDeathSetIsAllowDeathDuringEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

}  // namespace game::ai
