#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryLikeLikeEatPushPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAbyssLength;
    ParamPtr<float> mWallLength;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryLookIKCalcCurrentRotationPolarAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<float> mUDAngle;
    ParamPtr<float> mLRAngle;
};

class QueryMathAddCalc : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCurrentValue;
    ParamPtr<float> mTargetValue;
    ParamPtr<float> mRate;
    ParamPtr<float> mMax;
    ParamPtr<float> mMin;
    ParamPtr<float> mResult;
};

class QueryMathAddContinuation : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsResetEnter;
    ParamPtr<bool> mIsCalcStepRate;
    ParamPtr<float> mInitialValue;
    ParamPtr<float> mAddValue;
    ParamPtr<float> mF32;
};

class QueryMathCalcInputPositionProjectionToPlane : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<sead::Vector3f> mPlaneNormal;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mOutPos;
};

class QueryMathCalcRayToPlaneHitPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPlanePos;
    ParamPtr<sead::Vector3f> mPlaneNormal;
    ParamPtr<sead::Vector3f> mRayStartPos;
    ParamPtr<sead::Vector3f> mRayDir;
    ParamPtr<sead::Vector3f> mHitPos;
};

class QueryMathCalcSquaredDistancePointToLine : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSquareRoot;
    ParamPtr<sead::Vector3f> mPointPos;
    ParamPtr<sead::Vector3f> mLineP;
    ParamPtr<sead::Vector3f> mLineD;
    ParamPtr<float> mSquaredDistance;
    ParamPtr<float> mT;
};

class QueryMathChaseVec3fToVec3f : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFromVec;
    ParamPtr<sead::Vector3f> mToVec;
    ParamPtr<float> mSpeed;
    ParamPtr<sead::Vector3f> mResult;
    ParamPtr<bool> mIsArrived;
};

class QueryMathClampS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMin;
    ParamPtr<int32_t> mValue;
    ParamPtr<int32_t> mMax;
    ParamPtr<int32_t> mS32;
};

class QueryMathRandomF32Once : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMin;
    ParamPtr<float> mMax;
    ParamPtr<float> mOutput;
};

class QueryMathRandomS32OnceIgnoreNumber : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMin;
    ParamPtr<int32_t> mMax;
    ParamPtr<int32_t> mIgnoreNum;
    ParamPtr<int32_t> mOutput;
};

class QueryMessageCrushActorReceiveMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<int32_t> mMessageType;
    ParamPtr<bool> mIsReceiverd;
};

class QueryMessageFallingRockReceiveMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<int32_t> mMessageType;
    ParamPtr<bool> mIsReceiverd;
};

class QueryMiniGameDiggingHoleGetNearestDemoLocatorData : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    ParamPtr<sead::SafeString> mInstanceName;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mRight;
};

class QueryMiniGameDiggingHoleSoilMessageReceiver : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mSoilState;
};

class QueryMiniGameTimer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLimitSec;
    ParamPtr<bool> mIsPassedLimit;
    ParamPtr<int32_t> mTimerSec;
};

class QueryMoblinClubGetNearestShootablePosAndDist : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFound;
    ParamPtr<float> mDistance;
};

class QueryMorphaIsInBox : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mLength;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsInBox;
};

class QueryMorphaRotationCenter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mCenterPos;
};

class QueryMorphaTentacleGetAvoidDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mDir;
};

class QueryMorphaTentacleIsCatchStart : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mLength;
    StringParameter mBoneName;
    ParamPtr<bool> mIsCatch;
    ParamPtr<bool> mIsLeft;
};

class QueryMorphaTentacleSwarmRot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartForward;
    ParamPtr<bool> mIsIn;
    ParamPtr<sead::Vector3f> mTargetDir;
};

class QueryMorphaTentacleSwipeLeftRight : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsLeft;
};

class QueryMoveFireWallCalcAngularVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearaVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryNaviASGetHoldEventInfoBindFairyFromPlayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryNaviGetWaitPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<int32_t> mWaitPositionOffsetType;
};

class QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mUserRatioKey;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsOutside;
};

class QueryNestIsTargetSlotOutsideOfTerritory : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsOutsideTerritory;
};

class QueryNpcBlockerDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispOuterCircle;
    ParamPtr<bool> mIsDispDestinationAnchor;
    ParamPtr<bool> mIsDispTiltArea;
    ParamPtr<bool> mIsDisableLookIKAtReceiveTerror;
};

class QueryNpcBlockerIsSensorHitAny : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mControllerName;
    StringParameter mRigidBodyName;
    ParamPtr<bool> mBool;
};

class QueryNpcDampe001DebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispDiggingHoleIsNearToPlayerArea;
    ParamPtr<bool> mIsDispDiggingHoleStartEventArea;
    ParamPtr<bool> mIsDispDiggingHoleEndWaitEventArea;
    ParamPtr<bool> mIsEnforcingDiggingHoleLottery;
    ParamPtr<int32_t> mDiggingHoleLotteryResult;
};

class QueryNpcDampe002GetDampeRaceParamFireBall : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mShootInterval;
    ParamPtr<float> mShootVel;
    ParamPtr<float> mShootHeight;
};

class QueryNpcDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispDebugInfoGiveWayInfo;
    ParamPtr<bool> mIsDebugForceNoTurnCollect;
};

class QueryNpcFairyDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispDebugDraw;
    ParamPtr<int32_t> mCurColor;
};

class QueryNpcFairyShouldMoveTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryNpcGetMoveControlInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mIsOn;
    ParamPtr<bool> mIsLookAtPlayer;
    ParamPtr<int32_t> mGear;
    ParamPtr<sead::SafeString> mUpperAS;
    ParamPtr<float> mPlayTime;
};

class QueryNpcGuidePoeDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispModelAlphaInformation;
    ParamPtr<bool> mIsDispRailMoveInformation;
};

class QueryNpcGuidePoeGetIsFlyTurnLeft : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRailPointIndex;
    ParamPtr<bool> mIsFlyTurnLeft;
};

class QueryNpcHylia048BottleShopGetSplitPoeData : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValidAll;
    ParamPtr<float> mDistanceSpilitPoeFarthestFromHomePos;
};

class QueryNpcHyliaRunningManChildDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceRestCurrentPoint;
    ParamPtr<bool> mIsShowForbidAutoPlacementArea;
};

}  // namespace game::ai
