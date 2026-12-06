#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryPhysicsGetLinearVelocityFromDisplacement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryOutBottlePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPhysicsCctGetForwardDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryActorGetForwardDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mForward;
};

class QueryActorGetPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryActorGetHomePosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mHomePosition;
};

class QueryPhysicsCctGetLinearVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class QueryActorGetCreatorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
};

class QueryActorGetMat33F : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mMat33F;
};

class QueryPhysicsGetMainRigidBody : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMainBody;
};

class QueryGenericGetOwnActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
};

class QueryActorGetHomeRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mHomeRotation;
};

class QueryAIScheduleGetLastTerrorType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLastTerrorType;
};

class QueryAIScheduleGetGatheringStateType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class QueryAIScheduleGetTerrorType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTerrorType;
};

class QueryPouchContentGetRequestedTargetProcess : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetProcess;
};

class QueryPouchContentGetSpecialDeal : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSpecialDeal;
};

class QueryAISchedulergetCurrentAISchedule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionType;
};

class QueryPathfindingGetState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mState;
};

class QueryUMiiGetRace : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRace;
};

class QueryEventMemberGetEventRequestState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventRequestState;
};

class QueryAIScheduleGetTerrorAffiliation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAffiliationType;
};

class QueryPathfindingGetInitialCharacterType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCharacterType;
};

class QueryPhysicsGetCharacterControllerUpdateRotateType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAutoUpdateType;
};

class QueryAIScheduleGetChaseState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mState;
};

class QueryPhysicsCctGetCurrentMoveStateType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMoveStateType;
};

class QueryNpcGetReceiveIntrestType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class QueryActorGetPostionAndRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mMat34F;
};

class QueryGetNowActionSeqStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSeqStatus;
};

class OneShotAIScheduleRailTraceSetArrivalDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
};

class ExecutePot : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mFallHeightThreshold;
};

class ExecutePathfindingScaleCharacterRadius : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mScale;
};

class OneShotPhysicsCctJump : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mJumpHeight;
};

class OneShotPathfindingSetGoalReachedDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
};

class ExecutePhysicsCctReduceRotateVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mRatio;
};

class ExecuteAIScheduleSetRoamWaitTime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTime;
};

class OneShotAIScheduleSetTerrorLevel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTerrorLevel;
};

class OneShotGameModelControllerSetShadowAlpha : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mShadowAlpha;
};

class OneShotPhysicsCctSetGravityScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mGravityScale;
};

class OneShotAIScheduleSetKeepTerrorTimer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSetSecond;
};

}  // namespace game::ai
