#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteEmitButterflyDisappearingEffect : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mMiniGameFailureReason;
};

class ExecuteEmitElevatorStopSE : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mConstraintName;
    ParamPtr<float> mThreshold;
};

class ExecuteEnableTargetPosUpdateSkip : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckASEvent;
    ParamPtr<bool> mIsActiveAttackAttribute;
    ParamPtr<int32_t> mTargetSlot;
};

class ExecuteEnemyCommonSetSearchEquipmentRadius : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mSearchRadiusKey;
    ParamPtr<float> mSearchWeaponRadius;
    ParamPtr<float> mSearchShieldRadius;
};

class ExecuteEnemyCounterControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x1e0];
    ParamPtr<int32_t> mEnemyCount;
    ParamPtr<int32_t> mMaxNum;
    ParamPtr<float> mDeleteOffset;
    ParamPtr<bool> mIsSkipClose;
};

class ExecuteEnemyCounterView : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mEnemyCount;
    ParamPtr<float> mViewRadius;
    ParamPtr<sead::Vector3f> mAddColor;
    ParamPtr<float> mAddAlpha;
};

class ExecuteEquipmentUserCheckGuardForRangeKeepMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsGuardRunByAiming;
    ParamPtr<float> mGuardKeepTime;
    ParamPtr<float> mNoGuardKeepTime;
};

class ExecuteFallFloorMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x220];
    ParamPtr<bool> mBootUpExternal;
    ParamPtr<bool> mBootUpExternalStartFall;
    ParamPtr<bool> mIsOn;
};

class ExecuteFanControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xd0];
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsDuringOmen;
    ParamPtr<float> mWindLength;
};

class ExecuteFireTrapAddRemovePhycial : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAddRigidBodyPlayerLength;
    ParamPtr<float> mRemoveRigidBodyAntiChatteringLength;
};

class ExecuteFloatFloorImpulseControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mplayerImpulse;
    ParamPtr<float> mrideAngle;
};

class ExecuteFloorTileActiveCheck : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x100];
    ParamPtr<bool> mIsStundUp;
    ParamPtr<bool> mIsReferenceMode;
};

class ExecuteFlyngPotTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mTargetAttackPos;
    ParamPtr<bool> mIsShapeCast;
    ParamPtr<sead::Vector3f> mAttackTargetPos;
};

class ExecuteForestTempleMovableBoxPuzzleManagerControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x108];
    ParamPtr<int32_t> mPushPerBlock;
    ParamPtr<bool> mIsCorrect;
};

class ExecuteGanonSendOpenMessageInGameMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x1e0];
    StringParameter mKey;
    ParamPtr<float> mRemainingFrame;
};

class ExecuteGanondorfChargeLightBallShootStateProc : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mTargetLinearVelocity;
    ParamPtr<sead::Vector3f> mLastLinearVelocity;
};

class ExecuteGenericCounterBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mPercentComplete;
    ParamPtr<float> mRemainingFrameTime;
    ParamPtr<float> mElapsedFrameTime;
};

class ExecuteGhostPicturePerfomerPoeAmyControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x68];
    StringParameter mMovableBoxCorrectPosASCommand;
    StringParameter mMovableBoxAllCorrectPosASCommand;
    ParamPtr<bool> mIsSolvingPuzzle;
};

class ExecuteGoronLargePotControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x120];
    StringParameter mHeartPieceDropEventName;
    StringParameter mNormalDropEventName;
};

class ExecuteGuidePoeAlphaParamProc : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistanceFromCamera;
    ParamPtr<float> mAlphaTime;
    ParamPtr<float> mAlphaDistanceFromCamera;
    ParamPtr<float> mAlpha;
};

class ExecuteHookShotTargetForDragonStatueRigLightControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mTransitionFrame;
    ParamPtr<float> mDownIntensityRatio;
    ParamPtr<float> mDownRadiusRatio;
    ParamPtr<bool> mIsDown;
};

