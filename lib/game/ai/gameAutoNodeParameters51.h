#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotMessageBlueFireSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMessageType;
    ParamPtr<void*> mTransceiverID;
    ParamPtr<sead::Vector3f> mPosition;
    StringParameter mSenderName;
    ParamPtr<bool> mIsFixedTarget;
    ParamPtr<float> mPriority;
};

class QueryActorSearchByName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mActorName;
    ParamPtr<bool> mIsCheckEquippedNPC;
    ParamPtr<bool> mIsCheckEquippedEnemy;
    ParamPtr<bool> mIsCheckAttached;
    ParamPtr<void*> mActor;
};

class QueryNaviGetPlayerPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mSpeed;
};

class ExecutePhysicsRigidBodyRotateToYUp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAngularVelocityScale;
    ParamPtr<float> mAngularAccelerationMax;
    ParamPtr<float> mTurningFactor;
    ParamPtr<void*> mRigidBodyEntity;
};

class SeqQueryGetStartPosFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mRot;
};

class ExecuteCameraSetTargetF64 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPos;
    ParamPtr<void*> mAt;
    ParamPtr<sead::Vector3f> mUp;
    ParamPtr<float> mFovy;
};

class SeqQueryCreate3DLayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerID;
    ParamPtr<bool> mIsCreateVisible;
    ParamPtr<void*> mKey_3DLayer;
};

class SeqQueryGetVector3fFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    StringParameter mParamName;
    ParamPtr<sead::Vector3f> mValue;
};

class SelectorPlayerSubSchedulerDebugMove : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mDebugMove;
    uint8_t mNone;
};

class ExecuteClothEnableGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mNormal;
};

class ExecuteEventEffectEmitAfterNode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    StringParameter mELinkKey;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryGetDisableShieldDekuBurningFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    ParamPtr<bool> mValue;
};

class QueryPhysicsEntityHasContactUnderCertainDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mBool;
};

class ExecuteGenericEmitEventEffectInputActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mActor;
    StringParameter mELinkKeyName;
};

class OneShotGenericEmitEventEffectInputActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    StringParameter mELinkKeyName;
};

class QueryShooterGetShootablePositionAndRotationShootState : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    StringParameter mShootableKeyName;
    ParamPtr<bool> mIsFound;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
};

class ExecutePhysicsRigidBodySetVelocityInWorldSpace : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetAngularVelocity;
    ParamPtr<bool> mIsSetLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<void*> mRigidBody;
};

class QueryMathMakeRotMat33fFromVec3f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<void*> mMat33F;
};

class QueryGenericCastU32ToS32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInput;
    ParamPtr<int32_t> mOutput;
};

class QueryGetF32FromWorldMgrParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mWorldMgrParam;
    StringParameter mParamName;
    ParamPtr<float> mValue;
};

class QueryGetNearestMemoryDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMemoryType;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mMemoryData;
    ParamPtr<float> mDist;
};

class SelectorGroupBattleAttackPermission : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mAttackPermissionGranted;
    uint8_t mAttackPermissionDenied;
};

class OneshotAutoPlacementMgrNotifyFixedSpawnAreaState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<bool> mIsContact;
    ParamPtr<int32_t> mIndex;
};

class QueryPhysicsGetShapeSphere : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyConst;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mCenter;
};

class OperateCheckNullptr_80d78580 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mConstVoidPointer;
    ParamPtr<bool> mEqualNullptr;
    ParamPtr<bool> mNotEqualNullptr;
};

class binary_reference_80d79ee0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x3];
    uint8_t mEvent;
    uint8_t mGameOver;
    uint8_t mAssignableItemShortCut;
    uint8_t mPlusMenu;
    uint8_t mMinusMenu;
    uint8_t mResetGimmick;
    uint8_t mBancChange;
    uint8_t mNone;
};

class SelectorPlayerSchedulerAnimalGlide : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mAnimalGlide;
    uint8_t mFall;
    uint8_t mLand;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mJumpAttack;
    uint8_t mClamber;
};

class SelectorPlayerSchedulerCrawl : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mCrawl;
    uint8_t mWait;
    uint8_t mWalk;
    uint8_t mLockOnWait;
    uint8_t mLockOnMove;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerDodgeAttack : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mDodgeAttack;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mSlide;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionAbsorbShoot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mAbsorbShoot;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mSlide;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionGuardFaile : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGuardFaile;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mSlide;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionLandDamage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mLandDamage;
    uint8_t mWait;
    uint8_t mSlide;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionNayruLoveGuard : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mNayruLoveGuard;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mCliffHold;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReleaseRestraint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mReleaseRestraint;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mSlide;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerUseDinFire : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mUseDinFire;
    uint8_t mWait;
    uint8_t mFall;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerUseItem : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mUseItem;
    uint8_t mWait;
    uint8_t mFall;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerUseNayruLove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mUseNayruLove;
    uint8_t mWait;
    uint8_t mFall;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mCancelAction;
};

class SelectorPlayerSpSchedulerMaskChange : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceChangeChild;
    uint8_t mMaskChange;
    uint8_t mNone;
    uint8_t mDo;
    uint8_t mNoReactionHit;
    uint8_t mSummon;
    uint8_t mBoomerangCatch;
};

class SelectorPlayerSpSchedulerNone : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNone;
    uint8_t mDo;
    uint8_t mNoReactionHit;
    uint8_t mSummon;
    uint8_t mBoomerangCatch;
    uint8_t mMaskChange;
    uint8_t mChangeLure;
};

class SelectorPlayerSubSchedulerLift : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mLift;
    uint8_t mNone;
    uint8_t mDrawn;
    uint8_t mBow;
    uint8_t mHoldItem;
    uint8_t mPutAway;
    uint8_t mLiftDrop;
};

}  // namespace game::ai
