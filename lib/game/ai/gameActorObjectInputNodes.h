#pragma once

#include "game/ai/gameObjectParameterNode.h"

namespace game::ai {

class ExecuteEventPlayerTurnAndLook : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x20];
    ParamPtr<int32_t> mTurnFaceControlType;
    ParamPtr<sead::Vector3f> mWorldPos;
    ParamPtr<sead::Vector3f> mFacePos;
    ParamPtr<void*> mTargetActor;
    ParamPtr<sead::Vector3f> mPosOffset;
    ParamPtr<bool> mKeepTalkWait;
    StringParameter mUpperASCommand;
    ParamPtr<bool> mIgnoreTargetPosMove;
    ParamPtr<bool> mSlowTurn;
    ParamPtr<bool> mUseNormalTurn;
};

class ExecuteShooterPrepare : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<bool> mIsSuccessOnPrepare;
    StringParameter mActorName;
    ParamPtr<int32_t> mShootedIndex;
    StringParameter mTrackBoneName;
    ParamPtr<sead::Vector3f> mPreparePos;
    ParamPtr<void*> mPrepareRot;
    ParamPtr<float> mPrepareScale;
    ParamPtr<bool> mIsEnabledAttention;
    ParamPtr<bool> mIsSetParentChildDependency;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<int32_t> mShootableIndex;
};

class OneShotActorHolderTryCancelSleepActor : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForeachActor;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mScale;
    ParamPtr<void*> mOverwriteParam;
};

class OneShotRequestBalloonMessage : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x78];
    StringParameter mMstxt;
    StringParameter mLabel;
    ParamPtr<bool> mIsIgnoreDisplayKeepDepth;
    ParamPtr<int32_t> mDisplayFrame;
    ParamPtr<bool> mNotOverriddenByInterestBalloon;
    ParamPtr<int32_t> mBalloonMessageDisplayType;
    ParamPtr<void*> mRestrictAreaInstanceId;
    ParamPtr<int32_t> mRestrictAreaMaxNumberOfDisplay;
    ParamPtr<bool> mRestrictAreaIsSpecialEntry;
};

class OneShotShooterShoot : public ObjectParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<void*> mActorNameHash;
    ParamPtr<int32_t> mActorIndex;
    ParamPtr<sead::Vector3f> mInitVel;
    ParamPtr<sead::Vector3f> mInitAngularVel;
    ParamPtr<bool> mIsSetLayerSensorFromAffiliation;
    ParamPtr<int32_t> mLayerSensor;
    ParamPtr<int32_t> mAttackParamAttackType;
    ParamPtr<float> mDamageRate;
    ParamPtr<int32_t> mAddDamage;
    ParamPtr<bool> mIsAddBaseAttack;
    ParamPtr<void*> mOverwriteParam;
};

class QueryASGetHoldEventInfoBindFairyFromActorLink : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x40];
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsCheckActiveOnly;
    ParamPtr<bool> mIsEventActive;
    ParamPtr<float> mEventFrameNum;
    ParamPtr<float> mFrameToBindPos;
    ParamPtr<float> mFrameToOriPos;
    ParamPtr<sead::SafeString> mBindBoneName;
    ParamPtr<void*> mBindBoneWorldMatrix;
    ParamPtr<float> mEaseFrame;
    ParamPtr<sead::SafeString> mArriveASCommand;
};

class QueryActorReferenceLinkAncorsDistance : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0xe0];
    StringParameter mLinkName;
    StringParameter mActorName;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mActorLink;
    ParamPtr<bool> mIsExist;
    ParamPtr<float> mMinDistance;
    ParamPtr<sead::Vector3f> mMinPosition;
    ParamPtr<float> mMaxDistance;
    ParamPtr<sead::Vector3f> mMaxPosition;
};

class QueryBSAGetActionVerbArgsFromPointer : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mArgPointer;
    ParamPtr<void*> mArgPointerNotConst;
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<bool> mIsTargetPosValid;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsAttackPosValid;
    ParamPtr<sead::Vector3f> mAttackPos;
    ParamPtr<bool> mIsDesiredVeloctiyValid;
    ParamPtr<sead::Vector3f> mDesiredVelocity;
    ParamPtr<bool> mIsUsePathFinding;
    ParamPtr<bool> mIsUseNavMeshCharacterAvoidance;
    ParamPtr<int32_t> mTargetSlot;
};

class QueryMorphaTentacleRot : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x28];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mAttackType;
    ParamPtr<sead::Vector3f> mTargetLinearVel;
    ParamPtr<void*> mTargetRot;
    ParamPtr<float> mBoxSize;
    ParamPtr<void*> mRot;
    ParamPtr<bool> mIsAttackDirLeft;
    ParamPtr<sead::Vector3f> mMoveTargetPos;
};

class QueryNaviGetPlayerWaitOffset : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<bool> mIsNearOffset;
    ParamPtr<bool> mIsFarCamera;
    ParamPtr<int32_t> mOffsetType;
    ParamPtr<bool> mIsUseAfterPlayerTurn;
    ParamPtr<bool> mIsDisguisedPlayerPos;
    ParamPtr<sead::Vector3f> mDisguisedPlayerPos;
    ParamPtr<void*> mDisguisedPlayerRot;
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<bool> mIsCanMoveOffset;
};

class SelectorDoorCanClose : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<float> mCloseWaitFrame;
    ParamPtr<bool> mIsDoubleDoor;
    ParamPtr<float> mDoorRadius;
    ParamPtr<int32_t> mIgnoreAffiliationType;
    ParamPtr<bool> mUseInterruptProcWhenClose;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<bool> mLogicOpen;
    ParamPtr<bool> mForceClose;
    uint8_t mIf_trueChild;
    uint8_t mIf_falseChild;
    uint8_t mIf_interruptChild;
};

class SelectorNpcSecurityGuardCheckCustomLOSDistance : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInDarkArea;
    ParamPtr<bool> mIsAlert;
    ParamPtr<sead::Vector3f> mPlayerPos;
    ParamPtr<sead::Vector3f> mSelfBonePos;
    ParamPtr<void*> mSelfBoneRot;
    ParamPtr<float> mHorizontalDistMag;
    uint8_t mInsideRangeChild;
    uint8_t mOutsideRangeChild;
};

}  // namespace game::ai
