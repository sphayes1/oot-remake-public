#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SeqOneShotSetSaveLoadScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMode;
    ParamPtr<bool> mIsTitle;
};

class QueryActorHolderIsEnableCancelSleep : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mResult;
};

class ExecuteNpcBlockerCalcDestinationPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xa0];
    ParamPtr<sead::Vector3f> mPlayerPos;
    ParamPtr<sead::Vector3f> mDestinationPos;
    ParamPtr<bool> mIsChanged;
    ParamPtr<bool> mIsDestinationPosEndPointLeft;
    ParamPtr<bool> mIsDestinationPosEndPointRight;
};

class QueryIsGlassTruthDisappear : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDisAppear;
    ParamPtr<bool> mIsNoTag;
};

class QueryLifeGetDefenderGuardType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDefenderGuardType;
    ParamPtr<bool> mIsDropShield;
};

class QueryASGetHoldEventDodge : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class QueryASGetTriggerEventJump : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
    ParamPtr<float> mValue;
};

class TriggerGeneralCreateRandomF32_80d1cea0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    ParamPtr<float> mF32;
};

class ExecuteScrubDekuBrothersReceivedLookAroundMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<bool> mIsTrigLookAround;
    ParamPtr<bool> mIsResetLookAround;
    ParamPtr<bool> mIsTrigAttack;
};

class QueryPeahatAvoidMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsAvoid;
    ParamPtr<float> mSpeedY;
};

class QueryPerceptionGetSystemAffiliationPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAffiliationType;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
};

class ExecuteSkulltulaSpiderThread : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mStartPos;
    StringParameter mTargetBoneName;
};

class OneShotHorseSendMessageToContactHorse : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe0];
    ParamPtr<int32_t> mBodyAlias;
    ParamPtr<int32_t> mMessageType;
};

class ExecutePeahatMoveReturnHome : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mGroundHight;
    ParamPtr<bool> mIsInHole;
};

class QueryASGetTriggerEventBreak : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryASGetTriggerEventShow : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class OneShotASRemoveAndSetInterpolationType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlotIdx;
    ParamPtr<int32_t> mInterpolationType;
    ParamPtr<float> mStepRate;
};

class OneShotPhysicsRigidBodyEntitySetMass : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mControllerName;
    StringParameter mRigidBodyName;
    ParamPtr<float> mMass;
};

class OneShotSoundSetBgmLocalPropertyInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
    StringParameter mBgmPropertyName;
    ParamPtr<int32_t> mS32;
};

class QueryActorGetNearestPointOnClosedRailInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<int32_t> mIndexOffset;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mNearestPos;
    ParamPtr<sead::Vector3f> mNearestPointPos;
    ParamPtr<int32_t> mNearestPointIndexPrev;
};

class QueryChemicalFireHitPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mFireHitPos;
};

class QueryNaviGetArrivedPositionDiff_80d443e0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryVFRCounterF32Input : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsConsiderLOD;
    ParamPtr<float> mProgress;
    ParamPtr<float> mRest;
    ParamPtr<bool> misEnd;
    [[maybe_unused]] uint8_t mPad_040[0x8];
    ParamPtr<float> mNum;
    ParamPtr<float> mStart;
};

class QueryMessageBeansHoleIsReceiveMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<int32_t> mMessageType;
    ParamPtr<bool> mIsReceiverd;
};

class ExecutePerceptionAdvancedEmitTerror : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTerrorEmitType;
    ParamPtr<float> mTerrorLevel;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mEmitStartPos;
    ParamPtr<sead::Vector3f> mEmitEndPos;
    StringParameter mAdvancedEmitterKeyName;
};

class QuerySpiderWebReceiveBurnMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> mBurned;
    ParamPtr<bool> mBreaked;
    ParamPtr<sead::Vector3f> mRepresentativeBoneWorldPos;
};

class TriggerDebugAppLog_80d6ca60 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    StringParameter mCategory;
    StringParameter mMessage;
    ParamPtr<bool> mIsFloat;
    ParamPtr<float> mMessage_Float;
};

class ExecuteAttackIdIncrement : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mCount;
    ParamPtr<bool> mBool;
};

class OneShotManualConstraintAddToWorld : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<bool> misAdd;
};

class OneShotSendScrubDekuBrothersDefeatedOrderMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<int32_t> mDefeatedOrder;
    ParamPtr<bool> mHasLaunchedEvent;
};

class OneShotSetNonStructGameDataString16 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    StringParameter mValue;
};

class OneShotSoundChangeScenery : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCommand;
    StringParameter mNextSceneryName;
    ParamPtr<float> mFadeTime;
};

class QueryBancStartPosByName : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBancParamName;
    StringParameter mStartPosName;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mRot;
    ParamPtr<sead::Vector3f> mPosition_4;
    ParamPtr<sead::Vector3f> mRot_5;
};

class AutoParamNode_80d89a80 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x70];
    ParamPtr<int32_t> mType;
    StringParameter mBgmName;
    ParamPtr<float> mPriority;
    ParamPtr<bool> mIsEnabled;
};

class QueryGetTrueCountFromGameDataStructBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataFullName;
    ParamPtr<int32_t> mCount;
};

class QueryIsShowLocationUIFirstTimeInDemo : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLocationName;
    ParamPtr<bool> mBool;
};

class QuerySensorHitGetDefenderGuardTypeFromAtHitInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckWeaponAtHit;
    ParamPtr<int32_t> mExternalDamageGuardType;
};

class QueryAttentionSystemLockOnCursorInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValidPos;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<bool> mIsValidForward;
    ParamPtr<sead::Vector3f> mForward;
};

class QueryCameraGetCameraWorldDirectionVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLookVector;
    ParamPtr<sead::Vector3f> mRightVector;
    ParamPtr<sead::Vector3f> mUpVector;
    ParamPtr<bool> mIsValid;
};

class QueryGetMoonDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mMoonDir;
    ParamPtr<bool> mIsMoonAppearing;
    ParamPtr<int32_t> mLunarAge;
    ParamPtr<bool> mIsMoonModelVisible;
};

}  // namespace game::ai
