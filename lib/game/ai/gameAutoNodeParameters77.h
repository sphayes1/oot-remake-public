#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecutePlayerClimb : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xd0];
    ParamPtr<int32_t> mClimbType;
};

class ExecutePlayerHoldSubActionStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubActionStatus;
};

class OneShotCameraRegisterOwnInSystem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGameCameraType;
};

class OneShotDisableAnimDriven : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInvalid;
};

class OneShotFadeOcarinaMelodyHandle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrameCount;
};

class OneShotPushAirWallSetup : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mMoveLimitDirection;
};

class OneShotSetDisguiseSpeakerPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDisguiseSpeakerPos;
};

class HoldSensorHitInfoSendSwapRestartPos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc8];
    StringParameter mInstanceName;
};

class SeqExecuteWaitAutoSave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSuccessOnNoInstance;
};

class SeqOneShotCreateSceneComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mComponentName;
};

class SeqOneShotSetChallengeMgrSaveLoading : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mset;
};

class SeqOneShotSetDisableMainEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisable;
};

class SeqOneShotSetIsEnableSaveFromActionGuideEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class SeqOneShotSetIsForbidStartScript : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForbidStartScript;
};

class SeqOneShotSetSequenceInitializeEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnd;
};

class SeqOneShotSetVisibleOfPlayerStatusScreenForProMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> misVisible;
};

class SeqOneShotUnloadLayoutArchive : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mArchiveCategory;
};

class QueryLifeHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNpcIsContactSongOfTheStormSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNpcIsHitSongOfTheStormSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetRepresentativeBoneWorldPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mWorldPos;
};

class QueryReDeadIsEnableLandBattleFromPerception : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotBeforehandLoadEventRequestUnregister : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
};

class OneShotPhysicsCctSetForwardSpeedMpf : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMpf;
};

class QueryGossipStoneGetIsNoRespawnFairySpirit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsGetSpreadSupportDepthID : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
};

class QueryScrubBusinessLeafReceiveMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> mIsJump;
};

class ExecuteEnemyShootableDeleteDungeonRoomId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mKey;
};

class ExecuteSensorHitOverwriteCheckPosObstructionTg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mOverwritePos;
};

class OneShotRequestOpenSimpleInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class QueryAccessoryParentIsGrabOcarina : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryCalcFairyEscapePos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryCheckLureStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRequestDropHat;
};

class QueryDACIsInDynamicActorContainer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInDynamicActorContainer;
};

class QueryEquipmentGetCurrentEquipState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentEquipState;
};

class QueryGetEnumBottleContent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBottleItem;
};

class QueryIsArrivedAttentionNavi : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsHitBog : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsOtherFairyCaptured : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mBool;
};

class QueryIsSelectedBottleEmpty : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
