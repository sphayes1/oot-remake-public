#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryNpcHyliaZeldaAdultDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugAIDriven;
    ParamPtr<bool> mIsDispDashConditionInfo;
    ParamPtr<bool> mIsUseMergeMoveFowardAction;
    ParamPtr<bool> misUseDebugGear;
};

class QueryNpcIsOnBank : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBankDegThreshold;
    ParamPtr<bool> mValid;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryNpcKnockDownMessageReceiver : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xb8];
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mLastAttackerPos;
};

class QueryNpcMovementInfoGetSpeed : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<float> mSpeed;
};

class QueryNpcSecurityGuardDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispDebugInfoCustomLOS;
    ParamPtr<bool> mIsDispDebugInfoAlertGauge;
    ParamPtr<bool> mIsIgnoreRequestFindTargetEvent;
};

class QueryNpcSecurityGuardGetCustomLOSAngleInFront : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInDarkArea;
    ParamPtr<bool> mIsAlert;
    ParamPtr<float> mF32;
};

class QueryNpcZoraRutoChildDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceLiftable;
    ParamPtr<bool> mIsForceRescueMoveWhenThrownToOnGround;
    ParamPtr<bool> mIsDispInterruptSmashInfo;
    ParamPtr<bool> mIsDispRootTiltAngleInfo;
    ParamPtr<bool> mIsDispActorVelocityInLocalSpaceInfo;
    ParamPtr<bool> mIsDispActTogetherReactionInfo;
    ParamPtr<bool> mIsDispZoraWaterInfo;
};

class QueryObjCapstanCalcForwardDirAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<float> mAngle;
};

class QueryOcarinaHitMelody : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
    ParamPtr<int32_t> mMelodyType;
};

class QueryOctorokBasicAttackCheck : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<bool> misValid;
};

class QueryOctorokWaterFloatPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mWaterSurfaceOffset;
    ParamPtr<sead::Vector3f> mOutPos;
};

class QueryPathFindingNavMeshCharacterCastRay : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<bool> mIsHitExitOnly;
    ParamPtr<bool> mIsHitValidFace;
    ParamPtr<sead::Vector3f> mHitPos;
};

class QueryPathFindingResolveEdgePenetration : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPoint;
    ParamPtr<float> mSearchRadius;
    ParamPtr<bool> mIsValidPenetratedPos;
    ParamPtr<sead::Vector3f> mPenetratedPos;
};

class QueryPathFindingTryGetLastAvoidanceParameterType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mType;
};

class QueryPathfindingGetCurrentNavMeshFaceTraversability : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mTraversability;
};

class QueryPathfindingGetDesiredSpeedPerSec : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mPreferredSpeed;
    ParamPtr<float> mMaxSpeed;
};

class QueryPathfindingGetVelocityWithCheckDecel : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCheckCliffDist;
    ParamPtr<sead::Vector3f> mBaseSpeed;
    ParamPtr<float> mAngleSpeed;
    ParamPtr<sead::Vector3f> mOutputSpeed;
    ParamPtr<bool> mIsDecel;
    ParamPtr<bool> mIsDecelCliff;
};

class QueryPathfindingPredictedCornerBegin : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPredicted;
    ParamPtr<sead::Vector3f> mEnterTurnPos;
    ParamPtr<bool> mIsNextUserEdgeValid;
    ParamPtr<sead::Vector3f> mNextUserEdgeEnterPos;
};

class QueryPerceptionAffinityIsAttacking : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionEmitAffinity;
    ParamPtr<int32_t> mPerceptionSenseType;
    ParamPtr<bool> mIsAttacking;
};

class QueryPerceptionGetCircumRadius : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionSenseType;
    ParamPtr<float> mRadius;
};

class QueryPerceptionGetSenseSightParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDiscoverHorizontalRange;
    ParamPtr<float> mDiscoverVerticalRangeMin;
    ParamPtr<float> mDiscoverVerticalRangeMax;
};

class QueryPerceptionIsOcarinaMelody : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mBool;
};

class QueryPerimeterDetectorWallCliffMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mIsBlock;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryPhantomGanonHorseGetRideJumpCurveParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRate;
    ParamPtr<float> mHeight;
    ParamPtr<float> mXZSpeed;
};

class QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMoveSpeedType;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<float> mMoveSpeed;
};

class QueryPhysicsCalcConstraintPivotRelativeVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBodyARelVel;
    ParamPtr<bool> mCalcLinearVel;
    ParamPtr<bool> mCalcAngularVel;
    StringParameter mConstraintName;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryPhysicsCastRayEntityNoMoveAnimal : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<int32_t> mLayerHitMaskEntity;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPos;
};

class QueryPhysicsCctCheckAffordanceOnGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAffordance;
    ParamPtr<bool> mBool;
};

class QueryPhysicsCctIsHitTargetActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mHitAllowAngle;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryPhysicsCctIsModelUnderWaterSurface : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mInWaterDepth;
    ParamPtr<bool> mBool;
};

class QueryPhysicsContactPlayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCheckAngle;
    ParamPtr<bool> mBool;
};

class QueryPhysicsGetLastGravity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEntityAlias;
    ParamPtr<float> mf32_Y;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPhysicsGetLaunchVelocityByTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mGravity;
    ParamPtr<float> mTime;
    ParamPtr<sead::Vector3f> mVelocity;
};

class QueryPhysicsGetLinkConstraintState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHaveLinkConstraint;
    ParamPtr<bool> mIsAddedToWorld;
};

class QueryPhysicsGetMainRigidBodyBoundingBoxCenter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mCenterPos;
};

class QueryPhysicsGetRigidBodyInitialBuoyancyDensity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAliasEntity;
    ParamPtr<float> mInitialBuoyancyDensity;
};

class QueryPhysicsIsAnyHitEntity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDirectivityImpulseCheck;
    ParamPtr<sead::Vector3f> mDirectivityImpulseCheckDir;
    ParamPtr<bool> mBool;
    ParamPtr<float> mTotalImpulse;
};

class QueryPhysicsIsAnyHitSensor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<sead::Vector3f> mOtherSurfacePos;
};

class QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicsMaterial;
    ParamPtr<int32_t> mDynamicsSubMaterial;
    ParamPtr<bool> mIsOn;
};

class QueryPhysicsIsHitEntity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAliasEntity;
    ParamPtr<bool> mIsHit;
    ParamPtr<int32_t> mHitSize;
};

}  // namespace game::ai
