#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryPerceptionGetAffiliationFromPerceptionData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<int32_t> mAffiliationType;
};

class QueryPerceptionGetListCount : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<int32_t> mCount;
};

class QueryPerceptionIsTagOnFromPerceiveData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    StringParameter mTagName;
    ParamPtr<bool> mBool;
};

class QueryPerceptionLastTerrorEmitData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mOffset;
};

class QueryPhyicsGetSpreadSupportDepthIDFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<int32_t> mID;
};

class QueryPhysicsCctGetLinearVelocityFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPhysicsCreateSensorHitInfoFromEntityContact : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc38];
    ParamPtr<int32_t> mAliasEntity;
    ParamPtr<int32_t> mSelfSubMaterial;
    ParamPtr<bool> mHitToOnlyCharacter;
    ParamPtr<void*> mVoidPtr;
};

class QueryPhysicsGetAngularVelocityInLocal : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPhysicsGetContactPointIsTagOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    StringParameter mTag;
    ParamPtr<bool> mBool;
};

class QueryPhysicsGetLastCenterOfMassLocal : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mCenterOfMassLocal;
};

class QueryPhysicsGetLinearVelocityInLocal : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPhysicsGetMainRigidBodyInfoFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsPaused;
    ParamPtr<bool> mIsLastWarped;
};

class QueryPhysicsGetRigidBodyPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<sead::Vector3f> mLastPosition;
    ParamPtr<sead::Vector3f> mNextPosition;
};

class QueryPhysicsGetRigidBodyPositionAndRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mLastPositionAndRotation;
    ParamPtr<void*> mNextPositionAndRotation;
};

class QueryPhysicsHasContactWithinAnySubLayerEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<int32_t> mLayerHitMaskEntity;
    ParamPtr<int32_t> mSubLayerHitMaskEntity;
    ParamPtr<bool> misHit;
};

class QueryPhysicsIsPlayerHitEntityInCliffHold : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<bool> mBool;
};

class QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<int32_t> mLayerEntity;
    ParamPtr<bool> misHit;
};

class QueryPhysicsSliderConstraintGetPivot : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<bool> mLast;
    ParamPtr<bool> mLocal;
    StringParameter mConstraintName;
    ParamPtr<void*> mPivotA;
    ParamPtr<void*> mPivotB;
};

class QueryPreActorGetActorInfoByHash : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mU32;
    ParamPtr<sead::SafeString> mString;
};

class QueryReceiveModelBindMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<bool> mIsReceived;
    ParamPtr<void*> mActorLink;
    ParamPtr<sead::SafeString> mBindBoneName;
    ParamPtr<sead::Vector3f> mRotOffset;
    ParamPtr<sead::Vector3f> mTransOffset;
};

class QueryReceiveReturnActorLinkMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x80];
    ParamPtr<void*> mActorLink;
    ParamPtr<bool> mIsEnable;
};

class QueryRiderGetRidingActorBoneMat34f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    StringParameter mBoneName;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mMat34F;
};

class QueryRigidBodyEntityIsContactHit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<bool> mIsHit;
};

class QueryScrubForestStageGetSharedParamFromManager : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    StringParameter mValueType;
    ParamPtr<int32_t> mEventType;
    ParamPtr<bool> mIsReset;
    ParamPtr<bool> mIsPlayerOutStage;
};

class QuerySelectCurveByBool : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<void*> mA;
    ParamPtr<void*> mB;
    ParamPtr<void*> mCurvef;
};

class QuerySensorIsAtHitTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsCheckWeaponAtHit;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mWeaponSlot;
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsHit;
};

class QuerySoundBasePosInfoProviderPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBasePosInfoUser;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<void*> mRot;
    ParamPtr<bool> mIsValid;
};

class QueryStepSwitchIsOnAffectObject : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<bool> mIsHit;
};

class QueryStepSwitchIsOnAmosStatue : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<bool> mBool;
};

class QueryStingerCalcDigEffectMat33 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<void*> mMat33F;
};

class QueryTargetGetTargetInfoPtr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<void*> mTargetInfo;
};

class AutoParamNode_82b17510 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xa0];
    ParamPtr<int32_t> mTargetActorAffordance;
    ParamPtr<float> mIgnoreLosDistance;
    ParamPtr<bool> mIsFoundValidActor;
    ParamPtr<void*> mPerceptionID;
};

class ActorCheckRotateModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mRotateAxis;
    ParamPtr<float> mRotateStartDeg;
    ParamPtr<float> mRotateEndDeg;
    uint8_t mStop;
    uint8_t mRotate;
    uint8_t mReverse;
};

class SelectTektitePerceptionAttack : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mDist;
    ParamPtr<float> mAng;
    ParamPtr<sead::Vector3f> mTargetAttackPos;
    uint8_t mIsOk;
    uint8_t mIsNg;
};

class SelectorAIScheduleCheckIsOwnerRidingNoAccessCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mIsRiding;
    uint8_t mNotRiding;
};

class SelectorAddInactive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mWaitInactiveFinish;
    ParamPtr<int32_t> mWaitingResult;
    ParamPtr<bool> mIsEndNoInactive;
    ParamPtr<int32_t> mInActiveReason;
    ParamPtr<int32_t> mInActiveFrame;
    uint8_t mChild;
};

class SelectorBSANoMoveAnimalInterruptAction : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> misDisLike;
    uint8_t mInterruptLightChemical;
    uint8_t mInterruptTgHit;
    uint8_t mInterruptPlayDislike;
    uint8_t mNoInterrupt;
    uint8_t mNoInterruptWhenCalcInFront;
};

class SelectorBSAWildHorseDefWanderAI : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mChangeWaitRate;
    ParamPtr<float> mMaxWaitTime;
    ParamPtr<float> mMinWaitTime;
    uint8_t mWait;
    uint8_t mMove;
};

class SelectorDungeonBossDodongoAfterFireAttackActionRandomChoice : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc];
    uint8_t mWalk;
    uint8_t mSpinAttack;
};

class SelectorDungeonBossKotakeKoumeMoveAnimRandomChoice : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsMainMove;
    uint8_t mMove;
    uint8_t mSmile;
    uint8_t mBarrelroll;
    uint8_t mProvoke;
};

}  // namespace game::ai
