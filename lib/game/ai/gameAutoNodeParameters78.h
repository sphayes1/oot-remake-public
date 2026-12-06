#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryIsUpdatingByEventAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLureIsNormalLure : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryMelodyTypeForNormal : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMelodyType;
};

class QueryNaviIsInvalidNaviChat : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsIsHittingGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
};

class QueryPlayerGetHookshotHitType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHitType;
};

class QueryPlayerGetSelectedHeadArmor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHeadArmor;
};

class QueryPlayerIsEquipStateDrawnAny : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryWarpMgrCanUseFaroreWind : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class SeqQueryGetChallengeMenuMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMode;
};

class SeqQueryGetOcarinaPlayMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPlayMode;
};

class SeqQueryIsRemainingTimeWithinSeconds : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRemainingTimeWithinSeconds;
};

class SeqQueryOcarinaPerformanceResultIsNoResult : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteActorChangeScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mScale;
};

class ExecuteEventPlayerTalk : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<int32_t> mHelloType;
};

class ExecuteEventPlayerUnequip : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe8];
    ParamPtr<bool> mIsIgnoreMasterSword;
};

class ExecuteGossipStoneOverwriteHitStop : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForbidHitStop;
};

class ExecuteScarecrowPlayAuto : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mScarecrowType;
};

class ExexutePlayerPlayOcarina : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsFree;
};

class OneShotClothControllerReset : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcIteration;
};

class OneShotEventPlayerSetEnableSurfaceVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotNaviSetWaitPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class OneShotPlayerOffSubActionStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubActionStatus;
};

class OneShotReactionControllerActivate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInactiveReason;
};

class OneShotReactionControllerDeactivate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInactiveReason;
};

class OneShotSetDropActiveOrDeactive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotShowItemPlayAS : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
};

class QueryPlayerGetOcarinaReplaceEventTargetTransceiverID : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTransceiverID;
};

class QueryShootableGetCreatorActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
};

class SeqExecuteAutoSaveMgrLastGameOverSave : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsRestartGameSafety;
};

class SeqExecuteSceneRequestCreateResidentActors : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCreateChildPlayer;
};

class SeqExecuteSetSequenceCalcSystem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLowPriority;
};

class SeqExecuteWaitBootupBackgroundWorkMgr : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWaitState;
};

class SeqExecuteWaitCreateActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsWaitBaseProcRequestEmpty;
};

class SeqOneShotActivateCulling : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class SeqOneShotCreatePouchPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPouchPlayerActor;
};

class SeqOneShotDoBeforeCloseShortCut : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBCancel;
};

class SeqOneShotEnable3DLayerBgOnly : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class SeqOneShotGenericStartLoadGlobalResidentEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mResidentEventListPath;
};

class SeqOneShotLoadScreenByLifetimeGroup : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLifetimeGroup;
};

}  // namespace game::ai
