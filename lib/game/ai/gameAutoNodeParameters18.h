#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryIsBadConditionAcceptableTargetActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mBool;
};

class QueryMathGetVerticalVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> minput;
    ParamPtr<sead::Vector3f> maxis;
    ParamPtr<sead::Vector3f> mVector;
};

class HoldBlackboardGetBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mLogicBlackboardType;
    ParamPtr<bool> mBool;
};

class ExecuteActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<sead::Vector3f> mVector;
};

class ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosOffsetOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    StringParameter mBoneName;
    ParamPtr<sead::Vector3f> mOffset;
};

class ExecuteEventPlayerBackMoveForTalk : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsTargetSpeaker;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mOffsetDist;
};

class InsectActionFlyawayModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mPlayAS;
    ParamPtr<float> mMaxRunAwaySpeed;
    ParamPtr<bool> mMoveZigzag;
};

class OneShotAddNonStructGameDataInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<int32_t> mValue;
};

class OneShotSetNonStructGameDataString32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    StringParameter mValue;
};

class SeqExecuteEventFadeOut : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNoPlayAnime;
    ParamPtr<int32_t> mColor;
    ParamPtr<int32_t> mLength;
};

class SeqOneShotSetNonStructGameDataEventName : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    StringParameter mEventName;
};

class SeqOneShotSetNonStructGameDataString16 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    StringParameter mValue;
};

class QueryPlayerInAbilityChangeArea : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAbilityChangeType;
    ParamPtr<sead::Vector3f> mAreaPos;
};

class QueryScrubDekuRayCastCheckGroundInEscape : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckedSafetyDir;
    ParamPtr<sead::Vector3f> mEscapeDir;
};

class SeqQueryIsNeedOpenTimer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNeedOpen;
    ParamPtr<int32_t> mTimerChallengeType;
};

class QueryTrainingScarecrowGetDamageReactionInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mAttackerPos;
    ParamPtr<int32_t> mAttackDirection;
};

class ExecuteLoopControllerRumble : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mRumbleCall;
    ParamPtr<float> mGain;
    ParamPtr<float> mSpeedRatio;
    ParamPtr<bool> mIsDisAttenuation;
    ParamPtr<float> mImpactRange_;
};

class QueryActorHolderIsEmptyActorHolderData : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mBool;
};

class QueryGetGrabObjectMoveState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsErrorOnFailure;
    ParamPtr<int32_t> mGrabObjectMoveState;
};

class QueryNaviGetAroundPlayerPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> moffset;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryPerceptionIsPositionWithinSight : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<int32_t> mRangeType;
    ParamPtr<bool> mCheckObstructionWithRayCast;
    ParamPtr<bool> mIsInside;
};

class QueryPlayerIsOnPreCalcPostBSAResetFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPreCalcPostBSAResetFlag;
    ParamPtr<bool> mBool;
};

class QueryScrubCheckEnableHideFromPerceptionData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAngle;
    ParamPtr<bool> mIsEnable;
};

class SeqQueryGetIsEquip : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEquipmentActor;
    ParamPtr<bool> mIsEquip;
};

class SeqQueryIsOpenableShortCut : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mShortCutCategory;
    ParamPtr<bool> mIsOpenable;
};

class OneShotRequestOpenLocationUI : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLocationName;
    ParamPtr<bool> mIsNeedOpenUI;
    ParamPtr<bool> mIsSmallSize;
    ParamPtr<bool> mIsRequestedByArea;
};

class ExecuteCameraSwitchActiveToOwn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
    ParamPtr<int32_t> mGameCameraType;
};

class ExecuteEventPlayerWarpSafePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mUseUndecidedPos;
    ParamPtr<bool> mIsNoASUpdate;
};

class ExecuteGenericWaitFramByPlugWithStepRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mFrame;
    ParamPtr<float> mStepRate;
};

class ExecuteWmSetTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTimeHour;
    ParamPtr<int32_t> mTimeMin;
};

class OneShotAddPreComputedCullingBasePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAddStartPos;
    ParamPtr<sead::Vector3f> mAddEndPos;
};

class OneShotBancRequestBeforehandLoad : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBancPath;
    ParamPtr<bool> mIsTargetRetry;
};

class OneShotChangeCenterOfMassLocal : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mPosition;
};

class OneShotEventTriggerPlayerRequestLookAtTheFront : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mSetNeutral;
    ParamPtr<bool> mIsImmediate;
};

class OneShotGenericSetTraverseBasePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mBasePos;
    ParamPtr<int32_t> mBasePosIndex;
};

class OneShotPlayerSetPreCalcPostBSAResetFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPreCalcPostBSAResetFlag;
    ParamPtr<bool> mBool;
};

class OneShotWmSetSunActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsSun;
};

class OneshotDynamicEquipmentChangeChemicalTemporaryFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mChemicalTemporaryFlag;
    ParamPtr<bool> mEnable;
};

class OneshotSetOverwriteMaxWindSpeed : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOverwriteMaxSpeed;
    ParamPtr<float> mMaxWindSpeed;
};

class SeqExecuteTransitionPlusMenu : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFromMenu;
    ParamPtr<bool> mIsInputRight;
};

}  // namespace game::ai
