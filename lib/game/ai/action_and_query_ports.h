#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class EnemyDiscoveryResponsePorts : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x20];
    ParamPtr<int32_t> mBrainVerbOnEnemyDiscovered;
    ParamPtr<bool> mIsForceChangeActionSequence;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsCheckOutOfTerritory;
    ParamPtr<bool> mIsCheckSuspiciosNotice;
    ParamPtr<bool> mIsForceDiscover;
    ParamPtr<bool> mIsTargetWithPosition;
    ParamPtr<void*> mTargetPerceptionID;
    ParamPtr<sead::Vector3f> mTargetLastPos;
    uint8_t mNotChangedChild;
};

class OneShotShooterShootShockwavePorts : public ObjectParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mLayerSensor;
    ParamPtr<int32_t> mAttackParamAttackType;
    ParamPtr<float> mTargetScale;
    ParamPtr<sead::Vector3f> mPosOffset;
    ParamPtr<bool> mIsHitSelf;
    ParamPtr<float> mDamageRate;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<bool> mIsParent;
    ParamPtr<sead::Vector3f> mGeneratePos;
    ParamPtr<bool> mIsCustomExtraDamage;
    ParamPtr<int32_t> mCustomExtraDamage;
};

class QueryPerceptionExtractPerceiveDataPorts : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x28];
    ParamPtr<void*> mPerceiveData;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mLookAtPos;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<int32_t> mPerceiveState;
    ParamPtr<int32_t> mBrainVerb;
    ParamPtr<int32_t> mMainActionVerb;
    ParamPtr<int32_t> mSubActionVerb;
    ParamPtr<int32_t> mTransceiverID;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<float> mPerceptionLevel;
    ParamPtr<bool> mIsRidingModeValid;
    ParamPtr<int32_t> mRidingMode;
    ParamPtr<bool> mIsHearningEmitLoudNoise;
    ParamPtr<int32_t> mTerrorType;
};

class QueryPhysicsCastShapeEntityPorts : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsCheckSelf;
    ParamPtr<void*> mRigidBodyForShape;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParameterList mLayerEntities;
    ParamPtr<int32_t> mThisLayerEntities;
    ParamPtr<int32_t> mThisSubLayerEntities;
    ParamPtr<int32_t> mSubLayerHitMaskEntity;
    ParamPtr<bool> mIsNotLayerDefaultError;
    ParamPtr<bool> mIsHit;
    ParamPtr<void*> mHitRigidBody;
    ParamPtr<sead::Vector3f> mHitPosition;
    ParamPtr<sead::Vector3f> mHitCastPosition;
    ParamPtr<sead::Vector3f> mHitNormal;
};

class SelectorBSAKokkoInterruptActionPorts : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x88];
    ParamPtr<bool> mEnableCheckActorRootThrownToOnGround;
    ParamPtr<int32_t> mInterruptActionVerb;
    uint8_t mYesInterruptChild;
    uint8_t mNoInterruptChild;
    [[maybe_unused]] uint8_t mReservedba[0x76];
    ParamPtr<int32_t> mStartSpecialAttackCount;
    ParamPtr<float> mWaitAngryFrame;
    uint8_t mGetAngryAtPlayerChild;
};

class SelectorGameBalanceAttackPermissionPorts : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttackPermissionType;
    ParamPtr<int32_t> mTargetAffinity;
    ParamPtr<void*> mID;
    ParamPtr<int32_t> mAttackPermissionLimit;
    ParamPtr<float> mAttackIntervalRatio;
    ParamPtr<float> mAttackIntervalTimeFromDamage;
    ParamPtr<float> mAttackIntervalTimeFromGuard;
    ParamPtr<float> mAttackIntervalTimeMinGuardCombo;
    ParamPtr<float> mAttackIntervalTimeFromAttackGuarded;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mPermissionRequestResult;
    uint8_t mAttackPermissionGrantedChild;
    uint8_t mAttackPermissionDeniedChild;
};

class SelectorMiniGameDiggingHoleLotteryResultPorts : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x20];
    ParamPtr<int32_t> mSoilType;
    ParamPtr<void*> mBaseProcId;
    ParamPtr<float> mLotteryHitSoil_RupeeRate;
    ParamPtr<float> mLotteryHitSoil_RupeeGreenRate;
    ParamPtr<float> mLotteryHitSoil_RupeeBlueRate;
    ParamPtr<float> mLotteryHitSoil_RupeeRedRate;
    ParamPtr<float> mLotteryHitSoil_RupeePurpleRate;
    ParamPtr<float> mLotteryHitSoil_RupeeGoldRate;
    uint8_t mLotteryOffChild;
    uint8_t mHitRupeeGreenChild;
    uint8_t mHitRupeeBlueChild;
    uint8_t mHitRupeeRedChild;
    uint8_t mHitRupeePurpleChild;
    uint8_t mHitRupeeGoldChild;
    uint8_t mBigHitHeartPieceChild;
    uint8_t mBigHitToLotteryOffChild;
    uint8_t mBigHitToGotHeartPieceChild;
    uint8_t mDiggedLotteryOffChild;
};

}  // namespace game::ai
