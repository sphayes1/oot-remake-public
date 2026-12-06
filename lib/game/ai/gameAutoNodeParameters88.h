#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecuteDungeonBossGanonAttentionActorMove : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mInterpDurationFrame;
};

class ExecuteDungeonBossGanonAttentionActorProc : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<sead::Vector3f> mOffset;
};

class ExecuteDungeonBossGanonThunderAttackProc : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteDungeonBossGanondorfDamagedChargeLightBallChanceTimeCounter : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsPause;
};

class ExecuteEmitHidingHoleCow : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> mIsCoveredByRock;
};

class ExecuteEventSendMessageToPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<int32_t> mMessageType;
};

class ExecuteFishHoldStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStatus;
};

class ExecuteFittingModelToSlopeRequestAnyLerp : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLerpType;
};

class ExecuteFittingModelToSlopeSetLerpRatioTemp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mOverwriteLerpRatio;
};

class ExecuteFlyingPotResolutionMagInDungeon : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<bool> mIsAppear;
};

class ExecuteForceUpdateGeneralCounterInLOD : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mCounterKey;
};

class ExecuteForestTemplePivotedFloorRequestDeathInPassage : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mRIgidBodyName;
};

class ExecuteGamebalancePauseAttackIntervalAfterGuard : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<float> mTargetDistance;
};

class ExecuteGanondorfCommonEmitThunderShockWaveEffect : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mRate;
};

class ExecuteHammerSlipPillarOnGround : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsHitEffectiveAttack;
};

class ExecuteKotakeKoumeSetBeamPowerRateToBlackboard : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBeamPowerRate;
};

class ExecuteLogicSetToBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPlugName;
};

class ExecuteModelDamageRatio : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRatio;
};

class ExecuteModelStunRatio : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRatio;
};

class ExecuteMorphaSweepOutDir : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteMorphaTentacleDictionaryMaterial : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBoneName;
};

class ExecuteMoveFloorFire : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> misFireEmit;
};

class ExecuteNaviMoveLookAtObject : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mMoveDir;
};

class ExecuteNpcFishmanHatEquipmentControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mGameDataPath;
};

class ExecuteNpcMusicianUpdateBGMLastPlayNote : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mLastPlayNoteKeyName;
};

class ExecuteNpcRescueWarp : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<float> mWaitTimeSecond;
};

class ExecuteOctorokBulletReflected : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mHomingHight;
};

class ExecuteOctorokModelAlpha : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsAlpha;
};

class ExecuteOctorokPeceptionOffset : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mOffsetY;
};

class ExecutePathfindingScaleVerticalSearchDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mScale;
};

class ExecutePhantomGanonPaintingProc : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mPerformanceType;
};

class ExecutePhantomGanonSetNaviExtensionMessageId : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFlyingBattle;
};

class ExecutePhysicsCctReduceJumpUpSpeed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mReduceRatio;
};

class ExecutePhysicsCctSetForwardSpeedAndDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class ExecutePhysicsCctSetForwardSpeedMpf : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMpf;
};

class ExecutePhysicsCctSetSpeedRateForLockOnMove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDesiredMoveDir;
};

class ExecutePlayWaitIfOnetimeAsEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mASCommand;
};

class ExecutePlayerCameraAIBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mName;
};

class ExecutePlayerHoldSpActionStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSpActionStatus;
};

class ExecutePoeDictionaryModelAlphaProc : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x70];
    ParamPtr<float> mAlpha;
};

}  // namespace game::ai
