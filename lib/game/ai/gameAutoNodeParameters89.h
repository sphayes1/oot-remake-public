#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecuteQuadrupedRequestUpdateBrain : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class ExecuteRiderSetDesiredGear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGear;
};

class ExecuteRiderSetTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteRollingRockEmitWaterFallEffect : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mMoveDirection;
};

class ExecuteRollingRockGerudoTrainingGroundAddImpulse : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsOnGround;
};

class ExecuteRollingRockSpawnActorControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mSpawnTime;
};

class ExecuteRupeeCounterView : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRupeeCount;
};

class ExecuteScrubForestStageManagerAI : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x220];
    ParamPtr<bool> mIsLODDisable;
};

class ExecuteShopItemSendSoldOutMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<int32_t> mMessageType;
};

class ExecuteSkullKidSetDirectionAngle : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsUpdateDirectionAngleEnter;
};

class ExecuteSoundBgmFade : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<float> mFadeTime;
};

class ExecuteSoundPortal : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsOpened;
};

class ExecuteTestSample : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteTrickyDoorPushObject : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsTrig;
};

class ExecuteVolvagiaFireBreathFieldManager : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsEnableDebug;
};

class OnShotPhysicsCctEnableChainController : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleSetAfterTerrorTimer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSetSecond;
};

class OneShotAIScheduleSetReactionDelayTimer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mReactionDelayType;
};

class OneShotASChangeKakashiDancePartialSetting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotActorRequestSleep : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSleepReason;
};

class OneShotAnimeDrivenMoveSetASPartialSlot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPartialSlot;
};

class OneShotAttentionReceiverChangeValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValid;
};

class OneShotAutoPlacementMgrAddGuaySpawnAnchorPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBossGuay;
};

class binary_reference_828d8bc0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mForceActionSequenceChange;
};

class OneShotBarinadeJellyfishActivateAttackParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetJellyfishIndex;
};

class OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentFormType;
};

class OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotBongoBongoHandMessageSend : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x68];
    ParamPtr<int32_t> mMessageId;
};

class OneShotCctSetBounceSuppressorType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class OneShotChemicalRequestDetonate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDetonationReason;
};

class OneShotChemicalRequestNotInteractWithWorld : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotChemicalRequestUnaffectedByElement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotChemicalSetTemporaryNoLightRadiate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotClearEnemyMessageData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mClearMessageType;
};

class OneShotCorrectPlacement : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mParamKey;
};

class OneShotDamageCalculatorSetDisableCalcHeadShot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisable;
};

class OneShotDarkLinkASPlayAllUpper : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASKey;
};

class OneShotDeadHandSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mMessageType;
};

class OneShotDungeonBossDodongoMessageSend : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mMessageId;
};

class OneShotDungeonBossGanondorfEmitEffectReflect : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

}  // namespace game::ai
