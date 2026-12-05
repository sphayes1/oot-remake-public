#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteNpcHyliaZeldaAdultControlSkirtEnableCloth : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mEnableCheckLinearVelocity;
    ParamPtr<bool> mEnableCheckJumpAction;
    ParamPtr<bool> mEnableCheckMainEvent;
};

class ExecuteNpcSetZoraRutoWaterInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<float> mWaterSinkRateThreshold;
    ParamPtr<float> mWaterSinkRateAddValue;
    [[maybe_unused]] uint8_t mPad_070[0x50];
    ParamPtr<float> mMassWaterWhenRise;
};

class ExecuteNpcSetZoraWaterInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<float> mWaterSinkRateThreshold;
    ParamPtr<float> mWaterSinkRateAddValue;
};

class ExecutePathfindingRequestChangeSilhouetteModeToTargetActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mMode;
};

class ExecutePathfindingRequestPathWithLimitedAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDesiredCenterDir;
    ParamPtr<float> mDirRangeDeg;
    ParamPtr<float> mRadiusLimit;
    ParamPtr<float> mDirRandomRatio;
    ParamPtr<float> mForwardDirDistCoefficient;
    ParamPtr<float> mRejectDistRatio;
};

class ExecutePathfindingSearchEscapePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x230];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mSearchRadius;
    ParamPtr<float> mEscapeDist;
    ParamPtr<bool> mIsRepathRequest;
    ParamPtr<bool> mIsFinished;
    ParamPtr<sead::Vector3f> mResultGoalPos;
};

class ExecutePhantomGanonCalcFlyMoveBasePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<sead::Vector3f> mInitBasePos;
    ParamPtr<sead::Vector3f> mRoomCenterPos;
    ParamPtr<sead::Vector3f> mBattleTargetPos;
    ParamPtr<float> mRoomRadius;
    ParamPtr<float> mBaseHeight;
    ParamPtr<sead::Vector3f> mBasePos;
};

class ExecutePhantomGanonMetaAI : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x2e8];
    ParamPtr<sead::Vector3f> mAppearPosOffset;
    ParamPtr<sead::Vector3f> mMoveTargetPosOffset;
    ParamPtr<sead::Vector3f> mDisappearAfterDamagePosOffset;
    ParamPtr<int32_t> mPhase;
};

class ExecutePhysicsBoneModifierEnableAll : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mAllModifier;
    ParamPtr<int32_t> mModifierType;
    ParamPtr<bool> mSetEnable;
};

class ExecutePhysicsCctMoveBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mAccRatio;
    ParamPtr<float> mBaseRotRatio;
    ParamPtr<float> mFinRadius;
    ParamPtr<float> mRotSpd;
    ParamPtr<float> mSpeed;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecutePhysicsRigidBodySetVelocityByAlias : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetLinearVelocity;
    ParamPtr<bool> mIsSetAngularVelocity;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
    ParamPtr<int32_t> mAlias;
};

class ExecutePhysicsSetBoneAxisRotationSpeedFactor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsSetHandler;
    StringParameter mBoneName;
    StringParameter mModifierName;
    ParamPtr<float> mFactor;
};

class ExecutePhysicsSetBoneAxisTranslationSpeedFactor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsSetHandler;
    StringParameter mBoneName;
    StringParameter mModifierName;
    ParamPtr<float> mFactor;
};

class ExecutePhysicsSetNoRestitutionAutoReset : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUseAllAliasEntity;
    ParamPtr<int32_t> mAliasEntity;
};

class ExecutePhysicsSliderConstraintSetMortorVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<float> mMotorSpeed;
};

class ExecutePlayerCameraTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mName;
    StringParameter mName_Child;
    StringParameter mName_Wide;
    StringParameter mName_Child_Wide;
};

class ExecutePoeBaseModelAlphaFadeInOutProc : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsGetUp;
    ParamPtr<bool> mIsAppear;
    ParamPtr<bool> mIsDisAppear;
    ParamPtr<bool> mIsSleep;
    ParamPtr<bool> mIsAppearAfterAttack;
    ParamPtr<bool> mIsDisAppearShort;
};

class ExecutePoeBigFenceProc : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsJumpOver;
    ParamPtr<bool> mIsDisabledEffect;
};

