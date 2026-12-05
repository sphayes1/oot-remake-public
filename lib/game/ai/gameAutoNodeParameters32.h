#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryAIScheduleGetAnchor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAnchorType;
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsExist;
};

class QueryEventMemberIsEventPerformer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsReserveEventAI;
};

class QueryGetGameDataBool : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mValue;
};

class QueryFindActorPositionByName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<int32_t> mWarpTargetKind;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRot;
    ParamPtr<bool> mIsExist;
};

class QueryActorGetReferenceLinkSrcActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mLinkName;
    StringParameter mActorName;
    ParamPtr<void*> mActor;
};

class QueryGenericGetEventMemberOrPerformerLinkPtrByActorName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<int32_t> mIsTargetEventMemberType;
    ParamPtr<bool> mIsTargetPlayingAllEvent;
    ParamPtr<void*> mActor;
};

class OneShotTargetSetInfoFromPerceiveData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mSense;
    ParamPtr<bool> mIsUpdateFromActorLink;
};

class OneShotPhysicsChangeEnableLayerHitMaskEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    ParamPtr<int32_t> mAlias;
    ParamPtr<int32_t> mLayerHitMask;
};

class ExecuteTargetSetInfoFromPerceiveData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mSense;
    ParamPtr<bool> mIsUpdateFromActorLink;
};

class OneShotRequestBalloonMessage_803f8620 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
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

class OneShotXLinkSearchAndEmit : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mXLinkKeyName;
    ParamPtr<bool> mELinkCall;
    ParamPtr<bool> mSLinkCall;
    ParamPtr<void*> mHandleSet;
};

class ExecuteBSASetDesiredVelocityToActionVergArg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mArgPointer;
    ParamPtr<sead::Vector3f> mDesirsedVelocity;
};

class OneshotWarpToTargetPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<sead::Vector3f> mOffsetPos;
    ParamPtr<float> mOffsetAngleXZ;
    ParamPtr<bool> mUseRayCheck;
};

class ExecuteTargetSetFromPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<void*> mTargetRot;
    ParamPtr<sead::Vector3f> mTargetVelocity;
};

class ExecuteModelBindSetModelBind : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsErrorEventSettingParam;
    ParamPtr<void*> mActor;
    StringParameter mBoneName;
    ParamPtr<sead::Vector3f> mRotOffset;
    ParamPtr<sead::Vector3f> mTransOffset;
    ParamPtr<bool> mIsRequestWarpOnFirstBind;
};

class OneShotModelBindSetModelBind : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    StringParameter mBoneName;
    ParamPtr<sead::Vector3f> mRotOffset;
    ParamPtr<sead::Vector3f> mTransOffset;
    ParamPtr<bool> mIsEntityBind;
};

class OneShotTargetSetFromPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<void*> mTargetRot;
    ParamPtr<sead::Vector3f> mTargetVelocity;
};

class QueryModelGetBoneMatrix34f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    StringParameter mBoneName;
    ParamPtr<bool> mIsIgnoreNotBoneExistsError;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mMat34F;
};

class SelectorBoolTrigger : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mResetWhenChildResultSuccess;
    ParamPtr<bool> mExecuteTriggeredChildOnEveryTrigger;
    ParamPtr<bool> mInput;
    uint8_t mTriggered;
    uint8_t mNotTriggered;
};

class SelectorGenericRepeatChild : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mForceChangeChild;
    uint8_t mChild;
};

class OneShotSetGameDataBool : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mValue;
};

class SelectorShouldTurnTowardTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mTurnNeededAngle;
    ParamPtr<int32_t> mDelayTurnNeededFrames;
    ParamPtr<float> mTurnEndAngle;
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mTurnNeeded;
    uint8_t mTurnNotNeeded;
};

class SelectorGenericForceResult : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mForcedResult;
    uint8_t mExecute;
};

class SelectorAIScheduleFeedBackType : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mDoFeedback;
    uint8_t mDontLook;
    uint8_t mDontKnockBack;
    uint8_t mDontLookAndKnockBack;
    uint8_t mDoLookAndDontFeedback;
    uint8_t mDontFeedback;
};

class SelectorMathCompareFloat : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mValueA;
    ParamPtr<float> mValueB;
    uint8_t mBigger;
    uint8_t mEqual;
    uint8_t mSmaller;
};

class SelectorMathCompareInt : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mValueA;
    ParamPtr<int32_t> mValueB;
    uint8_t mBigger;
    uint8_t mEqual;
    uint8_t mSmaller;
};

class SelectorAIScheduleOpenDoor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    uint8_t mNone;
    uint8_t mOpenDoor;
    uint8_t mDoNothing;
};

class SelectorChangeChildOnResult : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mChangeChildResult;
    ParamPtr<float> mChangeWaitTimeInSeconds;
    uint8_t mObservedChild;
    uint8_t mAfterChangeChild;
};

class SelectorGenericBoolForceResult : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mForcedResult;
    ParamPtr<bool> mIsForce;
    uint8_t mExecute;
};

class SelectorAIScheduleCheckIsOwnerRiding : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mIsRiding;
    uint8_t mNotRiding;
};

class SelectorAIScheduleIsResponse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mForceNoResponceInNotArrived;
    ParamPtr<void*> mPerceiveData;
    uint8_t mIsTurn;
    uint8_t mIsPlayAS;
    uint8_t mNoResponse;
};

class SelectorU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    uint8_t mLarge;
    uint8_t mEqual;
    uint8_t mSmall;
};

class EnemyCommonLoseSightOfTargetModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mLoseSightCounterValueKey;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsCheckTargetAlive;
    uint8_t mNotLostSight;
    uint8_t mLostSight;
};

class SelectorChangeChildOnInputBoolTrue : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
    uint8_t mChild;
};

class SelectorNpcIsSetLookIKTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNot;
    uint8_t mDo;
};

class SelectorNpcIsEquipmentStateEqual : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentState;
    uint8_t mIsMatch;
    uint8_t mIsNotMatch;
};

class SelectorNpcShouldChangePostureWhenReactingThreat : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mChange;
    uint8_t mNotChange;
};

class SelectorNpcIsControlIgnorePlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsProcIgnorePlayer;
    uint8_t mNot;
    uint8_t mDo;
};

class SelectorBSACurrentActionSeqStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mNoChangeChildIfSameInstance;
    uint8_t mNone;
    uint8_t mBusy;
    uint8_t mSuccess;
    uint8_t mFailure;
};

class SelectorAIScheduleGiveUpReachAndRestartMove : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mTargetDistance;
    uint8_t mIsGiveUp;
    uint8_t mContinue;
};

}  // namespace game::ai
