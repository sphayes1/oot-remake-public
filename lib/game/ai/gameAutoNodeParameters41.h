#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryPhysicsIsHitEntityAndFullyVelocityByContacted : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFullySpeed;
    ParamPtr<bool> mIsHitPlayerWithFullySpeed;
    ParamPtr<float> mHitDegAngle;
};

class QueryPhysicsIsInsideLava : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mInWaterDist;
    ParamPtr<bool> mBool;
};

class QueryPhysicsIsOnTargetContactSurfaceMaterial : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicsMaterial;
    ParamPtr<bool> mBool;
};

class QueryPhysicsIsRepeledByOtherLeever : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mMoveDir;
    ParamPtr<bool> mIsRepelled;
    ParamPtr<sead::Vector3f> mRepellDir;
};

class QueryPhysicsIsRigidBodyWithAtUserTagContact : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mContactCollectionSensor;
    ParamPtr<bool> mIsContact;
};

class QueryPhysicsIsSensorHitToAimTerror : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSensorControllerName;
    StringParameter mSensorBodyName;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mOtherBodyPos;
};

class QueryPhysicsProjectileMotionInitialVelocityToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mInitialPosition;
    ParamPtr<float> mInitialSpeed;
    ParamPtr<float> mGravity;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mInitialVelocity;
    ParamPtr<bool> mCanReach;
};

class QueryPhysicsRayCastIsInsideGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHoleIndex;
    ParamPtr<sead::Vector3f> mTarget;
    ParamPtr<bool> mBool;
};

class QueryPhysicsRayCastSmokeToTargetLookPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryPhysicsSliderConstraintCalsLastSliderPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<float> mSliderPosition;
};

class QueryPhysicsWorldGravity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mGravity;
    ParamPtr<float> my;
};

class QueryPlayerCalcActorRelativeDigitalInput2 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLeftRight;
    ParamPtr<int32_t> mActorRelativeDigitalInput;
};

class QueryPlayerIsOnPostCalcResetFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPostCalcResetFlag;
    ParamPtr<bool> mBool;
};

class QueryPlayerIsOnPostSensorResetFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPostSensorResetFlag;
    ParamPtr<bool> mBool;
};

class QueryPlayerIsOnPreCalcResetFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPreCalcResetFlag;
    ParamPtr<bool> mBool;
};

class QueryPlayerIsOnSpActionStatus : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSpActionStatus;
    ParamPtr<bool> mBool;
};

class QueryPlayerIsOnSubActionStatus : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubActionStatus;
    ParamPtr<bool> mBool;
};

class QueryPoeBigCalcStartRailIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mRailPositionOne;
    ParamPtr<sead::Vector3f> mRailPositionTwo;
    ParamPtr<sead::Vector3f> mBattleTargetPos;
    ParamPtr<int32_t> mRailIndex;
};

class QueryPoeMegCalcDummyPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<sead::Vector3f> mBaseDir;
    ParamPtr<int32_t> mSeadId;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryPoeMegGetAllowTargetPosMoveCurve : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsEndParam;
    ParamPtr<float> mY;
};

class QueryPoeMegGetProvkeStartElapsedFrameParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<float> mF32;
};

class QueryPoeSpiritGetPartialSyncParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASName;
    ParamPtr<bool> mIsAllBody;
    ParamPtr<sead::SafeString> mFluffyASName;
};

class QueryPoeTargetPositionOverride : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsOverride;
    ParamPtr<sead::Vector3f> mOverrideTargetPos;
};

class QueryRRCCalcRecoverRootOffsetVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mXOffset;
    ParamPtr<float> mYOffset;
};

class QueryRayCastGetScalingFlow : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFlow;
    ParamPtr<bool> mIsHit;
};

class QueryReceiveTwinrovaDamageFieldHitOtherFieldMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mMessageType;
    ParamPtr<float> mOtherCurrentKeepTime;
};

class QueryReturnSpilitPoeMessageReceiver : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> mIsReturnSplitPoe;
    ParamPtr<bool> mCanEscape;
};

class QueryRidableGetRidableType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<int32_t> mRidableType;
};

class QueryRidableGetRiderMoveState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mMoveState;
};

class QueryRidableGetRiderType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<bool> mCheckRidableRider;
    ParamPtr<int32_t> mRiderType;
};

class QueryRiderGetPreGachaInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGachaInput;
    ParamPtr<bool> mIsInputButtonValid;
    ParamPtr<int32_t> mInputButton;
    ParamPtr<float> mButtonAnimRate;
    ParamPtr<int32_t> mInputButtonAnim;
    ParamPtr<bool> mIsInputStickValid;
    ParamPtr<float> mStickDeg;
};

class QueryRiderGetRidingQuadrupedASInput : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRidingQuadruped;
    ParamPtr<float> mUserSpeed;
    ParamPtr<float> mStickX;
};

class QueryScrubMadCalcEscapeTargetDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsEnableDebugDraw;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mVector;
};

class QuerySensorHitGanondorfChargeLightBallIsReflect : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReflect;
    ParamPtr<bool> mIsReflectReturnToCreator;
};

class QuerySensorHitGetGuardInfoFromAtHitInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckWeaponAtHit;
    ParamPtr<int32_t> mExternalDamageGuardType;
    ParamPtr<sead::Vector3f> mGuardDir;
};

class QuerySensorHitHasTgHitInfoForRigidBodySensor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRigidBodyControllerSensorName;
    StringParameter mRigidBodySensorName;
    ParamPtr<bool> mHasHitInfo;
};

class QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubType;
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mShieldPos;
    ParamPtr<int32_t> mShieldElement;
};

class QuerySensorHitIsGuardedByShieldWithSubType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubType;
    ParamPtr<bool> mBool;
};

class QueryShootableGetCreatorPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryShooterGetMaxActorNum : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mS32;
};

}  // namespace game::ai
