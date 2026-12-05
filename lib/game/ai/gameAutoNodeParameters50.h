#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class SelectorGenericSeqRepeatChild : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mRepeatNum;
    ParamPtr<int32_t> mFinishNum;
    uint8_t mRepeatChild;
    uint8_t mAllFinish;
};

class QueryGetIsGenerateAutogenGameDataFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    ParamPtr<bool> mValue;
};

class OnShotXLinkSetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mHandleSet;
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotPhysicsRigidBodyEntityApplyLinearImpulse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mLinearImpulse;
};

class ExecuteSetAndCountModelDamageColor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<void*> mColor;
    ParamPtr<bool> mDefaultRed;
    ParamPtr<bool> mDefaulBlue;
    ParamPtr<float> mTime;
    ParamPtr<bool> mIsCountFinishColorReset;
};

class NaviActionAsPlayModule : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDefaultASCommand;
    ParamPtr<float> mTargetDist;
    uint8_t mChangeRun;
    uint8_t mNoChange;
};

class OneShotSetActorHomePosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsRayCastAndGround;
    ParamPtr<float> mRayCastDist;
};

class ExecuteSetModelExtraColor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mColor;
    ParamPtr<bool> mDefaultRed;
    ParamPtr<bool> mDefaulBlue;
};

class SeqQueryGetGameDataVector3 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mIsDirect;
    ParamPtr<sead::Vector3f> mValue;
};

class SeqExecuteCreateActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mActorName;
    ParamPtr<sead::Vector3f> mInitPos;
    ParamPtr<bool> mIsSleep;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<void*> mActorLink;
};

class QueryMathMakeQuatfRotatesVectorLimitedWithAngle : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<float> mLimitAngle;
    ParamPtr<void*> mQuatf;
};

class AutoParamNode_80bf99b0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x470];
    ParamPtr<float> mMinTerrorEmitLevel;
    ParamPtr<bool> mTrackTarget;
    ParamPtr<bool> mDontUpdateIfSameTarget;
    ParamPtr<bool> mIsIgnoreTimerBomb;
    ParamPtr<sead::Vector3f> mFoundPos;
    ParamPtr<int32_t> mPerceptionState;
    ParamPtr<void*> mFoundRot;
    ParamPtr<void*> mPerceptionData;
    uint8_t mSameTargetFound;
    uint8_t mNewTargetFound;
    uint8_t mTargetNotFound;
};

class OneShotRidableRequestRideMe : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mRidingMode;
    ParamPtr<int32_t> mSeatIndex;
};

class SeqOneShotSetGameDataEnum : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<void*> mValue;
};

class QueryGetBottlePosAndRotFromBottleItem : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
};

class QueryShutterFrontActorCalcPos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<void*> mRot;
};

class QueryGetContactPlayerActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mCheckRigidBodySensor;
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsValid;
};

class ExecuteKokkoUtilitySimultaneous : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIgnoreControlPerceptionEnable;
    uint8_t mCreateEggFromLogic;
    uint8_t mLifted;
    uint8_t mCheckAngerEvent;
};

class SelectorHorseUpdateMoveToPlayerFar : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mCheckInterval;
    ParamPtr<float> mRepathDistance;
    ParamPtr<sead::Vector3f> mGoalPos;
    ParamPtr<float> mGoalGapSq;
    uint8_t mMoveTo;
};

class QueryPerceptionFilterAffinityAndGetPerceiveData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCheckIsAlive;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<int32_t> mPerceptionEmitAffinity;
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsValidData;
};

class ExecutePhysicsChangeShapeCapsule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsResetOnLeave;
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mCenterA;
    ParamPtr<sead::Vector3f> mCenterB;
    ParamPtr<float> mRadius;
};

class QueryMathCalcActorDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcSquareDistance;
    ParamPtr<bool> mIsCalcXZDistance;
    ParamPtr<void*> mActorA;
    ParamPtr<void*> mActorB;
    ParamPtr<float> mDistance;
};

class QueryShutterDoorPhysicsCheckObstacle : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<sead::Vector3f> mFirstMovePos;
    ParamPtr<sead::Vector3f> mLastMovePos;
    ParamPtr<bool> mBool;
};

class SelectorChangeChildOnInputBoolTrueAlways : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    uint8_t mChild;
};

class QueryPhysicsGetRigidBodyBoundingBoxLocalHalfSize : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<bool> mIsValid;
    ParamPtr<float> mHalfSizeX;
    ParamPtr<float> mHalfSizeY;
    ParamPtr<float> mHalfSizeZ;
};

class SeqSelectorU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    uint8_t mLarge;
    uint8_t mEqual;
    uint8_t mSmall;
};

class QueryPhysicsGetShapeCapsule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mCenterA;
    ParamPtr<sead::Vector3f> mCenterB;
};

class QueryRidableGetLastLandingMtx : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mLastLandingMtx;
    ParamPtr<sead::Vector3f> mLastLandingPos;
};

class QueryActorGetTransceiverID : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mActorLink;
    ParamPtr<void*> mTransceiverID;
};

class SeqQueryGetGameDataFloat : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mIsDirect;
    ParamPtr<float> mValue;
};

class SeqQueryGetGameDataInt : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mIsDirect;
    ParamPtr<int32_t> mValue;
};

class SeqQueryGetS32FromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    StringParameter mParamName;
    ParamPtr<int32_t> mValue;
};

class OneShotSpiderWebSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTransceiverID;
    ParamPtr<int32_t> mMessageType;
    ParamPtr<sead::Vector3f> mRepresentativeBoneWorldPos;
};

class SeqExecuteKeepRequestEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
    ParamPtr<bool> mIsBancParamValue;
    ParamPtr<void*> mEventStarter;
};

class SelectorChangeChildOnChildEndOrCounterEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mTimeFrame;
    ParamPtr<float> mTimeRandFrame;
    uint8_t mChild;
};

class OneShotSendMessageRequestPerformIgniteUseDekuStick : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPlayerTransceiverID;
    ParamPtr<void*> mMtx;
};

class SeqOneShotChangeScenery : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSceneryName;
    ParamPtr<void*> mGameBancParam;
};

class QueryPhysicsHasConstraint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBond;
    ParamPtr<void*> mRigidBody;
    ParamPtr<bool> mBool;
};

class SeqMenuTabChangeDirectionSelector : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFromMenuCategory;
    ParamPtr<int32_t> mToMenuCategory;
    uint8_t mToRight;
    uint8_t mToLeft;
    uint8_t mPlusMinusChange;
    uint8_t mNoChange;
};

class SelectorRiderIsReceivedMessageFromRidable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mExecuteChangeChildEveryFrame;
    ParamPtr<int32_t> mMessageToRiderType;
    uint8_t mReceived;
    uint8_t mNotReceived;
};

}  // namespace game::ai
