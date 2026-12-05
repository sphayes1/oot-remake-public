#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryDoorShutterGetMoveTargetPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<sead::Vector3f> mFirstTargetPos;
    ParamPtr<sead::Vector3f> mFirstKeyTargetPos;
    ParamPtr<sead::Vector3f> mLastTargetPos;
    ParamPtr<bool> misPlayerZPlus;
};

class QueryPhysicsGetBoundingBoxHalfSize : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<float> mHalfSizeX;
    ParamPtr<float> mHalfSizeY;
    ParamPtr<float> mHalfSizeZ;
};

class QueryPhysicsGetMainRigidBodyBoundingBoxLocalHalfSize : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<float> mHalfSizeX;
    ParamPtr<float> mHalfSizeY;
    ParamPtr<float> mHalfSizeZ;
};

class QueryGetIsOnDamageAliasSensorFromLastExternalDamageData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAlias;
    ParamPtr<bool> mBool;
};

class QueryWorldGetCurrentTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHour;
    ParamPtr<int32_t> mMinute;
};

class OneShotHorseReserveChangeEnableRideAttention : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mUser;
    StringParameter mClientName;
    ParamPtr<float> mFrame;
    ParamPtr<bool> mIsEnable;
};

class SeqOneShotStartSound : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    StringParameter mSLinkKey;
};

class QueryIsSameCreatorPlayerEventQueryPlayerState : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mEventQueryPlayerState;
    ParamPtr<bool> mIsSame;
};

class QueryXLinkIsEmitting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMode;
    StringParameter mKeyName;
    ParamPtr<bool> mIsElink;
    ParamPtr<bool> mIsSLink;
    ParamPtr<bool> mBool;
};

class SeqQueryGetNonStructGameDataInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<int32_t> mValue;
};

class ExecuteNaviPopMovementInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mMovementPoint;
};

class QueryGetEffectMaterialAndSoundMaterial : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicMaterial;
    ParamPtr<int32_t> mDynamicSubMaterial;
    ParamPtr<int32_t> mEffectMaterial;
    ParamPtr<int32_t> mSoundMaterial;
};

class QueryASGetTriggerEventEmitEffect : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class OneShotTboxActorHolderSetVisibleModel : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForeachActor;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsVisible;
};

class ExecuteASSyncPartialAnimation : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mCopyFromPartial;
    StringParameter mCopyToPartial;
    ParamPtr<bool> mIsTagSync;
};

class QueryGenericStringStartsWith : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mInput;
    StringParameter mToken;
    ParamPtr<bool> mResult;
};

class QueryIsCurrentTimeInSpecifiedTimeRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStartTime;
    ParamPtr<int32_t> mEndTme;
    ParamPtr<bool> mIsInRange;
};

class OneShotSendSimplePlayReport : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventID;
    StringParameter mMessage;
    StringParameter mKey;
    StringParameter mValue;
};

class SeqOneShotOpenAppMenuOverlay : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPreset;
    ParamPtr<bool> mIsTitle;
    ParamPtr<bool> mIsFromSystemChild;
};

class OneShotPlayerSetMainActionStatus : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMainActionStatus;
    ParamPtr<bool> mBool;
};

class SeqQueryIsPlayingMainEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIncludeRequest;
    ParamPtr<bool> mIsIncludePrepare;
    ParamPtr<bool> mIsPlayingMainEvent;
    ParamPtr<int32_t> mEventType;
};

class QueryTargetIsIndoor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryChecmicalGetState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBurning;
    ParamPtr<bool> mIsBurnt;
    ParamPtr<bool> mIsExplode;
};

class QueryTimeDivision : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDayTime;
    ParamPtr<bool> mIsNightTime;
};

class QueryTargetIsLastRiding : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsRiding;
    ParamPtr<int32_t> mTargetRidableType;
};

class QueryEventStarterLinkAnchorPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mPosition;
};

class OneShotSoundSetBgmGlobalPropertyInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmPropertyName;
    ParamPtr<int32_t> mS32;
};

class HoldGameDataGetBoolExpSimple : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mGameDataNameBoolExp;
    ParamPtr<bool> mBool;
};

class SeqQueryGetCurrentMinusMenuCategory : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMinus;
    ParamPtr<bool> mIsBasedOnInputKey;
    ParamPtr<int32_t> mCategory;
};

class SeqQueryLogicalConjunction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValueA;
    ParamPtr<bool> mValueB;
    ParamPtr<bool> mResult;
};

class QueryReceiveShopBoardMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mHasReceived;
    ParamPtr<int32_t> mReceivedMessageType;
};

class QueryBlackboardGetS32FromAIGroupShared : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mDefaultValue;
    ParamPtr<int32_t> mS32;
};

class ExecuteASSetAndSetFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    StringParameter mPartial;
    ParamPtr<float> mSetFrame;
};

class ExecutePlayerSetRequestASInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSlots;
    StringParameter mASKey;
    ParamPtr<int32_t> mPartialMaskForRequest;
    ParamPtr<int32_t> mAnimationTagMask;
    ParamPtr<int32_t> mPartialTypeForCheckFinishAS;
};

class ExecuteWaitOcarinaInputCommon : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mPlayMode;
    ParamPtr<bool> mHasRecommendedMelody;
    ParamPtr<int32_t> mMelodyType;
    ParamPtr<int32_t> mInstruments;
    ParamPtr<bool> mIsNeedMessageDialogOpenAnim;
};

class QueryGetSkulltulaOverwriteBasePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryIsTargetAlive : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class IsQueryCctJumpRequested : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mWanted;
    ParamPtr<bool> mNotWanted;
};

class ExecutePathfindingEnemyMoveCtrlSeqLastCalc : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x90];
    ParamPtr<bool> mManualCalcNavMeshCheckType;
    ParamPtr<bool> mIsSkipResetSearchRadius;
    ParamPtr<int32_t> mNavMeshCheckTypeOnUsePath;
    ParamPtr<bool> mIsUsePathfinding;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsDoingCyclePathfinding;
};

class QueryBlackboardGetVec3f_80b0ea50 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
    ParamPtr<sead::Vector3f> mVector;
};

}  // namespace game::ai
