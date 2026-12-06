#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryNaviAttentionType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttentionType;
};

class QueryNaviGetWaitPositionOffsetType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class QueryShopGetPlayerPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class OneShotHorseSetEnableCheckMoveToTargetArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotQuadrupedRequestEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventType;
};

class QueryLODGetAreaDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAreaDistance;
};

class QueryPhysicsIsHitSand : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
};

class QueryReceiveTimerBombSuckedMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<bool> mBool;
};

class ExecuteShopItemPutInPouch : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotDeathSetIsRejectAllDeathReasons : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReject;
};

class OneShotNaviSetWaitPositionType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWaitPositionType;
};

class SeqExecuteResetGameData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResetType;
};

class SeqOneShotRequestPause : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPauseType;
};

class ExecuteUpdateBombchuBoneModifier : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x150];
    ParamPtr<int32_t> mCurrentBombchuCompState;
};

class SeqQueryIsProMasterMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsProMasterMode;
};

class QueryGetDungeonRoomID : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRoomID;
};

class QueryGetCurrentGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mGameBancParam;
};

class SeqExecuteLoadAndOpenScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class SeqOneShotSetUICameraState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mUICameraState;
};

class SeqOneShotUnloadScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
};

class QueryNaviIsLookAtPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsBuringWithNextFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteOcarinaPointBeforehandLoadEventRequestRegister : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsResultSuccess;
};

class SeqOneShotPrintLoadLapTimeForPatrol : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLabel;
};

class ExceutePathFindingSetLocalSteering : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLocalSteeringInput;
};

class OneShotChangeEnableCalcSkipRescue : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotSetStrayDogTakenAwayDisableAll : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKeyName;
};

class QueryBSAInterruptSeqSettingsDrawnSettings : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDrawnWaterDepth;
};

class QueryHorseHasComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryActorGetRightDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mRight;
};

class ExecuteEventPerformerTemporarilyControllableCamera : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDoNothingOnFirstUpdatePlayEvent;
};

class ExecutePlayerOutBottle : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xf0];
    StringParameter mEventName;
};

class OneShotActiveCameraAlphaChangeEnable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class OneShotHorseSetForceDisableClampGravitySpeedDisplacement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisable;
};

class OneShotQuadrupedChangeEnableAttackBehavior : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotQuadrupedSetIsObey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotRidableSetEnableRideAttention : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqOneShotSetDisableEventRequest : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisable;
};

class SeqQueryGetCurrentGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mGameBancParam;
};

class QueryChemicalContactWater : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsContactWater;
};

}  // namespace game::ai
