#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryCalcImpulseFromSensorHit : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mImpulseCorrection;
    ParamPtr<sead::Vector3f> mLinearImpulse;
    ParamPtr<sead::Vector3f> mAngularInpulse;
    ParamPtr<sead::Vector3f> mImpulsePoint;
};

class HoldPlayerrCheckEventQueryPlayerState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventQueryPlayerState;
    ParamPtr<bool> mIsState;
    ParamPtr<bool> mIsNotState;
};

class QueryASHasCommand : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    StringParameter mASCommand;
};

class QueryGetAngularVelocityToDamageHitDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRotSubsAngleRate;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class OneShotGenericSetEventCameraChasePlayerCamera : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
    ParamPtr<bool> mIsReserveCameraReset;
    ParamPtr<bool> mNeedRebootPlayerCameraAIWhenChange;
    ParamPtr<bool> mNeedRebootPlayerCameraAIWhenEventEnd;
    ParamPtr<bool> mIsForceCopyPlayerCameraParamaterToEvent;
};

class ExecuteRequestAndWaitPathQuery : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mAnchorType;
    StringParameter mInstanceName;
};

class OneShotEnableConstraintsWithVehicle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTransOffset;
    ParamPtr<sead::Vector3f> mRotOffset;
};

class QueryPhysicsCctCheckWallHit : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mWallAngleThreshold;
    ParamPtr<bool> mIsHit;
    ParamPtr<sead::Vector3f> mContactWallNormal;
    ParamPtr<sead::Vector3f> mContactWallPoint;
};

class QueryPhysicsGetSupportSurfaceNormal : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSupported;
    ParamPtr<sead::Vector3f> mNormal;
};

class OneShotPlayerSetRequestASInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSlots;
    StringParameter mASKey;
    ParamPtr<int32_t> mPartialMask;
    ParamPtr<int32_t> mAnimationTagMask;
};

class QueryIsOverCurrentMoneyIfSell : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPrice;
    ParamPtr<bool> mBool;
};

class QueryPathfindingGetCurrentGoal : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mCurrentGoal;
    ParamPtr<bool> mIsValidOnNavMesh;
    ParamPtr<sead::Vector3f> mCurrentGoalOnNavMesh;
};

class QuerySensorHitIsMatchAttackerType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttackerTypeA;
    ParamPtr<int32_t> mAttackerTypeB;
    ParamPtr<bool> mBool;
};

class OneShotGameBalanceChangeAttackIntervalParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mIsReset;
};

class QueryIsTargetHaveActionVerbAttribute : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mActionVerbAttr;
    ParamPtr<bool> mIsOn;
};

class QueryPhysicsCctGetWaterType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInWater;
    ParamPtr<int32_t> mMaterial;
};

class ExecuteInterruptSmashCommonProcess : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMemoryEquipment;
    ParamPtr<bool> mIsDropTool;
    ParamPtr<bool> mIsSetWeaponDropFlag;
};

class QueryDamageCalculatorGetKnockBackDirection : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mKnockBackDir;
    ParamPtr<bool> mIsSuccessCalcKnockBackDir;
};

class SeqOneShotSetNonStructGameDataString64 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    StringParameter mValue;
};

class ExecutePlayerCameraChase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mName;
    StringParameter mName_Child;
    StringParameter mName_Wide;
    StringParameter mName_Child_Wide;
    ParamPtr<int32_t> mVariationType;
    ParamPtr<int32_t> mVariationId;
};

class SeqQueryGetScreenAnimMaxFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mAnimName;
    StringParameter mScreenName;
    ParamPtr<float> mMaxFrame;
};

class QueryMathAbsS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInput;
    ParamPtr<int32_t> mResult;
};

class QueryGetNonStructGameDataBoolExp : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<bool> mValue;
};

class QueryRidableIsEnableExtraOrder : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mRidableIsAllSeat;
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<int32_t> mExtraOrder;
    ParamPtr<bool> mIsEnable;
};

class SeqOneShotSetLayerVisible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
    ParamPtr<bool> mIsVisible;
};

class QuerySensorHitIsContactUserShapeTag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mUserShapeTag;
    ParamPtr<bool> mIsContact;
};

class SeqQueryLogicalDisjunction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValueA;
    ParamPtr<bool> mValueB;
    ParamPtr<bool> mResult;
};

class ExecuteGenericWaitFramByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsBusy;
    ParamPtr<int32_t> mS32;
};

class QueryMathSubS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInputA;
    ParamPtr<int32_t> mInputB;
    ParamPtr<int32_t> mResult;
};

class QueryBSAIsBrainVerbExist : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBrainVerb;
    ParamPtr<bool> mBool;
};

class QuerySkulltulasDescentPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsInterference;
    ParamPtr<float> mOffsetY;
    ParamPtr<sead::Vector3f> mPosition;
};

class OnShotPhysicsCctEnableFloatWater : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mKeepCalculateFloat;
    ParamPtr<bool> mBool;
};

class ExecutePhysicsBoneModifierEnable : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    StringParameter mBoneName;
    StringParameter mModifierName;
    ParamPtr<bool> mSetEnable;
};

class SeqOneShotSetMoveCursorControllerMask : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCrossKey;
    ParamPtr<bool> mLS;
    ParamPtr<bool> mRS;
};

class QueryCalcClosestPointToLine : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLineA;
    ParamPtr<sead::Vector3f> mLineB;
    ParamPtr<sead::Vector3f> mPoint;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryShooterHasAnySleepShootable : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsIncludeReady;
    ParamPtr<int32_t> mSleepNum;
    ParamPtr<bool> mHasAnySleepShootable;
};

class QueryBlackboardGetS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
    ParamPtr<int32_t> mS32;
};

class QueryReceiveShopItemMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mHasReceived;
    ParamPtr<int32_t> mReceivedMessageType;
    ParamPtr<sead::Vector3f> mSellerPos;
    ParamPtr<sead::Vector3f> mSellerFroutVec;
    ParamPtr<float> mGoodsFrontOffsetPosFromCamera;
    ParamPtr<sead::Vector3f> mGoodsOffsetPosFromCamera;
};

class ExecutePlayerCameraLockOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mName;
    StringParameter mName_Child;
    StringParameter mName_Wide;
    StringParameter mName_Child_Wide;
    [[maybe_unused]] uint8_t mPad_088[0xe8];
    ParamPtr<int32_t> mVariationType;
    ParamPtr<int32_t> mVariationId;
};

class ExecuteActorPositionCalculatorSetAttackPointDataInvalid : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValidEnter;
    ParamPtr<bool> mIsValidLeave;
    StringParameter mName;
};

}  // namespace game::ai
