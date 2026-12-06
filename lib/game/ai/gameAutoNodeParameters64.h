#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotLodSetParent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mParentActorLink;
};

class AutoParamNode_80ef56c0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mInvert;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<void*> mPerceiveDataList_2;
};

class OneShotPhysicsSetSystemGroupIDAllByActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
};

class ExecuteActorSetLODDisableCounterFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
};

class ExecuteDeadHandHoldActorManagerAI : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x248];
    ParamPtr<void*> mOverwriteParam;
};

class ExecuteDodongoCommonBombEatCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mRigidBodySensor;
};

class ExecuteFlockGuayManagerAI : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x218];
    ParamPtr<void*> mPerceiveDataList;
};

class ExecuteGhostPicture : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<bool> mIsEscapeNoEscapePicture;
    ParamPtr<float> mTargetActionEscapeDistance;
    ParamPtr<float> mRigLightTurnOffTime;
    ParamPtr<bool> mRigLightTurnOffStart;
    ParamPtr<float> mRigLightTurnOffTime_4;
};

class ExecuteKeepStandingPosture : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
};

class ExecuteMathCalcUpdateAveragef32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x118];
    ParamPtr<float> mF32;
    ParamPtr<int32_t> mBufferSize;
    ParamPtr<float> mF32_2;
};

class ExecutePhysicsCctSetVelocityToMoveTo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat34F;
};

class ExecuteSendFloormasterDivideInEnlargement : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<void*> mTransceiverID;
};

class ExecuteSendRequestActorLinkMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<void*> mTranceiverID;
};

class ExecuteSongOfTimeBlockControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<bool> misActive;
    ParamPtr<bool> misActive_1;
    ParamPtr<bool> misNeedAnim;
};

class ExecuteSongOfTimeSymbolControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> misActive;
    ParamPtr<bool> misEnd;
    ParamPtr<bool> misActiveAttention;
    ParamPtr<bool> misActive_3;
};

class ExecuteWorldMgrThunderMgrOverwriteLightningRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
};

class OneShotActorSetLODDisableCounter : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
};

class OneShotDestructionOverwriteTransform : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mOverwriteMatrix;
};

class OneShotGameModelControllerSetParent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
};

class OneShotPerceptionReceiverRegistIgnorePerceptionID : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceptionID;
};

class OneShotPhysicsRigidBodyChangePositionAndRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat34F;
};

class OneShotRequestRotateActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
};

class OneShotSendFloormasterJustBeforeEnlargementMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mTransceiverID;
};

class OneShotSendFloormasterLittlePermitEnlargement : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mTransceiverID;
};

class OneShotStepSwitchSendMovableBoxToForceDynamicMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
};

class QueryGanonIsDoBrokenRubbleBreakAttack : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mTargetPos_2;
};

class QueryInvertBoolConditional : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsCondition;
    ParamPtr<bool> mBool_2;
};

class QueryMathCalcUpdateAveragef32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x118];
    ParamPtr<float> mF32;
    ParamPtr<int32_t> mBufferSize;
    ParamPtr<float> mF32_2;
};

class QueryMathRepeatF32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMin;
    ParamPtr<float> mValue;
    ParamPtr<float> mMax;
    ParamPtr<float> mValue_3;
};

class QueryMathRepeatS32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMin;
    ParamPtr<int32_t> mValue;
    ParamPtr<int32_t> mMax;
    ParamPtr<int32_t> mValue_3;
};

class QueryMathRotateMat34fAndVecor3f : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat34F;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_2;
};

class QueryNaviGetOffsetAroundPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<sead::Vector3f> mOffset_1;
};

class QueryPhysicsOutputLayerSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerSensor;
    ParamPtr<int32_t> mLayerSensor_1;
};

class QueryTwinrovaSelectMoveTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> m_IsLateralOnly;
    ParamPtr<int32_t> mCurrentIndex;
    ParamPtr<int32_t> mPreIndex;
    ParamPtr<sead::Vector3f> mRoomCenterPos;
    ParamPtr<sead::Vector3f> mBaseDir;
    ParamPtr<float> mCenterToTargetPosDist;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<int32_t> mSelectedIndex;
    ParamPtr<int32_t> mDirIndex;
    ParamPtr<int32_t> mPreIndex_9;
};

class SeqOneShotUnloadFile : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mResBinder;
};

class SeqQueryBlackboardOverwriteParamAddBase : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
};

class AutoParamNode_83bd88d0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mValue;
    ParamPtr<float> mSeconds;
    ParamPtr<bool> mValue_2;
};

}  // namespace game::ai
