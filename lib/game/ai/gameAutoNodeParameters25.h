#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class OneShotAddNonStructGameDataBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
};

class OneShotSoundControlScenery : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<int32_t> mControlType;
    StringParameter mName;
    StringParameter mNextSceneryName;
    ParamPtr<float> mFadeTime;
    ParamPtr<float> mBlendRate;
};

class QueryGetPlayerInfoFromNpcMgr : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcState;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mRotation;
    ParamPtr<bool> mIsRidingHorse;
};

class ExecuteShowDemoNicknameUIForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xd0];
    StringParameter mNameMessageLabel;
    StringParameter mNicknameMessageLabel;
    ParamPtr<int32_t> mDemoNicknameType;
    ParamPtr<int32_t> mDemoNicknamePos;
    ParamPtr<int32_t> mInAnimFrame;
    ParamPtr<int32_t> mOutAnimFrame;
};

class AutoParamNode_80f447f0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x1b0];
    ParamPtr<int32_t> mPushPerBlock;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<int32_t> mPushPullMovability;
    ParamPtr<float> mIfCliffNearThenPushRate;
    ParamPtr<bool> mIsOnAnswerPos;
};

class ExecuteOpenNumDisplay : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIconPattern;
    StringParameter mItemActorParam;
    ParamPtr<bool> mIsNeedMaxNum;
    ParamPtr<bool> mIsWaitOpenAnim;
    ParamPtr<bool> mIsWaitChoiceBtnIn;
};

class QueryCompareGameDataFloat : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataA;
    StringParameter mGameDataB;
    ParamPtr<int32_t> mOperator;
    ParamPtr<bool> mBool;
};

class QueryCompareGameDataInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataA;
    StringParameter mGameDataB;
    ParamPtr<int32_t> mOperator;
    ParamPtr<bool> mBool;
};

class QueryGameDataCheckElapsedTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataName;
    ParamPtr<int32_t> mElapsedHour;
    ParamPtr<int32_t> mElapsedMin;
    ParamPtr<bool> mIsOver;
};

class QueryS32InRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mA;
    ParamPtr<int32_t> mB;
    ParamPtr<int32_t> mInput;
    ParamPtr<bool> mBool;
};

class QueryDungeonBossGohmaIsClimbWallCylinder : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCylinderRadius;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mCylinderCenterPos;
};

class QueryRequestPathQueryFromPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mGoalPos;
    ParamPtr<bool> mIsFinished;
    ParamPtr<int32_t> mResult;
};

class ExecuteOpenOpeningTitle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAlphaFadeInFrame;
    ParamPtr<float> mAlphaFadeOutFrame;
    ParamPtr<float> mScaleStartFrame;
    ParamPtr<float> mScaleEndFrame;
};

class ExecuteShowDemoNicknameUIForFlowchart : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mNameMessageLabel;
    StringParameter mNicknameMessageLabel;
    ParamPtr<int32_t> mDemoNicknameType;
    ParamPtr<int32_t> mDemoNicknamePos;
};

class OneShotOpenNumDisplay : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIconPattern;
    StringParameter mItemActorParam;
    ParamPtr<bool> mIsNeedMaxNum;
    ParamPtr<bool> mIsWaitChoiceBtnIn;
};

class OneShotOpenNumDisplayForShop : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIconPattern;
    StringParameter mItemActorParam;
    ParamPtr<bool> mIsNeedMaxNum;
    ParamPtr<int32_t> mShopType;
};

class OneShotSoundRequestDucking : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
    StringParameter mDuckingName2;
    StringParameter mDuckingName3;
    ParamPtr<int32_t> mCommandLife;
};

class QueryAABBInScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> maabb_min;
    ParamPtr<sead::Vector3f> maabb_max;
    ParamPtr<bool> mInScreen;
};

class QueryASGetTriggerEventParameterChange : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryPouchContentGetType : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mGameDataName;
    ParamPtr<int32_t> mPouchContentGetType;
};

class QueryUserPerceptionIsFacingToActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mMinAngleConsiderFacingDeg;
    ParamPtr<bool> mBool;
};

class ExecuteEventFadeIn : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsNoPlayAnime;
    ParamPtr<int32_t> mColor;
    ParamPtr<int32_t> mLength;
};

class ExecuteEventFadeOutForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mColor;
    ParamPtr<bool> mIsNoPlayAnime;
    ParamPtr<bool> mIsStaffCreditTapestryOut;
};

class ExecuteOpenFinishUI : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mIsNewRecords;
    ParamPtr<int32_t> mMiniGameType;
};

class ExecuteTerrainPinResource : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    StringParameter mSceneName;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<int32_t> mLevel;
};

class OneShotPhysicsChangeLayerSensor : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mControllerName;
    StringParameter mRigidBodyName;
    ParamPtr<int32_t> mLayer;
};

class OneShotSoundControlCurrentBgm : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRequestNextCutState;
    ParamPtr<bool> mIsRequestMain;
    ParamPtr<bool> mIsRequestOutro;
};

class OneShotSoundSetBgmLocalPropertyFloat : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
    StringParameter mBgmPropertyName;
    ParamPtr<float> mF32;
};

class OneShotSoundStopSound : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSLinkKey;
    StringParameter mGroupName;
    ParamPtr<int32_t> mFadeFrame;
};

class QueryActorGetModelAABB : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mMin;
    ParamPtr<sead::Vector3f> mMax;
};

class QueryRunningManRunEffectSoundMessageReceiver : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> mIsReceived;
    ParamPtr<bool> mIsStart;
};

class QueryGetActionGuidePattern : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionGuideType;
    ParamPtr<int32_t> mActionGuidePattern;
};

class QueryGetHavePlayedGetEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorParam;
    ParamPtr<bool> mBool;
};

class QueryGetPouchContentNumByActorName : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mNum;
};

class QueryHaveOpenedActionGuide : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionGuideType;
    ParamPtr<bool> mIsOpened;
};

class QueryIsExistBottleItemInPouch : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBottleItem;
    ParamPtr<bool> mBool;
};

class QueryIsFairy : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsFairy;
};

class QueryIsFeverMaskChallengeStep : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mChallengeStepName;
    ParamPtr<bool> mBool;
};

class QueryIsRecoverHeartOrMpActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsRecoverActor;
};

class QueryIsRupee : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsRupee;
};

}  // namespace game::ai