class ExecuteHorseDieAction : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mEvent;
    ParamPtr<bool> mCheckIfStable;
    ParamPtr<float> mDyingFrames;
};

class ExecuteHoverEnemyCalcVerticalShakeSpeed : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mBaseHeight;
    ParamPtr<sead::Vector3f> mVector;
};

class ExecuteKeeseAirWanderModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x140];
    ParamPtr<float> mHeightOffset;
    ParamPtr<float> mMinHeight;
    ParamPtr<bool> mIsUnderWaterWander;
    ParamPtr<float> mRotApproachRate;
    ParamPtr<float> mRotSpeed;
    StringParameter mActionVerbVariation;
};

class ExecuteKotakeKoumeBattleManagerAI : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe8];
    ParamPtr<float> mIntervalTime;
    ParamPtr<float> mMinDirRotAngle;
    ParamPtr<float> mMinRange;
    ParamPtr<float> mMaxRange;
    ParamPtr<float> mChangeAttackStateAngleDiff;
};

class ExecuteKotakeKoumeInjectionModelToSlope : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mPitchAngle;
    ParamPtr<sead::Vector3f> mVelocity;
};

class ExecuteLifeReserveInvincibility : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x118];
    StringParameter mUser;
    ParamPtr<float> mLifePercent;
    ParamPtr<int32_t> mLifeAmount;
    ParamPtr<int32_t> mInvincibilityType;
};

class ExecuteLifeTempraryOverwriteHitStopType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetTargetDamageType;
    ParamPtr<int32_t> mTargetDamageType;
    ParamPtr<int32_t> mGameSpStepRateType;
    ParamPtr<int32_t> mRumbleType;
    ParamPtr<bool> mIsOnlyRumbleType;
};

class ExecuteLikeLikeEatReactionASPlay : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsTrigger;
    ParamPtr<bool> mIsDisableCommand;
};

class ExecuteLikeLikeRiderMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x98];
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mStealItem;
};

class ExecuteLocateBongoBongoDrummingSoundShape : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mDrumFieldPos;
    ParamPtr<sead::Vector3f> mCameraPos;
};

class ExecuteMiniGameChoiceTreasureSwitchDropActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x118];
    ParamPtr<sead::SafeString> mContentActorName;
    ParamPtr<int32_t> mPhase;
    ParamPtr<bool> mIsClear;
};

class ExecuteMiniGameDivingThrowActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8b0];
    ParamPtr<bool> mThrowEnable;
    StringParameter mThrowStartBoneName;
    ParamPtr<float> mThrowParabolaHeightRandomLength;
    ParamPtr<float> mThrowBaseVelocity;
};

class ExecuteModelExtensionSetModelMimicly : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mMaterialCheck;
    ParamPtr<float> mRatio;
    ParamPtr<int32_t> mTerrainTextureIndex;
};

class ExecuteModelRigLightDayTimeIntensity : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mEasingFrame;
    ParamPtr<bool> mIsOn;
};

class ExecuteModelRotateBoneLocalMatrix : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBoneName;
    ParamPtr<int32_t> mRotateAxis;
    ParamPtr<float> mRotateAngle;
    ParamPtr<bool> mIsResetOnLeave;
};

class ExecuteMorphaSpeedMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mHightOffset;
    ParamPtr<sead::Vector3f> mGoldPos;
    ParamPtr<bool> mIsInWater;
};

class ExecuteMorphaSubTentaclePosSpin : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsFixed;
    ParamPtr<sead::Vector3f> mMainPos;
    ParamPtr<sead::Vector3f> mSubPos1;
    ParamPtr<sead::Vector3f> mSubPos2;
};

class ExecuteMorphaTentacleMetaAI : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x140];
    ParamPtr<bool> mIsFinish;
    ParamPtr<bool> mIsInterrupt;
    ParamPtr<bool> mIsWaitEnd;
    ParamPtr<bool> mIsTransitionDesired;
};

class ExecuteMorphaTentacleRidepointMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> misRide;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<bool> mIsFixed;
};

}  // namespace game::ai
