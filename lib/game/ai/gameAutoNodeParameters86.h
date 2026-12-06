#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryGetSpiritBogPoeNumInPouch : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSpiritBogPoeNum;
};

class QueryGetTimeLimitForDreamWorld : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTimeLimit;
};

class QueryHasAnyBottle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryHasValidRail : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryInsideTheDekuFallingFloorReceiveFallMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<bool> mIsReceived;
};

class QueryIsAllBottleEmpty : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsAnyBottleEmpty : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsNeedControllerRumbleForRollingRock : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNeedControllerRumble;
};

class QueryIsRequestLoseRunningRaceAfterBancChanged : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsRequestVanishExchangeItemAfterBancChanged : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryMemoryHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasComponent;
};

class QueryNpcKokiri006GetIsThreatEndAnim : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsThreatEndAnim;
};

class QuerySoundIsInGameBgmSuspend : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInGameBgmSuspend;
};

class QuerySoundIsPlayableEventBGMPlaying : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPlayableEvnetBGMPlaying;
};

class ExecuteChangeLocalDepthShadorForceDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDir;
};

class ExecuteDungeonBossGohmaClimbProc : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableLand;
};

class ExecuteOpenHeartGaugeAndRecoverForTimeline : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mStartRecoverFrame;
};

class ExecuteSoundHoldDucking : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
};

class ExecuteSoundWaitForOcarinaMelodyFinished : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mTimeoutFrame;
};

class ExecuteTerrainCalcCenterAtCurrent : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mSceneName;
};

class ExecuteThornStickChangeAtkShake : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<bool> mIsGimmickSolved;
};

class ExecuteWaitDisplayStaffRollEndNext : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mWaitFrame;
};

class ExecuteWindmill : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x1d0];
    ParamPtr<bool> mDebugDraw;
};

class OneShotAIScheduleRailTraceSetIsCalcXZDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcXZDistance;
};

class OneShotActorPositionCalculatorSetCursorNoticeIconBasePosOffsetLocalOverWrite : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotBeginForbidScreenDucking : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCommandLife;
};

class OneShotGameDataSetCurrentTimeStruct : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataName;
};

class OneShotGameDataSetDayTimeStruct : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataName;
};

class OneShotMiniGameChoiceTreasureProgressPhase : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mReset;
};

class OneShotMinigameHorseSetPenalty : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPenaltyBaseTime;
};

class OneShotMinigameTimerStopAnim : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNewRecord;
};

class OneShotOpenActionGuideScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionGuideType;
};

class OneShotOpenDoCommand : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDoActionType;
};

class OneShotOpenPlayAutoReadyGoScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMiniGameType;
};

class OneShotRemoveFromPouchWeaponKeepSheath : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActor;
};

class OneShotRemoveFromSpecificBottle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBottleItem;
};

class OneShotRequestOpenPickUpWindow : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
};

class OneShotSetCurrentMenuCategory : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMenuCategory;
};

class OneShotSetDisplayBossKey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplayBossKey;
};

class OneShotSetDisplayMiniMap : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplayMiniMap;
};

}  // namespace game::ai
