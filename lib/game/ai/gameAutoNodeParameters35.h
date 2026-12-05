#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryASGetTriggerEventResetBoneControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryASGetTriggerEventRumbleControllerTrigger : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
    ParamPtr<sead::SafeString> mValue;
};

class QueryASGetTriggerEventSpurKick : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryASGetTriggerEventStartFeedbackControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryASGetTriggerEventStartMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryASGetTriggerEventTailBone : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
    ParamPtr<int32_t> mValue;
};

class QueryASGetTriggerEventUpdateAtCol : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryASGetTriggerEventUpdateHeartGauge : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryASGetTriggerEventVoice : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
    ParamPtr<sead::SafeString> mValue;
};

class QueryASGetTriggerEventWeaponDrawn : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
    ParamPtr<int32_t> mValue;
};

class QueryASGetTriggerEventWeaponHold : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
    ParamPtr<int32_t> mValue;
};

class QueryASIsChangeCommand : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsChangeCommand;
};

class QueryActorCalcAlignHeightToBaseHeightLinearVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBaseHeight;
    ParamPtr<float> mDesiredVelocity;
    ParamPtr<sead::Vector3f> mDesiredMoveDir;
    ParamPtr<float> mMaxDist;
    ParamPtr<bool> mIsBackwardMove;
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class QueryActorCalcNearestScaffoldForMiddleBossLizalfos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mSecondNearestPos;
};

class QueryActorGetDotRightAndDirToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcOnXZPlane;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mDot;
    ParamPtr<float> mDistanceToTarget;
};

class QueryActorGetFindFirstRailPointToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPoint;
    ParamPtr<sead::Vector3f> mFindPoint;
    ParamPtr<bool> mIsTargetRailPoint;
};

class QueryActorGetLookLinkTargetPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFoundValidActor;
    ParamPtr<sead::Vector3f> mTargetPosition;
};

class QueryActorGetPreActorPlacementWorldPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLinkName;
    StringParameter mLinkDstInstanceName;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<bool> mIsValidPreActor;
};

class QueryActorGetReferenceLinkDstActorCount : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNoCountIfDead;
    ParamPtr<int32_t> mActorCount;
};

class QueryActorHolderGetCalcStateNums : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mNums;
};

class QueryActorHolderGetEnableCancelSleepIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsExist;
};

class QueryActorHolderGetHoldActorValidNum : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mNum;
};

class QueryActorHolderIsEnableConnectActorHolderData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsErrorThrow;
    StringParameter mKey;
    ParamPtr<bool> mBool;
};

class QueryActorHolderIsExistEnableCancelSleepWithIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsExist;
};

class QueryActorHolderSensorHitGetAtHitInfoForBarinade : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetJellyfishIndex;
    ParamPtr<bool> mIsAnyAtHit;
};

class QueryActorIsInScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCheckRadius;
    ParamPtr<bool> mInScreen;
};

class QueryActorMovableBoxGetMoveDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMoveDir;
    ParamPtr<bool> mIsPull;
    ParamPtr<int32_t> mCheckOffsetNum;
};

class QueryActorMovingSpikeIsNeedEmitReflectSE : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<float> mSEIntervalFrame;
    ParamPtr<bool> mIsNeedEmit;
};

class QueryActorMovingSpikeIsRefrect : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRangeAngle;
    ParamPtr<int32_t> mAliasEntity;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsRefrect;
};

class QueryActorSinkFloorIsSink : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mAngle;
    ParamPtr<bool> mBool;
};

class QueryAddVerticalVelocityToMaintainMinHeight : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mRayCastInterval;
    ParamPtr<sead::Vector3f> mFowardDir;
    ParamPtr<float> mForwardSpeed;
};

class QueryAffiliationIsTargetAffiliation : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAffiliation;
    ParamPtr<bool> mIsTarget;
};

class QueryAnimalButterflyToFairyDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsShowDistanceFindMissDekuStickInfo;
    ParamPtr<bool> mIsShowDistanceGlowMaxMinInfo;
};

class QueryAttentionSenderClientIsRegistered : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttentionType;
    ParamPtr<bool> mBool;
};

class QueryAttentionSenderPartsAttentionActorGetCheckIsLokedOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mBool;
};

class QueryAutoPlacementMgrIsExistsStrongActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCreateType;
    ParamPtr<bool> mBool;
};

class QueryBSAInterruptSeqSettingsReactionSettings : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInterruptCombust;
    ParamPtr<bool> mIsInterruptElectricShock;
    ParamPtr<bool> mIsInterruptWet;
    ParamPtr<bool> mIsInterruptFrozen;
};

class QueryBSAIsLastFrameActionVerbAttributeOnSelf : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionVerbAttribute;
    ParamPtr<bool> mIsOn;
};

class QueryBarinadeGetAliveJellyfishCount : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mTargetJellyfishIndex;
    ParamPtr<int32_t> mCount;
};

class QueryBeamosGetMirrorShieldInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReflect;
    ParamPtr<sead::Vector3f> mShieldPos;
};

}  // namespace game::ai
