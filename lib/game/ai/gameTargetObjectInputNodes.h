#pragma once

#include "game/ai/gameObjectParameterNode.h"

namespace game::ai {

class ExecuteSetInterestTargetFromPerceiveData : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x128];
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsIgnoreInterestTarget;
    ParamPtr<bool> mIsLookAway;
    ParamPtr<sead::Vector3f> mLookAwayPos;
    ParamPtr<bool> mIsChangeTarget;
    ParamPtr<int32_t> mInterestReceiveParamIndex;
    ParamPtr<bool> mIsExcludeData;
    ParamPtr<void*> mInterestReceiveParam;
    ParamPtr<bool> mIsReservedInterest;
};

class OneShotTargetSetFromPerceptionID : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionSenseType;
    ParamPtr<void*> mTargetPerceptionID;
    ParamPtr<bool> mSetLastPositionIfNotFound;
    ParamPtr<sead::Vector3f> mTargetLastPosition;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mEnableAutomaticUpdate;
    ParamPtr<bool> mIsTrack;
    ParamPtr<bool> mFoundTargetFromSense;
};

class QueryGetInfoFromMemoryData : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<void*> mMemoryData;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<bool> mIsThrownWeapon;
    ParamPtr<bool> mIsBoomerangTypeWeapon;
    ParamPtr<int32_t> mEquipOwnerAffilation;
    ParamPtr<bool> mIsBurning;
};

class QueryPerceptionExtractPerceiveData : public ObjectParameterNode {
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

class QueryPerceptionFilterBase : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveSightDataList;
    ParamPtr<void*> mPerceiveHearingDataList;
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsValidData;
    ParamPtr<bool> mIsExcludeData;
    ParamPtr<int32_t> mReceiveParamIndex;
    ParamPtr<bool> mIsChangeTarget;
    ParamPtr<void*> mInterestReceiveParam;
};

class QueryPerceptionFilterIsGiveWay : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x50];
    ParamPtr<bool> mIsShowDebugInfo;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<bool> mCheckTargetFaceDirectly;
    ParamPtr<sead::SafeString> mActorName;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mIsGiveWay;
    ParamPtr<bool> mIsSetPlayTime;
};

class SelectorActorInFrontOfTarget : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAntiChatteringRatioIn;
    ParamPtr<float> mAntiChatteringRatioOut;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<void*> mTargetRot;
    ParamPtr<float> mAngleConsiderInFront;
    uint8_t mInFrontChild;
    uint8_t mNotInFrontChild;
};

class SelectorGameBalanceAttackPermission : public ObjectParameterNode {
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

class SelectorGameBalanceMeleeBattlePermission : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReleasePermissionOnLeave;
    ParamPtr<bool> mIsCheckMeleeBattlePermission;
    ParamPtr<int32_t> mAttackPermissionType;
    ParamPtr<int32_t> mAttackPermissionLimit;
    ParamPtr<void*> mPerceptionID;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsGrantedMeleeBattlePermission;
    ParamPtr<bool> mIsEnableAttack;
    uint8_t mExecuteChild;
};

class SelectorHorseMoveToTargetPosAndRot : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<void*> mTargetMatrix;
    ParamPtr<int32_t> mUseGear;
    ParamPtr<sead::Vector3f> mMoveTargetPosition;
    ParamPtr<sead::Vector3f> mMoveTargetDir;
    uint8_t mWaitChild;
    uint8_t mMoveToCircleChild;
    uint8_t mCircularMoveChild;
    uint8_t mMoveDirectChild;
    uint8_t mTurnChild;
};

}  // namespace game::ai
