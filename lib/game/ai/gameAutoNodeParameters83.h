#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecuteWaitLoadScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class ExecuteWmResetWindForFlowchart : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsImmTrans;
};

class ExecuteWmSetDemoPaletteForTimeline : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDemoPaletteName;
};

class ExecuteWmSetLunarAgeForTimeline : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLunarAge;
};

class ExecuteWmSetWorldShadowForTimeline : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDensity;
};

class ExecuteZeldaNotesSendRupee : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<int32_t> mRupeeNum;
};

class OneShotAddUseScrubBusiness : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrame;
};

class OneShotAutoSaveMgrRequestTemporarySave : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameSafetySetting;
};

class OneShotChangeIsCauseDurabilityDamageOnTgHit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mcause;
};

class OneShotDungeonMgrTwistCorridorRelocate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIs01;
};

class OneShotEnableAreaCullingEvenDuringEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIgnoreLODDisableOfAIPauseForEvent;
};

class OneShotEventTriggerPlayerSetCalcLiftActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsStopCalc;
};

class OneShotGameDataSetNaviDayTimeStruct : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataName;
};

class OneShotLodSetClothSkipDisable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotMessageBeansHoleSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMessageType;
};

class OneShotNaviOverrideAttentionType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mattention_type;
};

class OneShotOpenSystemWindow : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPreset;
};

class OneShotPauseMgrRequestPause : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPauseType;
};

class OneShotPhysicsCctSetGravity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotPlayAutoFixedTune : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLearningWarpMelodyDemo;
};

class OneShotPlayerCameraChangeConnectionTimingAfterEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBasedOnPosDiff;
};

class OneShotPlayerEquipDynamicEquipmentFromGameData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentSlot;
};

class OneShotPlayerEquipmentMasterSwordShine : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotPlayerSetSelectedItem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mItem;
};

class OneShotPlayerSetTimerInvalidDoAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFrame;
};

class OneShotPreActorSetIsForbitDeleteForObjectSafeCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotPreparePlayExample : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMelodyType;
};

class OneShotPreparePlayExampleForSession : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentGradeSoundNumForSession;
};

class OneShotPushbackToLimiterActorCountMgr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLimiterActorCountType;
};

class OneShotRequestCreateConditionSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
};

class OneShotRequestHorsesUpdateForceEquipSaddle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mForceEquip;
};

class OneShotRequestOwnedHorseWarpToSafePositionIfInWater : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mSafePosition;
};

class OneShotSetDungeonRoomDirect : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mID;
};

class OneShotSetDungeonRoomIDForWarpPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWarpPointType;
};

class OneShotSetTimerInvalidAttentionLockOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFrame;
};

class OneShotSetWaterTurbidityRatioForFlowchart : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class OneShotSimpleAddNPCTalkCount : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrame;
};

class OneShotSoundSetFaroreWarpOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mOn;
};

class OneShotSoundStartCameraAnimKey : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSceneName;
};

class OneshotSetMessageAdditionalChoice : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mChoiceLabel5;
};

}  // namespace game::ai
