#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class CheckPerceptionPorts : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x480];
    ParamPtr<int32_t> mSenseType;
    ParamPtr<bool> mIsLiftWhenEat;
    ParamPtr<bool> mIsCheckAffiliation;
    ParamPtr<bool> mIsCheckLOS;
    ParamPtr<bool> mIsCheckDistance;
    ParamPtr<float> mLOSAcceptDist;
    ParamPtr<float> mLOSClosestPointRadius;
    ParamPtr<bool> mIsCheckPlayerInteracted;
    ParamPtr<bool> mIsValid;
};

class ExecuteRollingRockSensorHitSetupAttackPorts : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttackDirection;
    ParamPtr<int32_t> mPlayerFrontAttackType;
    ParamPtr<int32_t> mPlayerBackAttackType;
    ParamPtr<float> mDamageRate;
    ParamPtr<int32_t> mExtraDamage;
    ParameterList mExtraAttributes;
    ParamPtr<float> mFrontAngle;
};

class FollowMovePorts : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x88];
    ParamPtr<float> mSpeedMps;
    ParamPtr<float> mSpeedApproachRate;
    ParamPtr<float> mRotSpeed;
    ParamPtr<float> mRotApproachRate;
    ParamPtr<bool> mIsImmediately;
    ParamPtr<sead::Vector3f> mActionVerbTargetPos;
    ParamPtr<bool> mIsFollowMove;
};

class QueryGetNavMeshPosByTargetPosExceptMaterialPorts : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x18];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRayDistance;
    ParamPtr<float> mSearchRadius;
    ParameterList mNavMeshMaterials;
    ParamPtr<bool> mIsFound;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<bool> mIsHitMaterialTwice;
};

class QueryPhysicsCastRayEntityPorts : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsCheckSelf;
    ParamPtr<bool> mIsUseOriginalSystemuGroupID;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParameterList mLayerEntities;
    ParamPtr<int32_t> mSubLayerEntities;
    ParamPtr<bool> mIsNotSubLayerError;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPos;
    ParamPtr<sead::Vector3f> mHitNormal;
    ParamPtr<int32_t> mHitMaterial;
    ParamPtr<int32_t> mHitSubMaterial;
};

class QueryPhysicsCastShapeEntitySpherePorts : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x88];
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsCheckSelf;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParameterList mLayerEntities;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<bool> mIsHit;
    ParamPtr<void*> mHitRigidBody;
    ParamPtr<sead::Vector3f> mHitPosition;
    ParamPtr<sead::Vector3f> mHitCastPosition;
};

class QueryPhysicsCastShapeSensorSpherePorts : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsCheckSelf;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParameterList mLayerSensors;
    ParamPtr<int32_t> mSelfLayer;
    ParamPtr<bool> mIsHit;
    ParamPtr<void*> mHitRigidBody;
    ParamPtr<sead::Vector3f> mHitPosition;
    ParamPtr<sead::Vector3f> mHitCastPosition;
    ParamPtr<sead::Vector3f> mHitNormal;
};

class ReadPerceptionPorts : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x478];
    ParamPtr<int32_t> mSenseType;
    ParamPtr<bool> mIsLiftWhenEat;
    ParamPtr<bool> mIsCheckAffiliation;
    ParamPtr<bool> mIsCheckLOS;
    ParamPtr<bool> mIsCheckDistance;
    ParamPtr<float> mLOSAcceptDist;
    ParamPtr<float> mLOSClosestPointRadius;
    ParamPtr<bool> mIsCheckPlayerInteracted;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mPerceptionData;
};

}  // namespace game::ai
