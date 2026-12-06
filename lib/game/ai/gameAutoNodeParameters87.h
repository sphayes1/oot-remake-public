#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotSetDisplaySmallKey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplaySmallKey;
};

class OneShotSetHavePlayedGetEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorParam;
};

class OneShotSetLastPlayedEventBgm : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
};

class OneShotSetTimerUnvisibleEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetUIMessageDialogScreenSLinkIsKakashiPlayProperty : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetUngrayoutEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetVisibleForMiniGameOnEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplay;
};

class OneShotSoundBeginForbidDialogDucking : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCommandLife;
};

class OneShotSoundResetSuspendInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
};

class OneShotUnloadScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
};

class QueryGetSelectedAssignableItem : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mSelectedAssignableItem;
};

class EnemyCommonCommonSwitchBattleTargetIfNeededModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8a8];
    ParamPtr<int32_t> mSenseType;
};

class EnemyCommonSwitchBattleTargetIfNeededModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x448];
    ParamPtr<int32_t> mSenseType;
};

class ExecuteASDungeonBossGanonSetStepRateScale : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mSeqType;
};

class ExecuteAccountSaveGameData : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsEnableDuringTemporarySave;
};

class ExecuteActorPositionCalculatorEnableLockOnCameraFramingPos : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
};

class ExecuteAmosMessageReceiver : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mIsTrigForceWait;
};

class ExecuteAmyPuzzleMovableBoxEffectEmit : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    StringParameter mKeyName;
};

class ExecuteAnimeDrivenMoveAddLinearVelocityCalcVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class ExecuteAquariumFIshControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mFishSize;
};

class ExecuteBarinadeJellyfishActionCircleMove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mHeightOffset;
};

class ExecuteBarinadeJellyfishActionFallDown : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mHeightOffset;
};

class ExecuteBarinadeJellyfishActionFastSpinMove : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mHeightOffset;
};

class ExecuteBarinadeJellyfishActionSpinAttack : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mHeightOffset;
};

class ExecuteBarinadeJellyfishActionStick : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetJellyfishIndex;
};

class ExecuteBarinadeJellyfishActionStop : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mTargetJellyfishIndex;
};

class ExecuteBarinadeJellyfishActionUnstick : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<int32_t> mTargetJellyfishIndex;
};

class ExecuteBarinadeJellyfishUpdateChainEffect : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xb0];
    ParamPtr<int32_t> mTargetJellyfishIndex;
};

class ExecuteBombFlowerFruitFroBreakObjDeathMtTrailMoveToRock : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsContactArea;
};

class ExecuteBongoBongoDrummingASPlay : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsLeft;
};

class ExecuteChangeDisableCollisionAvoidance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisable;
};

class ExecuteChemicalSetLightSourceOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mActive;
};

class ExecuteCreateAndSetEnemyNaviHintCameraDataId : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mInputString;
};

class ExecuteDarkLinkBackFlip : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mASKey;
};

class ExecuteDarkLinkDrawnMainAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteDarkLinkJump : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    StringParameter mOverwriteASName;
};

class ExecuteDarkLinkLockOnMoveAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteDarkLinkLockOnWaitAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteDarkLinkSlippingDown : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> mIsNoProcAtLeave;
};

class ExecuteDebugDrawRangeKeepMoveState : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLabel;
};

}  // namespace game::ai
