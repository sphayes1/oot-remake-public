#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class SelectorFireWallTrapPlayerDistanceSelectBurnState : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mBurnSignDistance;
    ParamPtr<float> mBurnDistance;
    ParamPtr<void*> mPlayerActorLink;
    uint8_t mDigestion;
    uint8_t mBurnSign;
    uint8_t mBurn;
};

class SelectorFishShouldTurn : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNeedTurn;
    uint8_t mNotNeedTurn;
};

class SelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mHoldKey;
    ParamPtr<int32_t> mSleepNum;
    uint8_t mSetup;
    uint8_t mWait;
    uint8_t mWaitFinish;
    uint8_t mComplete;
};

class SelectorGenericLoopChildSwitcher : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mFrame1;
    ParamPtr<float> mFrame2;
    uint8_t mchild1;
    uint8_t mchild2;
};

class SelectorHorseDamageReaction : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mContinuous;
    uint8_t mFireArea;
    uint8_t mOther;
};

class SelectorHorseRidden : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsResetLastRiddenAnimal;
    uint8_t mRodeo;
    uint8_t mForceDismount;
    uint8_t mRiddenByPlayer;
    uint8_t mRiddenByEnemy;
    uint8_t mRiddenByNPC;
};

class SelectorJustAvoidForDinolfos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mJumpTargetPos;
    uint8_t mAvoidSideStep;
    uint8_t mAvoidSideStepCounter;
    uint8_t mAvoidBackStep;
    uint8_t mAvoidBackStepToPos;
    uint8_t mNotAvoid;
};

class SelectorKotaleKoumeLandBattle : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<sead::Vector3f> mAttackerPos;
    uint8_t mNone;
    uint8_t mFollower;
    uint8_t mAttacker;
};

class SelectorLifterLessLiftGrade : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLiftGrade;
    ParamPtr<int32_t> mLiftGradeBase;
    uint8_t mif_true;
    uint8_t mif_false;
};

class SelectorLifterLessOrEqualLiftGrade : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLiftGrade;
    ParamPtr<int32_t> mLiftGradeBase;
    uint8_t mif_true;
    uint8_t mif_false;
};

class SelectorMiniGameDiggingHoleJudgeNearPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPlayerPos;
    ParamPtr<float> mOffset;
    uint8_t mLeft;
    uint8_t mBack;
    uint8_t mRight;
    uint8_t mNothing;
};

class SelectorMiniGameDiggingHoleStoredRandomChoice3 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x220];
    ParamPtr<void*> mSoilBaseProcId;
    uint8_t mOpt0;
    uint8_t mOpt1;
    uint8_t mOpt2;
};

class SelectorMiniGameDivingCheckClear : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mCleared;
    uint8_t mPlaying;
};

class SelectorMirrorShieldReflectAndAbsorb : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNone;
    uint8_t mReflect;
    uint8_t mAbsorb1;
    uint8_t mAbsorb2;
    uint8_t mAbsorbShoot;
};

class SelectorMorphaBattleFeeling : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSwiming;
    uint8_t mTargetSwim;
    uint8_t mNormalBattle;
    uint8_t mLandMove;
    uint8_t mRideTentacle;
};

class SelectorNaviBlockState : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mPush;
    uint8_t mPull;
    uint8_t mWait;
};

class SelectorNaviSwimState : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mSwimDive;
    uint8_t mSwimDiveEnd;
    uint8_t mSwimDiveEndKick;
    uint8_t mSwimRise;
    uint8_t mSwimRiseEnd;
    uint8_t mNoSwimAS;
};

class SelectorNoNavMeshBattle : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mWait;
    uint8_t mNearRange;
    uint8_t mFarRange;
};

class SelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mPlay;
    uint8_t mNotPlay;
};

class SelectorPlayerSchedulerReactionEaten : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mEaten;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mWait;
    uint8_t mWalk;
};

class SelectorQuadrupedUpdateStatusRiddenByEnemy : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    uint8_t mNormal;
    uint8_t mWait;
    uint8_t mFollow;
    uint8_t mRush;
    uint8_t mMoveToTarget;
    uint8_t mTurnToTarget;
    uint8_t mForceDismount;
};

class SelectorScrubForestStageApproachTargetMessageReceiver : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x41];
    uint8_t mToPlayer;
    uint8_t mToStage;
};

class SelectorSearchHorseEscapePositionRiddenByNPC : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x70];
    ParamPtr<sead::Vector3f> mEscapeTargetPos;
    ParamPtr<sead::Vector3f> mEscapePosition;
    uint8_t mMoveTarget;
};

class SelectorTestSample : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mYes;
    uint8_t mNo;
};

class SelectorTorchSlugWander : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mMove;
    uint8_t mTurn;
};

class _LocalModule_949ad9ee2e0cModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x4f8];
    ParamPtr<bool> mIsCheckLOS;
    ParamPtr<float> mLOSAcceptDist;
    ParamPtr<float> mLOSClosestPointRadius;
    uint8_t mNotTargeted;
    uint8_t mTargeted;
};

class SeqExecuteAddGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
};

class SeqExecuteLoadFile : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mFilePath;
    ParamPtr<void*> mData;
    ParamPtr<int32_t> mSize;
    ParamPtr<void*> mResBinder;
};

class SeqExecuteSaveFile : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mData;
    ParamPtr<int32_t> mSize;
    StringParameter mFilePath;
    ParamPtr<bool> mIsNeedCommit;
};

class SeqOneShotAddGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
};

class SeqOneShotSetGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
};

class SeqQueryControllerGetStick : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mControllerIndex;
    StringParameter mControllerUserName;
    ParamPtr<void*> mLeftStick;
    ParamPtr<void*> mRightSitck;
};

class SeqQueryDungeonGetEventProxyRequestActorTrancesiverID : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsEnable;
    ParamPtr<void*> mTransceiverID;
};

class SeqQueryGetF32FromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    StringParameter mParamName;
    ParamPtr<float> mValue;
};

class SeqQueryGetVector3iFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    StringParameter mParamName;
    ParamPtr<void*> mValue;
};

class SeqQueryIsChangeGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mIsChange;
};

class SeqSelectorMathCompareFloat : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mValueA;
    ParamPtr<float> mValueB;
    uint8_t mBigger;
    uint8_t mEqual;
    uint8_t mSmaller;
};

class QueryMathGreaterThanF32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<bool> mResult;
};

class QueryMathLessThanF32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<bool> mResult;
};

class QueryMathGreaterThanS32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<bool> mResult;
};

}  // namespace game::ai
