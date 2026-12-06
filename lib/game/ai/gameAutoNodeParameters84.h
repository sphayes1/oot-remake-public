#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryPlayerGetLockOnTargetActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
};

class SelectorPlayerSchedulerReactionPreAbyss : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mPreAbyss;
};

class SeqExecuteApplyEnableLodSetting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class SeqExecuteApplyLocationalLightScenePlacement : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLocationalLightScenePlacement;
};

class SeqExecuteInitializeActorPresenceJudge : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTurnToActorAll;
};

class SeqExecuteSetupBancLoadMgr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTraverseBasePos;
};

class SeqExecuteWaitResidentEventLoaded : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
};

class SeqExecuteWaitVolumeStatsStable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLoadCenterPos;
};

class SeqExeucteBeforehandLoadEventRequest : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mEventName;
};

class SeqOneShotAfterBancLoadOptimizeChangeBanc : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class SeqOneShotAutoSaveMgrRequestAutoSave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSaveReason;
};

class SeqOneShotBootupBackgroundWorkMgrSetStartState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStartState;
};

class SeqOneShotChangeChallengeMenuMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMode;
};

class SeqOneShotCreateImpoetantMenuActor : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBackGroundActor;
};

class SeqOneShotCreateTapestry : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mTapestryActor;
};

class SeqOneShotCreateUICamera : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
};

class SeqOneShotLuaScript : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScriptPath;
};

class SeqOneShotManualSsetCaptionData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSaveSlotIndex;
};

class SeqOneShotOnLoadCheckBancOptimize : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSelectedCaptionIndex;
};

class SeqOneShotOnLoadListBancOptimize : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMQ;
};

class SeqOneShotOnTitleBancOptimize : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMQ;
};

class SeqOneShotSendMessageToPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMessageType;
};

class SeqOneShotSetBaseLocation : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLocationName;
};

class SeqOneShotSetCaptionMgrLatestIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
};

class SeqOneShotSetControllerSupportAppletAutoOpen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class SeqOneShotSetForceTraverseInterval : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mInterval;
};

class SeqOneShotSetGravityMasterScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class SeqOneShotSetIsEnableMessageDialogCtrl : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class SeqOneShotSetIsEndFromSystemActionOpenTiming : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOpenTiming;
};

class SeqOneShotSetMapTypeToScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMapType;
};

class SeqOneShotSetNavMeshMgrLoadBasePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLoadBasePos;
};

class SeqOneShotSetOcclusionCullingFieldType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class SeqOneShotSetRenderingMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRenderingMode;
};

class SeqOneShotSetRenderingModeUI : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRenderingModeUI;
};

class SeqOneShotSetVisibleNumDisplayMiniGameScreenForMenu : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> misVisible;
};

class SeqOneShotSetVisibleNumDisplayScreenForMenu : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> misVisible;
};

class SeqSyncPlayerEquipmentAndGameData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOnlyPouchPlayer;
};

class SeqQueryGetCurrentWorldMgrParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mWorldMgrParam;
};

class QueryAutoPlacementMgrSearchElementIndexByOnlyStalchildBigSpawn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
};

class QueryLifeIsDamagedFromReflectedShootable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
