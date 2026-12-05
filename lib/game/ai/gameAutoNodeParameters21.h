#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteEventPlayerSetItemForMiniGame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mUseItemInMiniGame;
    ParamPtr<int32_t> mItemNum;
    ParamPtr<bool> mIsEquipMiniGameActor;
};

class ExecuteFoliageSetGrowthForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mGrowthRateStart;
    ParamPtr<float> mGrowthRateEnd;
    ParamPtr<float> mDurationSec;
};

class ExecuteFoliageSetWitherForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mWitherRateStart;
    ParamPtr<float> mWitherRateEnd;
    ParamPtr<float> mDurationSec;
};

class ExecutePlayerRiderMovableBoxControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGrabObjMoveState;
    ParamPtr<int32_t> mTargetForwardInput;
    ParamPtr<bool> mHasLiftGradeToPushPull;
};

class ExecutePlayerWarpVanish : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mFrame;
    ParamPtr<bool> mIsFarore;
    ParamPtr<bool> mIsReverse;
};

class ExecuteWmSetCloudShape : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mShapeSeed;
    ParamPtr<float> mPosX;
    ParamPtr<float> mPosY;
};

class ExecuteWmSetDepthShadowTransitionForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mFromLightDarknessRate;
    ParamPtr<float> mToLightDarknessRate;
    ParamPtr<float> mTransitionFrame;
};

class ExecuteWmSetEnvPaletteForFlowchart : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEnvPaletteName;
    StringParameter mEnvTimeTableName;
    ParamPtr<int32_t> mChangeSpeed;
};

class ExecuteWmSetEnvPaletteForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEnvPaletteName;
    StringParameter mEnvTimeTableName;
    ParamPtr<int32_t> mChangeSpeed;
};

class ExecuteWmSetWorldBaseParamForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTime;
    ParamPtr<int32_t> mTimeHour;
    ParamPtr<int32_t> mTimeMin;
};

class OneShotAddNPCTalkCountNeedOtherFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mFrame;
    ParamPtr<bool> mOnlyUseOtherFlag;
};

class OneShotFaroreWindEmitStartEffect : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mYRad;
    ParamPtr<bool> mIsSwitchArriveEffect;
};

class OneShotPhysicsElasticBodyOperationApplySphereForceImmediate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<float> mRadius;
    ParamPtr<float> mSpeed;
};

class OneShotRequestOwnedHorseForceChangeBanc : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBanc;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mRotY;
};

class OneShotRequestSendDailyReportScreenShot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrame;
    StringParameter mTypeId;
    StringParameter mTargetID;
};

class OneShotRequestStopAnimationToLayout : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    StringParameter mScreenName;
    StringParameter mUIAnimationName;
    ParamPtr<float> mFrameNumber;
};

class OneShotSetDreamWorldWarpPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAccessFromBed;
    StringParameter mChildBancWithBed;
    StringParameter mAdultBancWithBanc;
};

class OneShotWmSetDemoPaletteForFlowchart : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPrevDemoPaletteName;
    StringParameter mCurrDemoPaletteName;
    ParamPtr<int32_t> mFrames;
};

class OneShotWmSetWeatherForFlowchart : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mWeather;
    ParamPtr<bool> mIsImmTrans;
    ParamPtr<int32_t> mChangeSpeed;
};

class OneshotHandIKSetExternalTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mTargetNormal;
};

class SeqExecuteDeleteActorByResetGimmick : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<float> mNoDeleteDistanceIfStable;
    ParamPtr<int32_t> mResetGimmickOption;
};

class SeqOneShotInitializeLODModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableCalcSkip;
    ParamPtr<bool> mIsEnableAreaJudge;
    ParamPtr<bool> mIsEnableForbidPushJob;
};

class SeqOneShotLoadBancLoadMgr : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTraverseBasePos;
    ParamPtr<bool> mIsRequestLoadStatic;
    ParamPtr<bool> mIsStopOnSleep;
};

class QueryFishBlueFindTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSuccess;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryHasFaroreWindPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mIsSetCurrentEra;
};

class QueryNaviDecideTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mTargetPosType;
};

class QueryNaviGetPosOcarinaPlaying : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsSpaceExist;
};

class QueryPlayerGetPrevHeadLookIKTargetPosFromAttention_80dc39a0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPouchPlayerASInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNeedTurn;
    ParamPtr<bool> mIsNeedRestartWait;
};

class QueryWarpMgrIsForbidWarpPointFaroreWind : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsInDungeon;
};

class SeqQueryIsCreatedPouchPlayerChild : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mBool;
};

class ExecutePlayerCalcHookshotUpperAnim : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHookshotUpperState;
    ParamPtr<bool> mIsFinishFirstDrawn;
};

class QueryCameraOutputCameraCollisionMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsApproachedLookAt;
    ParamPtr<int32_t> mCameraCollisionMode;
};

class QueryCheckRayCastForBasedOnLookAt : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsHit;
};

class QueryEquipmentPlayerIsOnSubActionStatus : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubActionStatus;
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserIsStateDrawnDynamicEquipmentSlot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<bool> mBool;
};

class QueryEventGreetTypeToHelloType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventGreetType;
    ParamPtr<int32_t> mHelloType;
};

class QueryGameDataGetHavePlayedNaviBalloonMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBalloonMessageType;
    ParamPtr<bool> mBool;
};

class QueryIsActiveNaviHintSign : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActiveHintSignType;
    ParamPtr<bool> mBool;
};

class QueryIsHorseEponaNear : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
