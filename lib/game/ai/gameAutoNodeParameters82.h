#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class SeqQueryIsDowningAmiiboButtonOfOption : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDowning;
};

class SeqQueryIsExecutingScript : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryIsImportantMenuDetail : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDetail;
};

class SeqQueryIsNaviAreaHint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryIsNaviLockOnHint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryIsOnAmiiboButtonOfOption : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOn;
};

class SeqQueryIsPlayingTransitionOrInAfterAnim : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPlaying;
};

class SeqQueryIsPouchTargetEquipmentUserCreationFinishedAll : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFinish;
};

class SeqQueryIsRequestLoseRunningRaceAfterBancChanged : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryIsRequestVanishExchangeItemAfterBancChanged : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryIsTimerUnvisibleInDreamWorld : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUnvisible;
};

class SeqQueryMessageDialogIsOcarina : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryMessageDialogIsSage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryNumDisplayMiniGameVisibleByMenu : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryNumDisplayVisibleByMenu : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQuerySetUnvisibleTimerScreenOnEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUnvisible;
};

class SetQueryIsMiniMap : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMiniMap;
};

class ExecuteBlueFireMove : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mBasePosition;
};

class ExecuteCameraCalcGameCameraShake : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcCol;
};

class ExecuteChangeCurrentMatterRigidBody : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mMatterName;
};

class ExecuteEventApplyScaleToShowItem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mScale;
};

class ExecuteEventPlayerAbyss : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mInvalidDamage;
};

class ExecuteEventPlayerDie : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x100];
    ParamPtr<bool> mSkipResetDebugMode;
};

class ExecuteEventPlayerDrawnShieldAfterUseBottle : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xd8];
    ParamPtr<bool> mIsImmediateDrawn;
};

class ExecuteEventPlayerPostAbyss : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNoOffset;
};

class ExecuteEventPlayerStopInAir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnableCalcAnm;
};

class ExecuteEventPlayerUseFaroreWind : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsWarp;
};

class ExecuteFoliageSetTurfParamForFlowchart : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
};

class ExecuteForcedShutdownExhibitionMode : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mShutdownFrame;
};

class ExecutePlayerCommonDo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDoActionType;
};

class ExecutePlayerCommonDoHold : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<int32_t> mDoActionType;
};

class ExecutePlayerDisplayBottleInShop : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mBottleName;
};

class ExecutePlayerPickUp : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe0];
    ParamPtr<int32_t> mDoActionType;
};

class ExecutePlayerRideMovableObjSuccessHold : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mTimeOutCount;
};

class ExecutePlayerUpdateForwardSpeed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMpf;
};

class ExecutePlayerUseScrubBusinessSeed : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mEventName;
};

class ExecuteSetExtraOrderDecelerateToStop : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xb0];
    ParamPtr<int32_t> mStopToTime;
};

class ExecuteWaitCreateActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsWaitBaseProcRequestEmpty;
};

class ExecuteWaitFrameOrInput : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mFrames;
};

class ExecuteWaitFrameOrSkip : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mFrames;
};

}  // namespace game::ai
