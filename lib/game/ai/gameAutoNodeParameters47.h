#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class SeqQueryGetStringFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    StringParameter mParamName;
    ParamPtr<sead::SafeString> mValue;
};

class QueryGenericGetInstanceId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<void*> mInstanceID;
    ParamPtr<sead::SafeString> mInstanceIDString;
};

class QueryGenericGetActorName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::SafeString> mActorName;
    ParamPtr<sead::SafeString> mActorFileName;
    ParamPtr<sead::SafeString> mActorInstanceName;
};

class QueryPerceptionFilterConditionMustGreetToNpcFriend : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<float> mDistance;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<sead::SafeString> mActorName;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class SeqQueryGetDocMinimalPathFromGameBancParamForDebug : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    ParamPtr<sead::SafeString> mValue;
};

class QueryGetBaseLocationFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    ParamPtr<sead::SafeString> mLocationName;
};

class QueryNpcHyliaRunningManChildFindNearRestPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x138];
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<sead::SafeString> mInstanceName;
};

class QueryGetNonStructGameDataEnum : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    [[maybe_unused]] uint8_t mPad_050[0x8];
    ParamPtr<void*> mValue;
};

class AutoParamNode_808a4e60 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mDamageAttr;
    ParamPtr<bool> mIsDamagedFromShootable;
    ParamPtr<bool> mIsValidDamagePos;
    ParamPtr<sead::Vector3f> mDamagePos;
    ParamPtr<bool> mIsValidKnockbackIntensity;
    ParamPtr<int32_t> mKnockbackIntensity;
    ParamPtr<bool> mIsValidAttackerActorLink;
    ParamPtr<void*> mAttackerActorLink;
    ParamPtr<bool> mIsValidAttackerPos;
    ParamPtr<sead::Vector3f> mAttackerPos;
    ParamPtr<int32_t> mAttackerAffiliation;
    ParamPtr<int32_t> mDamageIntensity;
    ParamPtr<bool> mIsOnDamageAttribute;
    ParamPtr<int32_t> mDamageRepresentativeActorLastAffiliation;
};

class OneShotEventMemberRequestEventByArg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mNoStarter;
    ParamPtr<bool> mIsSuccess;
    ParamPtr<void*> mEventRequestArg;
};

class QuerySensorHitGetAtHitInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsGuard;
    ParamPtr<bool> mIsDodge;
    ParamPtr<bool> mIsValidActorLink;
    ParamPtr<void*> mActorLink;
};

class QueryBSAGetSleepPosInBed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDirectTargetMatrix;
    ParamPtr<int32_t> mTargetSlot;
    StringParameter mBoneName;
    ParamPtr<void*> mTargetMatrix;
    ParamPtr<sead::Vector3f> mSleepPosInBed;
    ParamPtr<sead::Vector3f> mSleepRotInBed;
};

class QueryGenericSearchActorByNameWithInstanceName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<void*> mActor;
};

class QueryMathVec3fMat33fToMtx34f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mRotation;
    ParamPtr<sead::Vector3f> mTranslation;
    ParamPtr<void*> mMatrix34f;
};

class QueryActorIsTagOnFromActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    StringParameter mTagName;
    ParamPtr<bool> mBool;
};

class QueryCheckActorFileName : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorFileName;
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class OneShotShooterRequestCreateShootableActors : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<void*> mActorNameHash;
    ParamPtr<int32_t> mNumActors;
};

class SeqQueryCalcStringHashMurMur3 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsCalcHashOnInit;
    StringParameter mString;
    ParamPtr<void*> mMurMur3Hash;
};

class QueryGetGameDataStruct : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    [[maybe_unused]] uint8_t mPad_058[0x10];
    ParamPtr<void*> mValue;
};

class QueryShooterHasPreparedActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mHasPreparedActor;
    ParamPtr<void*> mActorNameHash;
};

class QueryGenericgetActiveCameraEntityByLayerID : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerID;
    ParamPtr<void*> mCameraEntity;
};

class ExecuteAIScheduleSetTerrorInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x200];
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsIrradiated;
    ParamPtr<bool> mIsReservedTerror;
};

class OneShotShooterDropPreparedActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDropAllShootable;
    StringParameter mActorName;
    ParamPtr<void*> mActorNameHash;
};

class HoldActorObserverBySensorHitInfoBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<bool> mSendMessage;
    ParamPtr<int32_t> mActorNum;
    ParamPtr<bool> mIsRecordContactActorLink;
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsNotHit;
    ParamPtr<void*> mContactActorLinkPtr;
};

class OneShotRequestLockOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceLockOn;
    ParamPtr<void*> mOrderActorLink;
};

class binary_reference_80967f70 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    [[maybe_unused]] uint8_t mPad_048[0x10];
    ParamPtr<void*> mValue;
};

class ExecutePathfindingMoveCtrlSeqCalcLocalSteering : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mAdjustedActionVerbArg;
    ParamPtr<bool> mIsUseNavMeshCharacterAvoidance;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class OneShotPhysicsChangeEnableSubLayerHitMaskEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    ParamPtr<int32_t> mAlias;
    ParamPtr<int32_t> mLayerHitMask;
};

class QueryMakeMatrixFromFrontUp : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mFront;
    ParamPtr<sead::Vector3f> mUp;
    ParamPtr<bool> mIgnoreError;
    ParamPtr<void*> mMat33F;
};

class QueryMathMatrix33fGetBase : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNormalize;
    ParamPtr<void*> mMatrix33f;
    ParamPtr<int32_t> mAxis;
    ParamPtr<sead::Vector3f> mVector3f;
};

class QueryCalcRagdollReactionRotate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttackerType;
    ParamPtr<sead::Vector3f> mLastAttackerPos;
    ParamPtr<sead::Vector3f> mLastAttackerVel;
    ParamPtr<void*> mLastAttacker;
    ParamPtr<sead::Vector3f> mAttackerBasePos;
    ParamPtr<sead::Vector3f> mAttackDir;
};

class QueryGetActorVelocityFromDisplacementFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryPhysicsGetRigidBodyMotionTypeEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<int32_t> mMotionTypeEntity;
};

class ExecutePhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<int32_t> mLayerHitMask;
};

class ExecutePhysicsBoneMatrixControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x150];
    StringParameter mKey;
    ParamPtr<void*> mMatrix;
    ParamPtr<int32_t> mSpace;
    ParamPtr<int32_t> mMode;
    ParamPtr<bool> mEnableRotation;
    ParamPtr<bool> mEnableTranslation;
};

class QueryDungeonGetPlayerPos_809844d0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mSpeed;
};

class QueryMakeMatrixFromUpFront : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mFront;
    ParamPtr<sead::Vector3f> mUp;
    ParamPtr<bool> mIgnoreError;
    ParamPtr<void*> mMat33F;
};

class SeqQueryIsEqualU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mValueA;
    ParamPtr<void*> mValueB;
    ParamPtr<bool> mIsEqual;
};

class QueryIsExistMemoryWithActorId : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorId;
    ParamPtr<int32_t> mMemoryType;
    ParamPtr<bool> mBool;
};

class QueryGetGameDataInt : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<int32_t> mValue;
};

}  // namespace game::ai
