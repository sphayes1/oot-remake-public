#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecuteGenericSetGfxFocus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDisFromCameraPos;
};

class OneShotSnapshotTextureSetCameraFovyDeg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFovyDeg;
};

class OneShotSnapshotTextureSetCameraFar : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFar;
};

class OneShotModelSetAlpha : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAlpha;
};

class OneShotSetFootStepRayLength : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRayLength;
};

class ExecutePhysicsCctSetForwardSpeedMps : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMps;
};

class OneShotLifeOverrideMaxInAirHeightTemporary : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mYheight;
};

class OneShotPhysicsCctSetForwardSpeedMps : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMps;
};

class OneShotSnapshotTextureSetCameraNear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mNear;
};

class ExecutePathfindingSetGoalReachedDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
};

class OneshotSetDynamicResolutionLoadThreshold : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mThreshold;
};

class OneshotSetPixelScaleForModelLod : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mScale;
};

class OneShotAIScheduleSetLODProcessTerrorTimer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSetSecond;
};

class OneShotPhysicsCctSetJumpHeight : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mJumpHeight;
};

class ExecutePathfindingScaleHorizontalSearchDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mScale;
};

class OneShotAIScheduleRailTraceSetIndicateDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
};

class QueryGetCurrentLocation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mLocationName;
};

class SeqQueryGetNaviAreaHintName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    ParamPtr<sead::SafeString> mEventName;
};

class QueryGetContactAreaCanCallPierre : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mname;
};

class QueryGetCurrentNormalizedBancName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    ParamPtr<sead::SafeString> mBancName;
};

class QueryAIScheduleGetWaitASNameWhenVeryClose : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetTurnASName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryDoorGetLogCategory : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    ParamPtr<sead::SafeString> mString;
};

class QueryAIScheduleGetMovingUpperASName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetWaitASByCurrentPosture : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetGatheringASName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetArrivalASName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetLogCategory : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    ParamPtr<sead::SafeString> mString;
};

class QueryAIScheduleGetMovingASName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetWaitASPostThreatend : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetWaitArrivalASName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryAIScheduleGetChaseReachAS : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryDropGetLotteryActorName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mActorName;
};

class QueryGetActorInstanceName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mInstanceName;
};

class QueryNaviGetGrabASCommand : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryBSAGetCurrentFormChangeKey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mFormChangeKey;
};

class QueryGetCurrentForm : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mForm;
};

class OneShotSendMsgToSelectedShopItem : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<int32_t> mMessageType;
};

class OneShotAIScheduleSetTerrorType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTerrorType;
};

class OneShotPhysicsCctChangeMoveState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNextMoveState;
};

}  // namespace game::ai
