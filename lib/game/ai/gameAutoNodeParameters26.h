#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryIsSmallKey : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsSmallKey;
};

class QuerySoundIsActiveBgm : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
    ParamPtr<bool> mIsPlaying;
};

class QueryTargetGetTargetAffiliation : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mAffiliation;
};

class QueryTargetIsGuarding : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class ExecuteAutoPlacementMgrSetManualForbidAutoPlacementArea : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<float> mRadius;
};

class ExecuteEventFadeInForTimeline : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mColor;
    ParamPtr<bool> mIsNoPlayAnime;
};

class ExecuteGenericStartBgm : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mBGMName;
    ParamPtr<int32_t> mTimeoutFrame;
};

class ExecuteGenericStartSound : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mSLinkKey;
    ParamPtr<int32_t> mTimeoutFrame;
};

class ExecuteHidingHoleCoverWindSpinning : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mOpen;
    ParamPtr<bool> mDebugDraw;
};

class ExecuteSoundWaitForBgmLayerSetFinished : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mLayerSet;
    ParamPtr<int32_t> mTimeoutFrame;
};

class ExecuteTerrainCalcCenter : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSceneName;
    ParamPtr<sead::Vector3f> mPosition;
};

class OneShotGenericStartBgmSimple : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBGMName;
    ParamPtr<int32_t> mCommandLife;
};

class OneShotRecordBestTimeForDreamWorld : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<float> mElapsedTimeFrame;
};

class OneShotShowChallengeProgressUI : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mChallengeName;
    ParamPtr<bool> mIsFirstStep;
};

class OneShotSoundChangeListenerPreset : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mListenerPresetName;
    ParamPtr<float> mFadeTime;
};

class OneShotSoundSetAllBgmLocalPropertyInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmPropertyName;
    ParamPtr<int32_t> mValue;
};

class OneShotSoundSetBgmGlobalPropertyFloat : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmPropertyName;
    ParamPtr<float> mF32;
};

class OneShotSoundStartSound : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSLinkKey;
    ParamPtr<bool> mIsIgnoreDucking;
};

class OneshotSelectChallenge : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mChallengeName;
    ParamPtr<bool> mIsRestoreWhenEventEnd;
};

class OneshotSetTargetToMemory : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mMemoryType;
};

class QueryLogicGetFromBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mUseTryFunction;
    StringParameter mPlugName;
};

class QueryMathMulS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInputA;
    ParamPtr<int32_t> mInputB;
    ParamPtr<int32_t> mResult;
};

class HasDoActionClient : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionType;
    ParamPtr<bool> mHasClient;
};

class AutoParamNode_82634430 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x468];
    ParamPtr<int32_t> mSenseType;
    ParamPtr<bool> mIsLiftWhenEat;
    ParamPtr<bool> mIsCheckAffiliation;
    ParamPtr<bool> mIsCheckLOS;
    ParamPtr<bool> mIsCheckDistance;
    ParamPtr<float> mCheckDistance;
    ParamPtr<float> mLOSAcceptDist;
    ParamPtr<float> mLOSClosestPointRadius;
    ParamPtr<bool> mIsCheckPlayerInteracted;
};

class CommonActionRecoverFromRagdollReactionModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x178];
    StringParameter mASDownRecoverCommand;
    ParamPtr<bool> mIsCorrectRoot;
    ParamPtr<bool> mIsSetIdleEvenIfDownRecoverCommandInvalid;
};

class ExecuteASSetStepRateScale : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsUndoOnLeave;
    ParamPtr<float> mStepRateScale;
};

class ExecuteActorChaseAngleVFR : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPosition;
    ParamPtr<float> mTurnRate;
};

class ExecuteActorHolderBombExplosion : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x70];
    ParamPtr<bool> mSyncSystemGroupID;
    StringParameter mActorHolderKey;
    ParamPtr<int32_t> mActorHolderIndex;
    StringParameter mBindBone;
    ParamPtr<sead::Vector3f> mBindOffset;
};

class ExecuteActorPositionCalculatorSetAttackPosWorldOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<sead::Vector3f> mWorldPosition;
};

class ExecuteActorPositionCalculatorSetAttentionPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLocal;
    ParamPtr<sead::Vector3f> mPosition;
};

class ExecuteActorPositionCalculatorSetBowLockOnCameraLookPosWorldOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<sead::Vector3f> mWorldPosition;
};

class ExecuteActorPositionCalculatorSetNaviPosDistTowardPlayerOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<float> mDistTowardPlayer;
};

class ExecuteActorPositionCalculatorSetNaviPosOffsetLocalOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<sead::Vector3f> mOffset;
};

class ExecuteActorPositionCalculatorSetNaviPosYOffsetWorldOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<float> mWorldOffsetY;
};

class ExecuteActorPositionCalculatorSetOtherActorLookPosWorldOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<sead::Vector3f> mWorldPosition;
};

class ExecuteActorPositionCalculatorSetOverwriteBone : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<int32_t> mPositions;
    StringParameter mBoneName;
};

class ExecuteAssassinIronBallCalcHomingTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mHomingTarget;
    ParamPtr<sead::Vector3f> mTargetNowPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsPassTarget;
};

class ExecuteBSAActionInvokerBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResultPolicy;
    ParamPtr<int32_t> mActionSlot;
};

class ExecuteBSASetTargetBBRangeKeepMoveCommon : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<bool> mUseAttackPositionASMovePosition;
    StringParameter mTargetPosition;
    StringParameter mTargetDir;
    StringParameter mTargetDistance;
    StringParameter mTargetDistanceXZ;
    ParamPtr<int32_t> mTargetSlot;
};

class ExecuteBattlePresentationUpdateGanonBattleState : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mEffectStateType;
    ParamPtr<int32_t> mSequenceType;
};

}  // namespace game::ai
