#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryIsOnFaceNavimesh : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLiftableRockHasContactBreak : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryQuadrupedIsInAutoStopAndTurn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteEventNaviTurnAndLook : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecutePhysicsMainRigidBodyChangeCenterOfMassLocal : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotAffiliationChangePreCalcOnly : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionEmitAffinity;
};

class OneShotEffectCameraImprovedAccuracySet : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mFlag;
};

class OneShotSetNoResetFlagStopUpdateSelectedItem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneshotEnterGameSafetySection : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameSafetySetting;
};

class OneshotLeaveGameSafetySection : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsProcIfShutterEnemy;
};

class SeqExecuteCloseScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class SeqExecuteLuaScript : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScriptPath;
};

class SeqOneShotEmitAppError : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mError;
};

class SeqOneShotSetDisplayPlayerStatusWithoutHeartGauge : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplay;
};

class SeqOneShotSetSLinkPropertyOverlaySequenceType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSequenceType;
};

class SeqOneShotSetValidAutoSave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class ExecutePathfindingAddNonAvoidTargetTargetActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mTargetSlot;
};

class QueryAIScheduleIsNeedCalcInLOD : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryChemicalIsContactPlayerEmitChemicalElement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryHorseHasToReturnToSafePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryHorseIsHittingAirWallCheckStuckWhenCalled : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryRidableHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasComponent;
};

class ExecuteChangeCharaconLayer : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mLayer;
};

class OneShotActorSleepThis : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFade;
};

class OneShotGenericFarDeleteThisActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFade;
};

class OneShotPerceptionSightExtensionOffset : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mOffset;
};

class ExecuteSkulltulaGoldAppearWarp : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsWarp;
};

class QueryBSAIsTransitionDesiredAnyReason : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryHorseHasToBeginSwim : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotGameBalanceSetSwiftAttack : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSwiftAttack;
};

class OneShotPhysicsCctSetAlignedGravity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAlignedSpeed;
};

class QueryCharacterControllerGetMoveState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMoveState;
};

class QueryIsNaviHint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryOcarinaPerformanceResultIsFailure : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryOcarinaPerformanceResultIsSuccess : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPlayerGetUsingItem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mItem;
};

class QueryVolumeStatsIsInDungeonRoom : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryGetOcarinaDisplayMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDisplayMode;
};

class SeqQueryIsClosableMinusMenuByBbutton : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsClosable;
};

class SeqQueryIsVisiblePointerUIMasterMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsVisiblePointerUIMasterMode;
};

}  // namespace game::ai
