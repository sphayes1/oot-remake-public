#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryDungeonBossGanonGetDesiredLockOnStateType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<int32_t> mType;
};

class QueryEquipmentGetEquipmentUserASData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mASCommand;
    ParamPtr<float> mFrame;
};

class QueryEquipmentIsBadConditionEquipmentUser : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBadCondition;
    ParamPtr<bool> mBool;
};

class QueryEquipmentIsPlayerGuardFailure : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mGuardFaileElement;
    ParamPtr<bool> mIsGuardFaileBeam;
};

class QueryEquipmentParentIsLifted : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIgnoreFish;
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserGetNPCValidEquipmentState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<int32_t> mEquipmentState;
    ParamPtr<int32_t> mValidEquipmentState;
};

class QueryEquipmentUserIsAtHit : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsGuard;
    ParamPtr<bool> mIsGuardJust;
};

class QueryEquipmentUserIsSetStaticEquipmentSlot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentSlot;
    ParamPtr<bool> mIsSet;
};

class QueryEquipmentUserIsVisibleStaticEquipment : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStaticEquipmentSlot;
    ParamPtr<bool> mIsVisible;
};

class QueryEquipmentUserIsWeaponBurnable : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckAttachOnlyIfAttached;
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<bool> mIsBurnable;
};

class QueryEquipmentUserIsWeaponWetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckAttachOnlyIfAttached;
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<bool> mIsWetting;
};

class QueryFindNearestTraversableFace : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mSearchTargetPos;
    ParamPtr<float> mSearchRadius;
    ParamPtr<bool> mIsFound;
    ParamPtr<sead::Vector3f> mPoint;
};

class QueryFindRailIndexByInstanceName : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mstr;
    ParamPtr<int32_t> mS32;
};

class QueryFireTempleMovableBoxIsConstraintReferenceActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mReferenceName;
    ParamPtr<bool> mBool;
};

class QueryFishGetBoolParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mParamBoolType;
    ParamPtr<bool> mValue;
};

class QueryFishGetEscapeTargetPosFromContact : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsContactTarget;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryFishGetF32Param : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mParamF32Type;
    ParamPtr<float> mValue;
};

class QueryFishGetValueV3fType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mValueV3fType;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryFishIsOnStatus : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStatus;
    ParamPtr<bool> mIsOn;
};

class QueryFishTryGetDistVecToPlayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mVec;
};

class QueryFishTryGetPlayerPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryFlareDancerCalcColorTypeAndPhase : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBodyColor;
    ParamPtr<int32_t> mPhase;
};

class QueryFlareDancerCalcKnockBackVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mMoveCenterPos;
    ParamPtr<bool> mIsReverseMove;
    ParamPtr<sead::Vector3f> mKnockBackDir;
};

class QueryFlareDancerShootFireBallAngleCorrection : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mShootVector;
    ParamPtr<float> mShootAngle;
    ParamPtr<float> mAngleDeg;
    ParamPtr<sead::Vector3f> mCorrectVector;
    ParamPtr<float> mCorrectAngle;
};

class QueryFloatFloorSpawnPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSameNameShapeCastIgnore;
    ParamPtr<float> mFloatHeight;
    ParamPtr<bool> misValid;
    ParamPtr<sead::Vector3f> mspawnPos;
};

class QueryFloatingGroundBasePos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mRayCastStartPos;
    ParamPtr<bool> mIsGetGroundBasePos;
    ParamPtr<sead::Vector3f> mGroundBasePos;
};

class QueryFloormasterCheckWallInRushAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHitWallFront;
    ParamPtr<sead::Vector3f> mHitWallPos;
    ParamPtr<sead::Vector3f> mHitWallNormal;
    ParamPtr<bool> misHitWallAround;
};

class QueryFloormasterGetCalcHoldActorPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsExistCalc;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryGameBalanceClientTargetIsForbidAttackPermission : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsForbid;
};

class QueryGameBalanceIsMatchPermissionRequestResult : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPermissionRequestResultA;
    ParamPtr<int32_t> mPermissionRequestResultB;
    ParamPtr<bool> mIsMatch;
};

class QueryGanonCalcInterruptActionVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInterruptActionVerb;
    ParamPtr<int32_t> mResult;
};

class QueryGenericGetRandomBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTrueProbability;
    ParamPtr<float> mFalseProbability;
    ParamPtr<bool> mBool;
};

class QueryGenericIsEnableCameraShake : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mKey;
    ParamPtr<bool> mBool;
};

class QueryGetActorVelocityFromDisplacement : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngulerVelocity;
};

class QueryGetAgonyStoneParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mNearDistance;
    ParamPtr<float> mFarDistance;
    ParamPtr<float> mHeightLimit;
    ParamPtr<float> mFarHeightLimit;
};

class QueryGetAnimeDrivenPosDelta : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMpf;
    ParamPtr<int32_t> mSlotIndex;
    ParamPtr<sead::Vector3f> mVelocity;
};

class QueryGetFloatingBaseHeight : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBaseHeightOffset;
    ParamPtr<bool> mIsConsiderGroundHeight;
    ParamPtr<bool> mUseGroundHeight;
    ParamPtr<float> mTargetHeight;
    ParamPtr<float> mBaseHeight;
};

class QueryGetHorsePower : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHorse;
    ParamPtr<int32_t> mHorsePower;
};

class QueryGetIsOnDamageAliasEntityFromLastExternalDamageData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAlias;
    ParamPtr<bool> mBool;
};

class QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPosition;
};

}  // namespace game::ai
