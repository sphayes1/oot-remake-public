#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryActorIsLastOnGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class OneShotXLinkSetMtx : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mHandleSet;
    ParamPtr<void*> mMat34F;
    ParamPtr<sead::Vector3f> mScale;
};

class OneShotSetNonStructGameDataUInt64 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<void*> mU64;
};

class QueryActorHolderTryGetActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<bool> mIgnoreError;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsValid;
};

class QueryPhysicsCastRigidBodyEntityToRigidBody : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mRigidBody;
};

class OneShotAddGameDataIntHashCalculated : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGameDataIndex;
    ParamPtr<void*> mGameDataNameHash;
    ParamPtr<void*> mParentStruct;
    ParamPtr<int32_t> mValue;
};

class QueryMathEqualU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mU32;
    ParamPtr<void*> mU32Base;
    ParamPtr<bool> mIsEqual;
};

class QueryShopItemIsSoldOut : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mShopItemIndex;
    ParamPtr<bool> mBool;
};

class SelectorActorIsFacingTargetDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAntiChatteringRatioIn;
    ParamPtr<float> mAntiChatteringRatioOut;
    ParamPtr<sead::Vector3f> mTargetDir;
    ParamPtr<float> mMinAngleConsiderFacingDeg;
    uint8_t mFacing;
    uint8_t mNotFacing;
};

class SeqOneShotSetNonStructGameDataEnum : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<void*> mValue;
};

class QueryHorseGetSpWaitTargetActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mActor;
};

class QueryMathMakeVectorRotationToMat33f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<void*> mMat33F;
};

class SeqOneShotSetGameDataBool : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mValue;
};

class QueryGenericGetCameraActorLinkByID : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mCameraID;
    ParamPtr<void*> mActorLink;
};

class SelectorInputEnterAgain : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
    uint8_t mDefault;
};

class QueryReceiveCallHorseMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mHasReceived;
    ParamPtr<int32_t> mReceivedMessageType;
    ParamPtr<void*> mCallerLink;
    ParamPtr<sead::Vector3f> mWarpPosition;
};

class OneShotActorRequestSetMtx : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat34F;
    ParamPtr<bool> mIsCombineWarp;
    ParamPtr<bool> mIsRequestVelocityZero;
    ParamPtr<bool> mIsResetMaxInAirHeight;
};

class QueryGetNonStructGameDataUInt64 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    [[maybe_unused]] uint8_t mPad_050[0x8];
    ParamPtr<void*> mU64;
};

class SeqSelectorMathCompareInt : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mValueA;
    ParamPtr<int32_t> mValueB;
    uint8_t mBigger;
    uint8_t mEqual;
    uint8_t mSmaller;
};

class SelectorBSADefWanderAI : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mChangeWaitRate;
    ParamPtr<float> mMaxWaitTime;
    ParamPtr<float> mMinWaitTime;
    ParamPtr<int32_t> mFinishChangeCount;
    uint8_t mWait;
    uint8_t mMove;
};

class SelectorMathLessS32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
    ParamPtr<int32_t> mS32Base;
    uint8_t mif_true;
    uint8_t mif_false;
};

class SeqQueryGetGameDataEnum : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mIsDirect;
    [[maybe_unused]] uint8_t mPad_058[0x8];
    ParamPtr<void*> mValue;
};

class QueryMathEqualU64 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mU64;
    ParamPtr<void*> mU64Base;
    ParamPtr<bool> mIsEqual;
};

class SeqOneShotSetGameDataInt : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<int32_t> mValue;
};

class SelectorKokkoWander : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsInMiniGameFindOutCucco;
    uint8_t mWait;
    uint8_t mWalkOrTurn;
};

class QueryActorGetDeathReasonIgnoreDelay : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsDead;
    ParamPtr<int32_t> mDeathReason;
    ParamPtr<int32_t> mSubDeathReason;
};

class QueryMathGetActorForwardVec : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::Vector3f> mVector;
};

class SelectorBSAHorseWanderAI : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mWander;
    uint8_t mFollowRail;
};

class QueryActorGetDeathReason : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsDead;
    ParamPtr<int32_t> mDeathReason;
    ParamPtr<int32_t> mSubDeathReason;
};

class QueryGenericCastS32ToU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInput;
    ParamPtr<void*> mOutput;
};

class OneShotPhysicsChangeRigidBodyLayerEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<int32_t> mLayerEntity;
};

class OneShotEquipmentUserEquipDynamicEquipment : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsSheathed;
    ParamPtr<bool> mIsGetDemo;
};

class OneShotPhysicsRigidBodySensorChangeEnableLayerMask : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mLayerSensor;
    ParamPtr<void*> mRigidBodySensor;
};

class QueryGetGameDataFloat : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<float> mValue;
};

class QueryDoorRigidBodySensorIsContactHitTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mPosition;
};

class ExecuteDungeonRoom : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mID;
    ParamPtr<void*> mInstanceID;
};

class QueryGetGameDataVector3 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<sead::Vector3f> mValue;
};

class QueryMathMulMat33fMat33fToMat33f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mMat33F_a;
    ParamPtr<void*> mMat33F_b;
    ParamPtr<void*> mMat33F;
};

class ExecutePhysicsChangeShapeSphere : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mCenter;
    ParamPtr<float> mRadius;
};

class ExecutePhysicsRigidBodySetAngularVelocityToMoveTo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
    ParamPtr<void*> mRigidBody;
};

}  // namespace game::ai
