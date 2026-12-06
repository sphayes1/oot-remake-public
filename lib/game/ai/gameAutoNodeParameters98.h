#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryVolvagiaGetAppearSignNumFromCurrentLife : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAppearSignNum;
};

class QueryWorldInfoGetDungeonRoomID : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRoomID;
};

class QueryWorldInfoGetIsUnderRoof : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUnderRoof;
};

class QyeryMorphaTentacleContactCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValue;
};

class ExecuteOneShotRequestGameScreenCaptureResize : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTarget;
};

class SeqExecuteLoadDevelopmentSave : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    StringParameter mTarget;
};

class SeqExecuteSetMenuBGTextureToPouchMgr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mis_close;
};

class SeqExecuteWaitInitializeEventMgr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNeedWaitResidentEvent;
};

class SeqExecuteWaitLoadEventSetting : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
};

class SeqOneShotClearLODJudgeLayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
};

class SeqOneShotDungeonRequestSendMessageEventProxyRequestActor : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
};

class SeqOneShotPlayedNaviEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqOneShotRequestDucking : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
};

class SeqOneShotSceneRequestCreateResidentActors : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCreateChildPlayer;
};

class SeqOneShotSetCaptionMgrCanReceiveLoadRequest : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValue;
};

class SeqOneShotSetLODJudgeLayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
};

class SeqOneShotSetRenderingModeCamera : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCameraMode;
};

class SeqOneShotSetVisibleForMiniGameOnEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsVisible;
};

class SeqOneShotStartMonitorRecord : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class SeqOneShotUnloadScreenByLifetimeGroup : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLifetimeGroup;
};

class SeqOneshotEnableAutoConnectSpy : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class SeqOneshotSetVisibleDebugTelop : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsVisible;
};

class SeqGetPrequelTimeDivision : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPrequelTimeDivision;
};

class SeqQueryGetCurrentLocation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mLocation;
};

class SeqQueryGetDungeonHintName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mEventName;
};

class SeqQueryGetIsPlayerRidingTargetPrepareJump : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPrepareJump;
};

class SeqQueryHasAoCMQ : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasAoCMQ;
};

class SeqQueryIsClosablePouch : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsClosable;
};

class SeqQueryIsDisplayMiniMapOnEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplay;
};

class SeqQueryIsEnableRandomPlayerStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class SeqQueryIsInDungeon : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInDungeon;
};

class SeqQueryIsLoadingPause : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLoadingPause;
};

class SeqQueryIsNaviAppear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryIsOpenItemActionWindow : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOpen;
};

class SeqQueryIsPlayerCalcState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcState;
};

class SeqQueryIsPlayerLockOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLockOn;
};

class binary_reference_837d1b20 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInFlowNum;
};

class binary_reference_83bcbee0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mEnvSetName;
};

class binary_reference_83bcc3d0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class binary_reference_83bcccc0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mArchiveCategory;
};

}  // namespace game::ai
