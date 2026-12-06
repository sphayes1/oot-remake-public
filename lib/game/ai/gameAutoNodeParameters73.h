#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotSetSelectBottleInfoToShop : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBottleItem;
};

class OneShotShopItemSetModelLodManual : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLodLevel;
};

class QueryPhysicsGetInertialBoneModifierStable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsStable;
};

class OneShotNpcSendRecoveryFromKnockDownMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotNpcSetupThreatWaitAS : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mWaitASPostThreatend;
};

class OneShotPhysicsRemoveConstraintFromWorld : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
};

class OneShotSetAIScheduleIsFlying : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mvalue;
};

class OneshotResetStopGeneralCounter : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
};

class SeqOneShotReleasePause : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPauseType;
};

class QueryActorGetScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mScale;
};

class QueryLifeIsExternalDamaged : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGetBaseFramePerSecond : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBaseFramePerSecond;
};

class QueryAttentionSenderGetMessageSender : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
};

class QueryIsNowRagdoll : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRagdoll;
};

class OneShotPhysicsChangeBlockableLayerHitMaskEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerHitMaskEntity;
};

class QueryRagdollReactionGetRagdollReactionState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mState;
};

class QueryQuadrupedCanRodeo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryCameraGetGameCameraDirectionZ : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCameraForwardDirection;
};

class QueryHorseIsOwnedHorse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOwned;
};

class QueryNestIsVisitNestTimeChangedThisFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChanged;
};

class QueryPathFindingHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecutePerceptionSetInterestEmitType : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsResetWhenLeave;
};

class QueryNestIsOutsideOfTerritoryNotSacle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOutside;
};

class QueryQuadrupedGetFramesStuck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFramesStuck;
};

class QueryLiftableGetLastCalcedThrownVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mThrownVelocity;
};

class QueryNaviGetWaitPlayerState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mState;
};

class QueryGenericgetTotalDeltaTime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTotalDeltaTime;
};

class ExecuteSkullwalltulaAttackMove : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    ParamPtr<bool> mIsEnterFixed;
};

class OneShotSendScrubDekuBrothersLeaveLandBattleMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    StringParameter mMessageType;
};

class OneshotSetLookIKPauseEnable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqExecuteWaitInputButtonDecideAnim : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class SeqOneShotSetOcarinaDisplayMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDisplayMode;
};

class QueryGetActiveContactDataQueueNumPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActiveContactPointNum;
};

class ExecuteModelSetVisible : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsVisible;
};

class ExecuteSkullwalltulaSetDireactionAngle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class AutoParamNode_80affc70 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x418];
    ParamPtr<int32_t> mUsePerception;
};

class OneShotPhiveControllerSetFreeze : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteQuadrupedRequestEventIfNotPlaying : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventType;
};

class SeqExecuteOpenScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class OneShotSendGossipStoneAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mState;
};

}  // namespace game::ai
