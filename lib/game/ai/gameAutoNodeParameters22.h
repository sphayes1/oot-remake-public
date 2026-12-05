#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryIsPlayedCurrentGradeSoundNumForSession : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentGradeSoundNumForSession;
    ParamPtr<bool> mBool;
};

class QueryMathAngleRadToSignedDeg : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAngleRad;
    ParamPtr<float> mAngleDeg;
};

class QueryNaviIsPlayerActionVerbAttr : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttrType;
    ParamPtr<bool> mBool;
};

class QueryPhysicsCheckContactPlayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerHitMaskEntity;
    ParamPtr<bool> mIsHit;
};

class QueryPlayerCalcActorRelativeDigitalInput : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDevide8;
    ParamPtr<int32_t> mActorRelativeDigitalInput;
};

class QueryPlayerCheckLeftStickLength : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mThreshold;
    ParamPtr<bool> mBool;
};

class QueryPlayerShootableInAbilityChangeArea : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAbilityChangeType;
    ParamPtr<bool> mBool;
};

class ExecuteOneShotRequestGameScreenCapture : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTarget;
    ParamPtr<bool> mIsRejectRequest;
};

class SeqQueryIsLayerVisible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
    ParamPtr<bool> mIsVisible;
};

class ExecuteClothEnableTimeFactorEffect : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTimeFactor;
    ParamPtr<float> mGracityFactor;
};

class ExecuteEventPlayerDrawn : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe0];
    ParamPtr<int32_t> mEquipmentSlot;
    ParamPtr<bool> mIsDrawnImmediate;
};

class ExecuteEventPlayerJumpOut : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mHeight;
    ParamPtr<float> mSpeed;
};

class ExecuteEventPlayerLiftInstantly : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe0];
    StringParameter mActorName;
    StringParameter mInstanceName;
};

class ExecuteEventPlayerOnStopMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mStopAnm;
    ParamPtr<bool> mResetLookIK;
};

class ExecuteGrassSetDisableGrass : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDraw;
    ParamPtr<bool> mIsDisableNarrowFovExtend;
};

class ExecuteGrassSetDisableGrassForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDraw;
    ParamPtr<bool> mIsDisableNarrowFovExtend;
};

class ExecuteOpenNumDisplayMiniGame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIconType;
    StringParameter mItemActorParam;
};

class ExecutePlayExampleForSession : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInstruments;
    ParamPtr<bool> mIsSecondTimeForExampleAuto;
};

class ExecutePlayerFall : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mAbilityChangeType;
    ParamPtr<sead::Vector3f> mAreaPos;
};

class ExecutePlayerShutterMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsContinueMoveAnimeAfterFinish;
};

class ExecutePlayerUpdateAngularVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRadianPerFrame;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class ExecuteShowCaption : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMessageId;
    ParamPtr<int32_t> mMessageDemoPosType;
};

class ExecuteWmSetCloudShadowPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCloudShadowPosX;
    ParamPtr<float> mCloudShadowPosY;
};

class ExecuteWmSetWeatherTransitionForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mWeather;
    ParamPtr<int32_t> mChangeSpeed;
};

class OneShotAddIntegratedValueItem : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrame;
    ParamPtr<int32_t> mType;
};

class OneShotEventDeleteShowItem : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFadeOut;
    ParamPtr<bool> mChangeVisibleOffWithRequestDelete;
};

class OneShotGenericRequestStopCameraShake : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStopKey;
    ParamPtr<float> mDampEndFrame;
};

class OneShotNpcBlockerWarpToInitialPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mInitialPos;
    ParamPtr<sead::Vector3f> mInitialForwardDir;
};

class OneShotOpenNumDisplayMiniGame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIconType;
    StringParameter mItemActorParam;
};

class OneShotPlayerRequestEquipmentDrawn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWeaponType;
    ParamPtr<bool> mIsTryPrepareArrow;
};

class OneShotSetFaroreWindPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mYRad;
};

class OneShotWmResetWeatherForFlowchart : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsImmTrans;
    ParamPtr<int32_t> mChangeSpeed;
};

class SeqExecuteApplyEnableBakeSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableBakeAO;
    ParamPtr<bool> mIsEnableBakeLight;
};

class SeqExecuteCloseAndUnloadScreenByLifetimeGroup : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLifetimeGroup;
    ParamPtr<bool> mIsDirect;
};

class SeqExecuteFadeOutLoadingIcon : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSkipFadeOut;
    ParamPtr<bool> mIsSkipWaitFinish;
};

class SeqExecuteResetGameDataAllForDebug : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsShowOptionTelop;
    ParamPtr<bool> mIsKeepFormalFlag;
};

class SeqExecuteSceneRequestCancelSleepResidentActors : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mCancelSleepPos;
    ParamPtr<sead::Vector3f> mCancelSleepRot;
};

class SeqOneShotInitializeOwnedHorseMgr : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
    StringParameter mStartPosName;
};

class SeqOneShotInitializePhiveVolumeStatsMgr : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetBasePos;
    ParamPtr<sead::Vector3f> mBasePos;
};

class SeqOneShotInitializeStaticCompoundBodyMgr : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetBasePos;
    ParamPtr<sead::Vector3f> mBasePos;
};

}  // namespace game::ai
