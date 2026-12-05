#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryGetMessageDataForInvestigate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsNoticeNoise;
};

class QueryGetNonStructGameDataBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
};

class QueryGetPlacedItemStockNumMax : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mS32;
};

class QueryGetPlayedOcarinaInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOcarinaLastSingleNote;
    ParamPtr<int32_t> mOcarinaLastMelodyType;
    ParamPtr<float> mOcarinaFrameCount;
    ParamPtr<float> mOcarinaPerformanceRate;
    ParamPtr<int32_t> mOcarinaAnticipatedMelody;
    ParamPtr<bool> mOcarinaRestNow;
    ParamPtr<float> mOcarinaRestFrameCount;
};

class QueryGetSpiritPoeMoveTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<sead::Vector3f> mMoveTargetPos;
};

class QueryGetTargetWeaponType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mEquipmentSlot;
    ParamPtr<int32_t> mWeaponType;
};

class QueryGetWaterSurfaceHeight : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mHeightWorld;
    ParamPtr<float> mHeightLocal;
};

class QueryGraphicsSearchPlaceMentLightAndGetParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mLightSearchHash;
    ParamPtr<float> mAmplifierCoef;
};

class QueryHammerSwitchIsHitOnAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsAnyHit;
    ParamPtr<bool> mIsHummerHit;
    ParamPtr<bool> mIsHammerEdgeHit;
};

class QueryInstanceGameDataGetBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> misError;
    ParamPtr<bool> misValid;
    ParamPtr<bool> mvalue;
};

class QueryIsBadConditionTrigFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mBool;
};

class QueryIsEventStarter : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<bool> mIsCheckInstanceName;
    ParamPtr<bool> mBool;
};

class QueryIsFadeOutByContactForAnubis : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsFadeOut;
    ParamPtr<sead::Vector3f> mCenterAnchorPos;
};

class QueryIsFinishedCurrentCommandASIgnoreLoopAnim : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPertial;
    ParamPtr<bool> mIsFinished;
    ParamPtr<bool> mIsLoopAnimation;
};

class QueryIsGerudoThiefNearHookShot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mLength;
    ParamPtr<bool> mIsNear;
};

class QueryIsHitToBlueFire : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mSensorControllerName;
    StringParameter mSensorBodyName;
    ParamPtr<bool> mBool;
};

class QueryIsJustAvoidForLizalfos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsJustAvoid;
    ParamPtr<bool> mIsEvacuationJump;
    ParamPtr<sead::Vector3f> mJumpTargetPos;
};

class QueryIsJustAvoidForMiddleBossGerudoThief : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsJustAvoid;
    ParamPtr<bool> mIsBackFlip;
    ParamPtr<bool> mIsRolling;
    ParamPtr<sead::Vector3f> mAvoidPos;
};

class QueryIsJustAvoidForStalfos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsJustAvoid;
    ParamPtr<bool> mIsSideStep;
    ParamPtr<bool> mIsSideStepLeft;
};

class QueryIsJustAvoidForWolfos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsJustAvoid;
    ParamPtr<bool> mIsJustAvoidByJump;
    ParamPtr<bool> mIsJustAvoidByBackFlip;
    ParamPtr<sead::Vector3f> mJusAvoidTargetPos;
};

class QueryIsLastFrameBrainVerbAttributeOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBrainVerbAttr;
    ParamPtr<bool> mBool;
};

class QueryIsLostChaseTargetActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mLostSpeed;
    ParamPtr<float> mLeaveAngle;
    ParamPtr<float> mLostDist;
    ParamPtr<bool> mCheckTerrorLiftable;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryIsOctorokEnableAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsValid;
};

class QueryIsPosInVerticalRangeToTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mIsInVerticalRangeToTarget;
};

class QueryIsStopGeneralCounter : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
    ParamPtr<bool> mIsStop;
};

class QueryIsTagOnTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mTagName;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryIsTargetActivePartyMember : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsPartyMember;
};

class QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mResult;
};

class QueryIsTargetHaveBrainverbAttribute : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mBrainVerbAttr;
    ParamPtr<bool> mIsOn;
};

class QueryJabuJabuStepSwitchCalcASFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<float> mOriginalSliderLength;
    ParamPtr<float> mASFrame;
};

class QueryKeeseCalcCircleMoveCenterPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mBasePos;
    ParamPtr<float> mRayLength;
    ParamPtr<sead::Vector3f> mCenterPos;
};

class QueryKeeseCalcOutCameraAttackPosModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAngle;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mIsDistanceCheck;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryKeeseCalcTargetPosAfterAttack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOverwriteHeight;
    ParamPtr<float> mOverwriteHeight;
    ParamPtr<bool> mIsEnableCeilingCheck_;
    ParamPtr<sead::Vector3f> mBattleTargetPos;
    ParamPtr<float> mCheckDistanceToTarget;
    ParamPtr<float> mPermissionDistanceToTarget;
    ParamPtr<float> mWallMargin;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryKotakeKoumeBeamIsHitGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mHitPos;
    ParamPtr<sead::Vector3f> mHitNormal;
};

class QueryKotakeKoumeGetConfusionAnimeChangeParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBattleManagerHP;
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mIsFakeAnime;
    ParamPtr<float> mAttackerProvokeStartFrame;
    ParamPtr<float> mFollowerProvokeEndFrame;
};

class QueryLeeverBigCalcContactToDisappear : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<float> mCheckRadiusForContact;
    ParamPtr<bool> mIsInstantDisappear;
    ParamPtr<bool> mIsContact;
};

class QueryLifeGetAttackerGuardType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttackerGuardType;
    ParamPtr<bool> mIsDropWeapon;
};

class QueryLifeGetGuardedDefenderPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
};

class QueryLifeIsInvincibleNoDamageReaction : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mString;
    ParamPtr<bool> mBool;
};

class QueryLiftableGetLastFallReason : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFall;
    ParamPtr<int32_t> mFallReason;
};

}  // namespace game::ai
