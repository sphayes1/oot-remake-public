#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecuteGohmaChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mLayerHitMask;
};

class ExecuteWaitInputTrue : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mInput;
};

class OneShotHorseSetIsCalcSkipProhibited : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetDisplayHeartGauge : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplayHeartGauge;
};

class OneShotSetIsOpenLocationIfInMainEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOpen;
};

class OneshotIncreaseRupee : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mValue;
};

class ExecuteScrubDekuManagerAI : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x230];
    ParamPtr<int32_t> mSuccessOrFail;
};

class ExecuteSpiderwebCakcPlayerFallHeight : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<float> mFallHeight;
};

class QueryAIScheduleGetIsTargetInChaseArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLookIKControllerGetIsActive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAcitve;
};

class QueryRagdollReactionIsCurrentReactionEnableVelocityDrive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class AutoParamNode_80ec0d60 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
};

class ExecuteBornMPGauge : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDouble;
};

class ExecuteDungeonBossGohmaChangePartialToWholeBody : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetAtLeave;
};

class ExecuteInteractiveFloor : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mExecuteFloorName;
};

class ExecuteNpcMusicianControlClothWarp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mThreshold;
};

class ExecutePathfindingSetLocalSteeringGoalPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class ExecuteReDeadDieContactEffectEmit : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x220];
    StringParameter mEffectName;
};

class ExecuteWaitCloseScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class OneShotAIScheduleRailTraceSetForceCalcRate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceCalcRate;
};

class OneShotAIScheduleRailTraceSetMoveToRatePosDist : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMoveToRatePosDist;
};

class OneShotCloseDemoScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsShowingSpeakerName;
};

class OneShotHorseSetEnableIgnorePlayerOnEscape : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotNpcBlockerRegistDestinationPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpace;
};

class OneShotRecoverByCureItem : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
};

class OneShotRequestOpenActionGuide : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionGuideType;
};

class OneShotReserveBornMPGauge : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDouble;
};

class OneShotRidableChangeEnableAllSaddleRidde : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotSetBgmLocalPropertyNextTimeDiv : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mString;
};

class OneShotSetIsVisitLocation : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLocationName;
};

class OneShotSetMiniGameTypeForPlayerStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMiniGameType;
};

class OneShotSetWastelandRatioTargetForSound : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mOutAreaRatioTarget;
};

class OneShotSoundSetReflectEffectSetting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnabled;
};

class QueryGetCurrentWorldMgrParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mWorldMgrParam;
};

class QueryDamageCalculatorIsOnDamageTypeAny : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryDungeonBossGohmaCalcWayPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mWayPoint;
};

class QueryGenericIsReceiveInObserverAreaMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mInArea;
};

class QueryGetHeartPieceNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
};

class QueryGetLifeIsDamagedFromSongOfTheStorm : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGetNowDungeonFloorNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDungeonFloorNum;
};

}  // namespace game::ai
