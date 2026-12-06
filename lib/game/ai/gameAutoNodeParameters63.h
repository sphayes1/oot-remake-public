#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryPhysicsOutputLayerEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerEntity;
    ParamPtr<int32_t> mLayerEntity_1;
};

class QueryMathRotateVector3fAxisY : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector3f;
    ParamPtr<float> mRad;
    ParamPtr<sead::Vector3f> mVector3f_2;
};

class QueryBlackboardOverwriteParamAddF32_80abdbb0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
    ParamPtr<float> mF32;
};

class QueryMathRotateYMat33f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mMat33f;
    ParamPtr<float> mRotAmountDeg;
    ParamPtr<void*> mMat33f_2;
};

class QueryBlackboardOverwriteParamAddVec3f : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
    ParamPtr<sead::Vector3f> mVector;
};

class ExecutePhysicsRigidBodyChangePositionAndRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat34F;
};

class OneShotDropSetOverWriteParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mOverwriteParam;
};

class QueryBlackboardOverwriteParamAddS32_80b7eee0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
    ParamPtr<int32_t> mS32;
};

class ExecutePhysicsRigidBodySetRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
};

class ExecutePhysicsCctSetAngularVelocityToMoveTo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
};

class QueryMtx34fsetMultTranslationLocal : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mMat34F;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<void*> mMat34F_2;
};

class OperateGameDataAllocAutogenGameData_80bd8000 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<int32_t> m__GUIDHash;
    ParamPtr<bool> mIsWrite;
    ParamPtr<bool> mBool;
    ParamPtr<bool> mBool_3;
};

class QueryMathRotateQuatfAndVector3f : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mQuatf;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mVector_2;
};

class QueryBlackboardOverwriteParamAddU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
    ParamPtr<void*> mU32;
};

class QueryInputBoolKeep : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mKeepTime;
    ParamPtr<int32_t> mRand;
    ParamPtr<bool> mBool_3;
};

class QueryMathClampOverMin : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mMin;
    ParamPtr<float> mF32_2;
};

class OneShotGenericAddSpeaker : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
};

class OneShotScrubBusinessSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mTransceiverID;
};

class QueryMathClampUnderMax : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mMax;
    ParamPtr<float> mF32_2;
};

class ExecuteSendMessageInvalidateRestartPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
};

class SeqQueryBlackboardOverwriteParamAddString : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
    StringParameter mString;
};

class QueryMathRotatePitchMat33f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mMat33f;
    ParamPtr<float> mRotAmountDeg;
    ParamPtr<void*> mMat33f_2;
};

class AutoParamNode_80d19220 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mOverwriteParam_2;
};

class SeqQueryPlayerSearchSafetyPlace : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsRiding;
    ParamPtr<sead::Vector3f> mPosition_2;
    ParamPtr<bool> mIsSuccess;
};

class QueryMathRoundAngle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32_1;
};

class ExecutePhysicsCctDungeonBossGohmaSetAngularVelocityToMoveTo : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mMat33F;
};

class ExecutePlayerCameraPreUpdate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPlayerCameraControllerInput;
};

class OneShotCctChangeRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
};

class OneShotEnemyRequestRestraintSuperArmorEndToPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<void*> mTransceiverID;
};

class OneShotMessageSendRequestCuttableSignboardRepair : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTransceiverID;
};

class OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTransceiverID;
};

class OneShotMessageSendRequestSongOfTimeBlockSwitch : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTransceiverID;
};

class OneShotOwnedHorseCallOwnedHorse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCallerActor;
};

class OneShotOwnedHorseNotifyEponaSongListeners : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCallerActor;
};

class OneShotStartToPrepareForCallOwnedHorse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCallerActor;
};

class SeqOneShotInitializeDebugSignBoard : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
};

class SeqOneShotInitializeEnvAnimalMgr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
};

class SeqOneShotInitializeFoliageScene : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
};

class SeqOneShotInitializeWorldMgr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
};

class SeqOneShotLoadAutoPlacementMgrParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
};

}  // namespace game::ai
