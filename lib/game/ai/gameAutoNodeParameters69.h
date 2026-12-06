#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotRequestFullWet : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDurationFrames;
};

class OneShotPhysicsIsRigidBodyMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRigidBodyMode;
};

class OneShotAppErrorActorFileName : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMessage;
};

class OneShotAIScheduleChangePosture : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPosture;
};

class OneShotStartModelAlphaFadeOut : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFadeFrame;
};

class ExecuteSweepOutHoldNoHitAndLeaveSweepOut : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
};

class OneShotAutoSaveMgrRequestAutoSave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIgnoreInstanceId;
};

class OneShotStartModelAlphaFadeIn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFadeFrame;
};

class QueryAIScheduleIsTurnToTerror : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mvalue;
};

class OneShotPhysicsRequestRemoveControllerSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mControllerSensorName;
};

class QueryAIScheduleGetIsWarpTriggeredByOcarinaSunSong : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryEmotionHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleIsSleepBedAndGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotClothSetEnableParallel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleSetIsAIScheduleBSA : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mvalue;
};

class QueryAIScheduleIsArriveTransformFixed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleIsFloatingWater : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNpcSometimesIgnoreLookIKToPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNpcZoraRutoChildIsLiftable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneshotLookIKArbiterForbidFromEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceImmediateDiactivate;
};

class QueryAIScheduleIsForceArrived : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAppErrorAI : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMessage;
};

class OneShotPhysicsSetCharacterControllerUpdateRotateType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAutoUpdateType;
};

class ExecuteAIScheduleControlASStart : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mASCommand;
};

class QuerySweepOutHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteAnimeDrivenMoveSetEnableLinearMoveTemp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBSAHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleIsEventContinueArrivalAS : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsCctIsTriggerOnGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotEventMemberSetEventRequestState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventRequestState;
};

class QueryIsOnRecentTalkFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFlagOn;
};

class OneShotAIScheduleTrySetIsActiveGiveWayInterval : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotASRemoveNoMorph : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mASSlotIndex;
};

class OneShotBeforehandLoadEventRequestRegister : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
};

class OneShotRiderSetExtraOrderInput : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mExtraOrder;
};

class OneShotSensorHitToggleTgSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class QueryAIScheduleIsSwimming : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryHaveTalked : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class NpcCommonOneShotSetEquipmentStateModule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentState;
};

class ExecuteAnimeDrivenMoveSetEnableRotateMoveTemp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