class ExecutePoeBigRailMoveHeightCurveMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mTargetPos;
    StringParameter mKey;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<bool> mIsPreLand;
    ParamPtr<bool> mIsJumpStart;
    ParamPtr<float> mCurveDisplacement;
};

class ExecutePoeCalcVirticalShakeSpeed : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mMaxHeight;
    ParamPtr<float> mBaseHeight;
    ParamPtr<float> mSpeed;
    ParamPtr<sead::Vector3f> mVector;
};

class ExecutePoeCommonNoCalcSkipModelAlphaProc : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mDesiredModelAlpha;
    ParamPtr<float> mSwithchDofDist;
    ParamPtr<float> mApproachRate;
};

class ExecutePoeHyruleCalcBasePosOffset : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mKey;
    ParamPtr<bool> mIsPause;
    ParamPtr<sead::Vector3f> mForwardDir;
    ParamPtr<sead::Vector3f> mOffset;
};

class ExecutePoeMegMessageReceiver : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<int32_t> mSeatId;
    ParamPtr<sead::Vector3f> mBaseDir;
    ParamPtr<sead::Vector3f> mAggregationPos;
    ParamPtr<sead::Vector3f> mLookPos;
    ParamPtr<bool> mIsReceivedMessageDisappear;
    ParamPtr<bool> mIsReceivedMessageAggregation;
};

class ExecuteQuadrupedSetPlayRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsUndoOnLeave;
    ParamPtr<float> mPlayRate;
};

class ExecuteRailMoveObjectMotion : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mActive;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<bool> mIsStopOnOpenRail;
    ParamPtr<bool> mIsSpeedLimit;
    ParamPtr<bool> mIsStop;
};

class ExecuteRequestDeathInsideLava : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mInWaterRate;
    ParamPtr<int32_t> mDeathReason;
};

class ExecuteRequestTurnToActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mActorFileName;
    StringParameter mInstanceName;
};

class ExecuteRiderControlDesiredGearForGambleRace : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<int32_t> mDefaultGear;
    ParamPtr<int32_t> mAccelGear;
    ParamPtr<int32_t> mParamIndex;
    ParamPtr<int32_t> mDesiredGear;
};

class ExecuteScrubForestStageAttackOrderMessageReceiver : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<bool> mIsAttack;
    ParamPtr<bool> mIsSetUp;
};

class ExecuteSensorHitSetupAttackForBarinade : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsDisableCounterAt;
    ParamPtr<bool> mIsActivatedAt;
};

class ExecuteSetXLinkPropertyPhysicsSliderConstraintDistanceToEdge : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mConstraintName;
    StringParameter mPropertyName;
};

class ExecuteShooterUpdateShootableActorDataOverrideStartPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mShootableActorName;
    ParamPtr<int32_t> mShootableActorIndex;
    ParamPtr<sead::Vector3f> mStartPos;
};

class ExecuteSkullKidSetStrafeDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRotLimit;
    ParamPtr<bool> mIsForceResetSpeedRate;
};

class ExecuteSkullPotDropControlActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x60];
    ParamPtr<sead::Vector3f> mDropPosOffset;
    ParamPtr<float> mDropShootPower;
    ParamPtr<float> mShootElevationAngle;
};

class ExecuteSliderBoxControl : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mSliderState;
    ParamPtr<sead::Vector3f> mMoveDir;
    ParamPtr<float> mHoleRotAccel;
    ParamPtr<float> mFallGround;
};

class ExecuteSpoutLavaControlSound : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<float> mCurrentFirePillarLength;
    ParamPtr<float> mTopFirePillarLength;
    ParamPtr<float> mBottomFirePillarLength;
};

class ExecuteSpringOutEnemyDelete : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSkyRate;
    ParamPtr<bool> mAddDeleteCondition;
};

class ExecuteSpringPistonReceiveMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<bool> mmIsReceivedDamage;
    ParamPtr<bool> mmIsReceivedJump;
};

class ExecuteSweepOutEventAction : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mMainDir;
    ParamPtr<float> mRadius;
    ParamPtr<float> mHeight;
    ParamPtr<bool> mIsExcludePlacedAroundAnchor;
};

class ExecuteTargetRequestCameraBehaviorAtFix : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mAtFixPosition;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mInterpolateSpeedType;
};

}  // namespace game::ai
