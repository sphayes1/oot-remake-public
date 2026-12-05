#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryAIScheduleGetRailDirectionAngle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<float> mDistance;
    ParamPtr<float> mAngleDegree;
    ParamPtr<sead::Vector3f> mRailPos;
};

class QueryAIScheduleGetRailIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mInstanceName;
    ParamPtr<int32_t> mRailIndex;
};

class QueryAIScheduleGetRescueWarpAnchor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<int32_t> mSearchRescueAnchorMaxNum;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsExist;
};

class QueryAIScheduleIsOverCurrentPointWaitFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mEnableLoopWait;
    ParamPtr<float> mReachToPlayerDistance;
    ParamPtr<bool> mIsEndlessRailPointWaitAS;
    ParamPtr<bool> mBool;
};

class QueryAIScheduleTryGetGatherActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::SafeString> mActorName;
    ParamPtr<sead::Vector3f> mActorPosition;
};

class QueryAIScheduleTryGetRailTraceRatePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryASGetCurrentCommandFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<void*> mActor;
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryASGetCurrentModelMorphType : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPartial;
    ParamPtr<int32_t> mInterpolationType;
};

class QueryASGetHoldEventAcceleration : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<float> mValue;
};

class QueryActorGetActorRadianXZ : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<float> mRad;
};

class QueryActorGetNearestReferenceLinkDstActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mLinkName;
    StringParameter mActorName;
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsValid;
};

class QueryActorGetPerceptionID : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mActorLink;
    ParamPtr<void*> mPerceptionID;
};

class QueryActorGetRailSumLength : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<void*> mActorLink;
    ParamPtr<bool> mIsValid;
    ParamPtr<float> mSumLength;
};

class QueryActorInputLinkIsAlive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsAlive;
};

class QueryActorInputLinkIsSecurityMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class QueryActorInputLinkIsSleep : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class QueryActorIsInVerticalRangeToTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mIsInVerticalRangeToTarget;
};

class QueryActorIsSuspiciousFlagOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class QueryActorLinkAffordance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<int32_t> mAffordance;
    ParamPtr<bool> mHasAffordance;
};

class QueryActorPositionCalculatorPosByActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mPositionsEnum;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryAttentionGetDoActionActorLinkWithActorId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActorId;
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsValid;
};

class QueryBSAIsLastActionVerbAttributeOnFromGameActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<int32_t> mActionVerbAttribute;
    ParamPtr<bool> mBool;
};

class QueryBSAIsLastFrameActionVerbAttributeOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLinkBase;
    ParamPtr<int32_t> mActionVerbAttribute;
    ParamPtr<bool> mBool;
};

class QueryBSAIsLastFrameBrainVerbAttributeOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mBrainVerbAttr;
    ParamPtr<bool> mBool;
};

class QueryBigOctoShabomShoot : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<float> mRandAng;
    ParamPtr<void*> mDir;
    ParamPtr<sead::Vector3f> mTrans;
};

class QueryBlueFireHitGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<bool> mIsHitGround;
    ParamPtr<sead::Vector3f> mGroundHitPos;
    ParamPtr<int32_t> mHitMaterial;
};

class QueryBombFlowerRespawnSensorCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<bool> mIsOK;
};

class QueryBongoBongoHandGetWaitPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInMtx;
    ParamPtr<void*> mMatrix;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mForward;
};

class QueryCalcCapstanMoveSpeed : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<void*> mMoveSpeedCurvf;
    ParamPtr<float> mTotalMoveAngle;
    ParamPtr<float> mCurrentMovedAngle;
    ParamPtr<float> mMoveSpeed;
};

class QueryCalcMathTargetRotAndSpeedToVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTargetRot;
    ParamPtr<void*> mCurrentRot;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<float> mArriveThreshold;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<bool> mIsArrive;
};

class QueryCalcVertivalVector : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<void*> mTargetRot;
    ParamPtr<sead::Vector3f> mDir;
};

class QueryCameraGetCameraWorldMatrix : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMatrix;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsValid;
};

class QueryCapstanCalcTargetDirIndexMtx : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<int32_t> mTargetDirIndex;
    ParamPtr<int32_t> mPushPerLap;
    ParamPtr<void*> mMat34F;
};

class QueryCapstanGetGrabBoneLocalMatrix : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<void*> mMat34F;
    ParamPtr<bool> mChangeBoneTiming;
};

class QueryCheckPerceiveLevel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<int32_t> mPerceiveLevel;
    ParamPtr<bool> mIsEqual;
};

class QueryControllerGetStick : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mControllerIndex;
    StringParameter mControllerUserName;
    ParamPtr<void*> mLeftStick;
    ParamPtr<void*> mRightStick;
};

class QueryCurveCalcIntegral : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRatioX;
    ParamPtr<void*> mCurvef;
    ParamPtr<float> mbegin;
    ParamPtr<float> mend;
    ParamPtr<int32_t> mCalcDivision;
    ParamPtr<float> mresult;
};

class QueryDoorChainLockGetControllerInstanceId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<void*> mInstanceID;
    ParamPtr<sead::SafeString> mInstanceIDString;
};

class QueryDoorShutterSearchActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mActorLink;
};

class QueryDungeonTryGetEventProxyRequestActorTransceiverId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsEnable;
    ParamPtr<void*> mTransceiverID;
};

}  // namespace game::ai
