#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class SeqOneShotOpenScenery : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFadeTime;
};

class SeqOneShotPlacementMgrTryTurnToActorEventIfActorExists : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTryTurnToActorEvenIfActorExists;
};

class SeqOneShotRequestOpenActionGuide : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionGuideType;
};

class SeqOneShotRequestRestartMonitorRecord : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class SeqOneShotResetPlayerStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAfterLoading;
};

class SeqOneShotSetBancLoadingInfoForPlayReport : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqOneShotSetClothCenter : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class SeqOneShotSetEnableDynamicSSAO : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class SeqOneShotSetEnableModelSceneXluPass : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class SeqOneShotSetSLinkPropertyTitleBtnArrangementType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBtnArrangementType;
};

class SeqOneShotSetVisibleBoxCursor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsVisible;
};

class SetOneShotSetRequestableSimpleInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRequestable;
};

class QueryIsCompleteGoldToken : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class QueryPhysicsIsSpreadSupportActive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSpreadSupportActive;
};

class ExecuteRagdollChangeLayer : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mLayerEntity;
};

class ExecuteSkulltulaCharaBlockBody : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mIsEnable;
};

class OneShotPerceptionPauseUpdateSightMtx : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class OneShotRequestMapMenu : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<int32_t> mMapIconType;
};

class OneShotRequestUnregisterLocation : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLocationName;
};

class ExecutePlayerCameraEventDefaultAIBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mName;
};

class QueryChemicalFireElementPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFireElementPos;
};

class QueryGetRandomBool : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OperateBoolCount_80d83db0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInt;
};

class ExecuteControlFakeCuccoSLinkUserInstanceSleep : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mCuccoDuckingFlag;
};

class ExecuteMimiclyEnemyShadowAlpha : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsAppear;
};

class OneShotEventPerformerRequestEventByEventName : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
};

class OneShotGroupBattleMessageClient : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x68];
    ParamPtr<int32_t> mMessageType;
};

class OneShotSetDensityForBuoyancy : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDensityForBuoyancy;
};

class OneShotEventSendMessageToPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<int32_t> mMessageType;
};

class GetNextLinearVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryIsRupeeMax : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class AutoParamNode_80dbfac0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<int32_t> mSubDeathReason;
};

class OneShotActorPositionCalculatorSetOtherActorLookPosOffsetFromRootOverride : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotPhysicsMatterRigidBodyChangeSubLayerEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubLayerEntity;
};

class OneShotScrubBusinessWriteGameDataLeastItemName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOverwriteIndex;
};

class OneShotDungeonUseSmallKey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUsed;
};

class QueryBancChangeIsLoaded : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBancLoadMgrIsStable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBancParamIsDreamWorld : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class QueryBlueFishOnMovingElevator : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOnMovingElevator;
};

}  // namespace game::ai
