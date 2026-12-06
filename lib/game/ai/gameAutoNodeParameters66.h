#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotSoundChangeIgnoreDuckingVolume : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnabled;
};

class OneShotPhysicsSetFootIKDisable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleSetIsArriveTransformFixed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSoundChangeForbidEmitFootStep : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForbid;
};

class OneShotGameModelControllerSetVisible : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsVisible;
};

class OneShotAttentionSenderChangeValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetModelVisible : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotActorChangeIsRespawn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotGameModelControllerEnableGlassTruthTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotPhysicsSetLinearVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVelocity;
};

class OneShotAIScheduleSetTerrorTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTerrorTargetPos;
};

class OneShotRequestPreloadBakeResource : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryGenericGetTotalStepRate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTotalStepRate;
};

class ExecuteActorForceSetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDestination;
};

class QueryAIScheduleGetLastTerrorLevel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mLastTerrorLevel;
};

class ExecutePhysicsCctSetLinearVelocityMps : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class OneShotSnapshotTextureSetCameraPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotSnapshotTextureSetCameraAt : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotPathfindingRequestPath : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecutePhysicsCctSetAngularVelocityMps : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryPhysicsCctGetForwardSpeedMps : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMps;
};

class QueryAIScheduleGetNotArrivalHeight : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryAIScheduleGetTerrorLevel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTerrorLevel;
};

class OneShotGenericDeleteThisActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFade;
};

class OneShotNpcGoBackHome : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mReachedToTargetThreshold;
};

class ExecuteDropBound : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x90];
    ParamPtr<bool> mIsForceDrop;
};

class ExecutePhysicsSetCharacterMoveStateFree : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOnGroundWhenLeave;
};

class OneShotAIScheduleRailCalcCurrentAndNextIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOneWay;
};

class OneShotRiderGetOff : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mAnmDrivenBoneMtxMode;
};

class OneShotLifterTryRequestFallOrSetupLiftCancel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDoNothingIfAlreadyLifted;
};

class SeqExecuteGenericWaitFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mFrame;
};

class QueryPhysicsCctGetGravity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPathfindingGetPathDirection : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPathDirection;
};

class QueryPathfindingGetDesiredVelocityPerSec : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDesiredVelocityPerSec;
};

}  // namespace game::ai
