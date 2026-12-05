#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryShooterGetPreparedActorPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryShooterGetShootablePositionAndRotation : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mShootableState;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryShooterGetShootableState : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mActorName;
    ParamPtr<int32_t> mShootIndex;
    ParamPtr<int32_t> mShootableState;
};

class QuerySkulltulaIsAttackRotEnd : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartZ;
    ParamPtr<bool> mIsEnd;
};

class QuerySmallKeyNum : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mNum;
};

class QueryStepSwitchIsStopOnObject : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mStopSpeedThreshold;
    ParamPtr<float> mMoveSpeedThreshold;
    ParamPtr<bool> mIsOnObject;
    ParamPtr<bool> mOnObjectStop;
};

class QuerySwitchHitBeamosBeamHitBeam : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mRigidBodyName;
    ParamPtr<int32_t> mExternalDamageTypes;
    ParamPtr<bool> mIsHit;
};

class QueryTailpasaranGetGuardASCommand : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGuard;
    ParamPtr<int32_t> mHitTailIndex;
};

class QueryTargetActorHasAffordance : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mAffordance;
    ParamPtr<bool> mBool;
};

class QueryTargetBallAttackIsGrace : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetEquippedBurnableShield : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsEquipped;
};

class QueryTargetGetAngularVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryTargetGetIsActiveSkipASEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetGetLastLockOnCameraLookPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryTargetInfoIsActiveLastAtSensor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsAfterRevivalFairyInvincible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsContactSurfaceMaterialAndSubMaterialOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mDynamicsMaterial;
    ParamPtr<int32_t> mDynamicsSubMaterial;
    ParamPtr<bool> mIsOn;
};

class QueryTargetIsInAttackMotion : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsInAttackMotionLastFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsInWater : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
    ParamPtr<float> mWaterSurfaceHeight;
};

class QueryTargetIsLastLiftableOnGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsMatchTargetSlot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlotA;
    ParamPtr<int32_t> mTargetSlotB;
    ParamPtr<bool> mBool;
};

class QueryTargetIsOnGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsSuspiciousFlagOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsSwim : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValid;
};

class QueryTargetIsUngettableInWater : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsUngettable;
};

class QueryTargetIsValidTerrorEmitType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mTerrorEmitType;
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsValidTerror;
};

class QueryTektiteGetMoveTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mOutPos;
};

class QueryTektiteReturnHomePosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mHomePos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsHitWall;
};

class QueryTektiteWaitWaterCheck : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInWaterHight;
    ParamPtr<bool> mIsUnCheckSkip;
    ParamPtr<bool> mIsWater;
};

class QueryTentacleGetKnockBackDirection : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mAttackActorPos;
};

class QueryTerrorEmitActorDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispDebugInfo;
    ParamPtr<bool> mIsDebugEmit;
    ParamPtr<int32_t> mDebugType;
    ParamPtr<float> mDebugLevel;
    ParamPtr<float> mDebugRadius;
};

class QueryTwinrovaBeamIsHitGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPos;
};

class QueryTwinrovaCalcTargetPosAfterRushAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<int32_t> mAttackStartPosIndex;
    ParamPtr<int32_t> mTargetPosIndex;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryTwinrovaGetExpectedChargeBeamHitPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryUIMessageDialogGetState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOpen;
    ParamPtr<bool> mIsNextPage;
    ParamPtr<bool> mIsFinish;
    ParamPtr<bool> mIsComplete;
};

class QueryVFRCounter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsConsiderLOD;
    ParamPtr<float> mProgress;
    ParamPtr<float> mRest;
    ParamPtr<bool> misEnd;
};

class QueryVolumeStatsIsTargetPosIndoor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mBool;
};

class QueryVolvagiaCalcCircleMoveTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsDebug;
    ParamPtr<float> mRadius;
    ParamPtr<float> mHeight;
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<float> mAngularSpeed;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryVolvagiaGetHolePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<sead::Vector3f> mHolePos;
};

}  // namespace game::ai
