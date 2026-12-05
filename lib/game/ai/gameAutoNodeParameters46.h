#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryActorGetRotationFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mActor;
    ParamPtr<void*> mMat33F;
};

class QueryPerceptionFilterPickById : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsValidData;
};

class QueryMathMtx34fToVec3fMat33f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mMatrix34f;
    ParamPtr<void*> mRotation;
    ParamPtr<sead::Vector3f> mTranslation;
};

class QueryActorMakeTargetPosFromRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTargetRot;
    ParamPtr<float> mDistanceFromSelf;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryPhysicsGetRigidBodyType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<bool> mIsCct;
};

class OneShotPerceptionRequestTrackPerceiveData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<void*> mMemoryData;
    ParamPtr<void*> mActorLink;
};

class QueryMathCalcDiffRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mrotA;
    ParamPtr<void*> mrotB;
    ParamPtr<float> mrad;
};

class QueryPerceptionDataIsCover : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsShowDebugInfo;
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mBool;
};

class OneShotPhysicsChangeRigidBodyMotionTypeEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<int32_t> mMotionType;
};

class QueryMathGetMtxBaseVector : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBaseAxisNum;
    ParamPtr<void*> mMat33F;
    ParamPtr<void*> mMat34F;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryAIScheduleGetMoveTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<void*> mTargetRot;
};

class QueryAIScheduleGetHostGatherAndMoveInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x138];
    ParamPtr<void*> mActor;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
};

class QueryPhysicsGetRigidBodySensorByIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<void*> mRigidBodySensor;
};

class QuerySensorHitGetLastAttacker : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mAttackerType;
    ParamPtr<sead::Vector3f> mLastAttackerPos;
    ParamPtr<sead::Vector3f> mLastAttackerVel;
    ParamPtr<void*> mLastAttacker;
};

class QueryEnemyGetHomeOrNestPositionAndRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
};

class QueryTargetGetTargetInfoPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValidTargetInfo;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsTargetRotValid;
    ParamPtr<void*> mTargetRot;
    ParamPtr<sead::Vector3f> mTargetVel;
};

class QueryMathMat33fGetElements : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
    ParamPtr<sead::Vector3f> mVector3f_X;
    ParamPtr<sead::Vector3f> mVector3f_Y;
    ParamPtr<sead::Vector3f> mVector3f_Z;
};

class QueryPerceptionMakePerceiveDataList : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x410];
    ParamPtr<int32_t> mPerceptionSenseType;
    ParamPtr<void*> mPerceiveDataList;
};

class QueryPhysicsGetRigidBodyByControllerAndBodyName : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mControllerName;
    StringParameter mRigidBodyName;
    ParamPtr<void*> mRigidBody;
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mRigidBodySensor;
};

class QueryMathMakeRotFromForward : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<void*> mMat33F;
};

class QueryAIScheduleGetTargetAnchor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsExist;
};

class QueryGetNonStructGameDataStruct : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    [[maybe_unused]] uint8_t mPad_050[0x10];
    ParamPtr<void*> mValue;
};

class QueryAIScheduleGetBalloonMessageDisplayRestrictionInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mAreaInstanceId;
    ParamPtr<int32_t> mBalloonMessageMaxNum;
    ParamPtr<bool> mIsSpecialEntry;
};

class QueryPerceptionExtractPerceiveData_805bda30 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<void*> mPerceiveData;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mLookAtPos;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<int32_t> mPerceiveState;
    ParamPtr<int32_t> mBrainVerb;
    ParamPtr<int32_t> mMainActionVerb;
    ParamPtr<int32_t> mSubActionVerb;
    ParamPtr<int32_t> mTransceiverID;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<float> mPerceptionLevel;
    ParamPtr<bool> mIsRidingModeValid;
    ParamPtr<int32_t> mRidingMode;
    ParamPtr<bool> mIsHearningEmitLoudNoise;
    ParamPtr<int32_t> mTerrorType;
};

class QueryAIScheduleGetEventTurnTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<int32_t> mTurnType;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mFaceTargetPos;
    ParamPtr<void*> mTargetActor;
};

class QueryActorGetReferenceLinkDstActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mLinkName;
    StringParameter mActorName;
    ParamPtr<void*> mActor;
};

class QueryPhysicsCreateSensorHitInfoFromContactPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc38];
    StringParameter mSesnorControllerName;
    StringParameter mRigidBodyName;
    ParamPtr<void*> mVoidPtr;
};

class SelectorTwoRange : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChangeToInsideByChildResult;
    ParamPtr<float> mInThreshold_;
    ParamPtr<float> mOutThreshold_;
    ParamPtr<bool> mIsFirstInsideRange;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mConsiderWeaponRange;
    ParamPtr<int32_t> mWeaponRangeCalcMethod;
    uint8_t mInsideRange;
    uint8_t mOutsideRange;
};

class SelectorLoopChangeChildOnCounterEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mTimeFrame;
    ParamPtr<float> mTimeRandFrame;
    uint8_t mChild;
};

class AutoParamNode_806b3420 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mTarget;
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mWorldPos;
    ParamPtr<sead::Vector3f> mPosOffset;
    ParamPtr<float> mDirection;
    ParamPtr<bool> mIsConfront;
    ParamPtr<int32_t> mOffsetBase;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mFaceTargetPos;
    ParamPtr<void*> mTargetActor;
    ParamPtr<bool> mIsSuccess;
};

class ExecuteBSASetApproachRateToDesiredVelocityToActionVergArg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mArgPointer;
    ParamPtr<float> mApproachRate;
};

class SelectorMathLessF32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32Base;
    uint8_t mif_true;
    uint8_t mif_false;
};

class SelectorMathLessOrEqualF32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32Base;
    uint8_t mif_true;
    uint8_t mif_false;
};

class QueryCalcLockOnDoFParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCameraEntity;
    ParamPtr<float> mNearLockOnExecuterFNumber;
    ParamPtr<float> mNearLockOnTargetFNumber;
    ParamPtr<float> mDistance;
    ParamPtr<float> mFNumber;
};

class OneshotWarpRidableAnimalToTargetPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<sead::Vector3f> mOffsetPos;
    ParamPtr<float> mOffsetAngleXZ;
    ParamPtr<bool> mUseRayCheck;
};

class SelectorMathCompareFloatWithPermissibleRange : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mValueA;
    ParamPtr<float> mValueB;
    ParamPtr<float> mPermissibleRange;
    uint8_t mBigger;
    uint8_t mEqual;
    uint8_t mSmaller;
};

class QueryActorGetLinkInstanceID : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    StringParameter mLinkName;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mInstanceID;
    ParamPtr<sead::SafeString> mInstanceIDString;
};

class QueryGetGameDataString64 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<sead::SafeString> mValue;
};

class SelectorAttentionSenderIsPlayerReservedDoAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDoActionType;
    ParamPtr<sead::SafeString> mActorName;
    uint8_t mPlayerReserved;
    uint8_t mNonPlayerReserved;
    uint8_t mNotReserved;
};

class QueryAIScheduleGetChaseTargetActorInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::SafeString> mActorName;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<sead::Vector3f> mPosition;
};

}  // namespace game::ai
