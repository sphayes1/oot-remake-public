#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SeqOneShotNotifyLoadStart : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mShouldMeasureLoadTime;
    ParamPtr<bool> mIsFromSaveData;
};

class SeqOneShotSetFieldID : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOverWriteRoomID;
    StringParameter mDungeonParamName;
};

class SeqOneShotSetPlayerPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mSetRidablePosIfRiding;
};

class SeqOneShotSetNonStructGameDataBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
};

class QueryActorHolderGetBoolToBlackboard : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsValid;
};

class QueryTimerConvertFrameToMinuteAndSecondAndMilliSecond : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTimerValue;
    ParamPtr<int32_t> mMinute;
    ParamPtr<int32_t> mSecond;
    ParamPtr<int32_t> mMilliSecond;
};

class OneShotPhysicsSliderConstraintSetSliderLimit : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mSetSliderLimitMin;
    ParamPtr<bool> mSetSliderLimitMax;
    StringParameter mConstraintName;
    ParamPtr<float> mSliderLimitMin;
    ParamPtr<float> mSliderLimitMax;
};

class OneShotSoundReleaseDucking : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
    StringParameter mDuckingName2;
    StringParameter mDuckingName3;
    ParamPtr<bool> mIsImmediately;
    ParamPtr<bool> mIsClearRefCount;
};

class QueryStepSwitchIsOnGrabPushPullPlayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPlayerPositionCheckMode;
    ParamPtr<float> mBoxTypeCheckEdgeLength;
    ParamPtr<float> mCylinderTypeCheckRadius;
    ParamPtr<bool> mBool;
};

class QueryTargetIsPreDynamicEquipmentState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<int32_t> mEquipmentState;
    ParamPtr<bool> mWasEquip;
};

class QueryASGetEndFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<float> mCurrentFrame;
    ParamPtr<float> mEndFrame;
};

class QueryPhysicsSliderConstraintGetSliderLimit : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<float> mSliderLimitMax;
    ParamPtr<float> mSliderLimitMin;
};

class QueryBlackboardGetFromBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
};

class SeqQueryGetNonStructGameDataBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
};

class OneShotGenericSendLifeMessageBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<int32_t> mSetType;
    ParamPtr<int32_t> mSetValue;
};

class AutoParamNode_80df35a0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mkey;
    ParamPtr<int32_t> mindex;
    ParamPtr<bool> mBool;
};

class QueryDungeonBossCommonIsTrigConditionalAdditionalChanceTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<float> mChanceTimeRemainingFrame;
    ParamPtr<bool> mBool;
};

class OneShotSoundSetBgmLocalPropertyString : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
    StringParameter mBgmPropertyName;
    StringParameter mString;
};

class QueryPhysicsIsHitEntityGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mcheckHitCeiling;
    ParamPtr<float> mHitCeilingNormalThreshold;
    ParamPtr<int32_t> mControllerIndex;
    ParamPtr<int32_t> mRigidBodyIndex;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mHitPosition;
};

class QueryActorHolderGetMaxSizeOfActorHolderData : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mHoldActorKey;
    ParamPtr<int32_t> mMaxSizeOfActorHolderData;
};

class QueryActorHolderIsAllHoldActorSleepState : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mBool;
};

class QueryAutoPlacementMgrSearchElementIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSpawnActorFilename;
    ParamPtr<int32_t> mIndex;
};

class QueryPreActorHasReferenceLink : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLinkName;
    ParamPtr<bool> mBool;
};

class ExecuteGimmickSetIsHitEffectiveAtackFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mIsHitEffectiveAttack;
};

class OneShotDropDropUseAI : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetDropPos;
    ParamPtr<sead::Vector3f> mDropPos;
};

class OneShotSoundSetBgmGlobalPropertyString : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmPropertyName;
    StringParameter mString;
};

class QueryReDeadGetPreGachaInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGachaInput;
    ParamPtr<bool> mIsInputButtonValid;
    ParamPtr<int32_t> mInputButton;
    ParamPtr<float> mButtonAnimRate;
    ParamPtr<int32_t> mInputButtonAnim;
    ParamPtr<bool> mIsInputStickValid;
    ParamPtr<float> mStickDeg;
};

class ExecuteWmMoon : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsEnableMoon;
    ParamPtr<sead::Vector3f> mMoonPos;
    ParamPtr<float> mLunarAgeFrame;
    ParamPtr<float> mMoonScale;
    ParamPtr<float> mBlooodyMoonFrame;
};

class QueryBadConditionInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mIsBadCondition;
    ParamPtr<float> mCurrFrame;
    ParamPtr<float> mEndFrame;
    ParamPtr<float> mRate;
};

class ExecuteSoundPlayAndRegiterBgmAnimationSyncInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mKeyName;
    ParamPtr<bool> mIsRequestingToPlay;
    ParamPtr<bool> mIsWaitingToPlay;
    ParamPtr<bool> mIsPlaying;
};

class QueryASGetHoldEventOverrideReaction_80e647f0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<int32_t> mKey;
};

class QueryASGetHoldEventGohmaPointLightType_80e699b0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<int32_t> mPointLightColorType;
};

class ExecuteStartVoice : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMessageId;
    StringParameter mSpeaker;
    ParamPtr<int32_t> mMessageDemoPosType;
    ParamPtr<bool> mIsShowingSpeakerName;
    ParamPtr<float> mAngle;
    ParamPtr<int32_t> mOffsetFrame;
};

class QueryGetSunDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mSunDir;
    ParamPtr<bool> mIsSunAppearing;
    ParamPtr<bool> mIsSunModelVisible;
};

class ExecuteRidableRidePointMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<float> mLerpFrame;
    ParamPtr<int32_t> mSeatIndex;
    ParamPtr<bool> mIsMinInitialPosY;
    ParamPtr<sead::Vector3f> mInitialTargetPos;
    ParamPtr<sead::Vector3f> mExtraOffsetTranslation;
};

class ExecuteSoundSetActorPlayingPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mPlayingInfoIsConsiderOncePlayed;
    ParamPtr<bool> mCanPlay;
    ParamPtr<bool> mIsRequestingToPlay;
    ParamPtr<bool> mIsWaitingToPlay;
    ParamPtr<bool> mIsPlaying;
};

class QueryGenericIsVisibleByOcclusionQuery : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mCenter;
    ParamPtr<float> mRadius;
    ParamPtr<float> mHeight;
    ParamPtr<bool> mIsVisible;
};

class QueryGetIsF32BetweenMinAndMax : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mMin;
    ParamPtr<float> mMax;
    ParamPtr<bool> mBool;
};

class QueryGetBgmAnimationSyncInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mSyncInfo;
    ParamPtr<bool> mIsTrigSyncTiming;
    ParamPtr<int32_t> mTotalBeatCount_type_u32;
};

class ExecuteReDeadSetAtkRotationFromLookingDirection : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    StringParameter mBoneName;
    ParamPtr<int32_t> mAxis;
    StringParameter mSensorControllerName;
    StringParameter mSensorBodyName;
};

}  // namespace game::ai
