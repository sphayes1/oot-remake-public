#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryStalchildCalcMoveTargetPosForWander : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMoveTargetPosArea;
    ParamPtr<float> mMoveTargetPosDistancePercent;
    ParamPtr<float> mMoveTargetPosOverDistance;
    ParamPtr<sead::Vector3f> mMoveTargetPos;
};

class QueryPhysicsIsHitBulletBodyEntity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mindex;
    ParamPtr<bool> mIsCheckReverseNormal;
    ParamPtr<bool> mBool;
};

class SeqOneShotAddNonStructGameDataInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<int32_t> mValue;
};

class SeqOneShotSetNonStructGameDataInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<int32_t> mValue;
};

class SeqOneShotSetNonStructGameDataVector3 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<sead::Vector3f> mValue;
};

class QueryTargetIsSensorHitUserShapeTag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mUserShapeTag;
    ParamPtr<bool> mBool;
};

class ExecuteSetActorPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsUpdate;
};

class ExecuteMiniGameChoiceTreasureActorHolderTryAdventActorInTBox : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mActorHolderKey;
    ParamPtr<int32_t> mActorHolderIndex;
    ParamPtr<float> mPosOffsetY;
};

class OneShotLookIKSetActiveOrDeactive : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDeactivate;
    StringParameter mType;
};

class OneShotSoundStartUISound : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    StringParameter mSLinkKey;
};

class QueryNaviIsPlayerParamFlg : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mBool;
};

class ExecuteNaviPopMovementInfoRayCast : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsFollowPlayer;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mMovementPoint;
};

class SeqOneShotMoveBoxCursorByButton : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreen;
    StringParameter mButton;
};

class SeqOneShotRequestEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
    ParamPtr<bool> mIsBancParamValue;
};

class QueryGameBalanceCalcAttackIntervalTimeIfStartNewAttackIntervalWithCurrentIntervalType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRatio;
    ParamPtr<float> mTimeFrame;
};

class QueryMathCalcSlopeAngleToForward : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<sead::Vector3f> mForward;
    ParamPtr<float> mSlopeAngleDeg;
};

class QueryMathRandomS32Once : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMin;
    ParamPtr<int32_t> mMax;
    ParamPtr<int32_t> mOutput;
};

class SeqQueryGetNonStructGameDataVector3 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<sead::Vector3f> mValue;
};

class QueryMathChaseF32ToF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFromVal;
    ParamPtr<float> mToVal;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mResult;
    ParamPtr<bool> mIsArrived;
};

class ExecuteJumpToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mFrontSpeedRatio;
    ParamPtr<float> mSideSpeedRatio;
    ParamPtr<float> mInitSpeed;
    ParamPtr<sead::Vector3f> mTargetDir;
    ParamPtr<float> mDirLeapRatio;
    ParamPtr<float> mJumpHeight;
};

class ExecutePlayerCameraAiming : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mName;
    StringParameter mName_Child;
    StringParameter mName_Wide;
    StringParameter mName_Child_Wide;
};

class SeqExecuteSaveGameData : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mSlotIndex;
    ParamPtr<int32_t> mSaveTarget0;
    ParamPtr<int32_t> mSaveTarget1;
    ParamPtr<int32_t> mValidTargetNum;
};

class SeqQueryIsScreenAnimMin : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mAnimName;
    StringParameter mScreenName;
    ParamPtr<bool> mIsMin;
};

class ExecutePeahatLarvaDisappearMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mMoveSpeed;
    ParamPtr<sead::Vector3f> mMoveTargetPos;
};

class OneShotCloseScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    ParamPtr<bool> mIsDirect;
};

class OneShotChallengeSetStep : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mChallengeName;
    StringParameter mChallengeStep;
    ParamPtr<bool> mIsIgnoreCompletedChallenge;
    ParamPtr<bool> mIsIgnoreChallengeProgressUI;
};

class QueryGetNaviTimer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTimerType;
    ParamPtr<float> mF32;
};

class QueryIsEnableSpStepRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSpStepRateType;
    ParamPtr<bool> mIsEnable;
};

class QueryPhysicsGetMainRigidBodyBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAxis;
    ParamPtr<sead::Vector3f> mBase;
};

class SeqQueryIsNaviFlg : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFlagType;
    ParamPtr<bool> mBool;
};

class AutoParamNode_80bd6be0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mName;
    StringParameter mName_Child;
    StringParameter mName_Wide;
    StringParameter mName_Child_Wide;
};

class QueryMathPowF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBase;
    ParamPtr<float> mExponent;
    ParamPtr<float> mPower;
};

class QueryPathFindingIsNavMeshExist : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<bool> mIsExist;
};

class QuerySkullwalltulaAttackTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mAddOverrunDist;
    ParamPtr<sead::Vector3f> mResultPos;
};

class QueryStringInclude : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mStringA;
    StringParameter mStringB;
    ParamPtr<bool> mBool;
};

class ExecuteHorseWaitForEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsAngryEnable;
    ParamPtr<bool> mIsEatEnable;
    ParamPtr<bool> mIsLoveEnable;
    ParamPtr<bool> mHasToCue;
    ParamPtr<bool> mIsNoMorph;
};

class QuadrupedCommon_TurnAroundModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x70];
    ParamPtr<float> mFinishDegRange;
    ParamPtr<float> mFinishDegRangeWhenEnter;
    ParamPtr<int32_t> mPlayAction;
    ParamPtr<float> mTimeOutFlames;
    ParamPtr<sead::Vector3f> mTargetDir;
};

class ExecuteAgonyStoneTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGoldSkull;
    ParamPtr<bool> mIsBox;
};

class OneShotPlayerSetBoolASBB : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mASBBKeyBool;
    ParamPtr<bool> mBool;
};

class OneShotPlayerSetNoResetFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNoResetFlag;
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
