#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryNaviGetAnchor : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsExist;
};

class ExecuteCameraBustShot : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<void*> mTargetActorLink;
    ParamPtr<sead::Vector3f> mLookAtOffset;
    ParamPtr<float> mLongitude;
    ParamPtr<float> mLatitude;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mMoveTime;
};

class ExecuteCameraCalcGameCameraCollision : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<int32_t> mCameraCollisionMode;
    ParamPtr<void*> mAtTargetActor;
    ParamPtr<sead::Vector3f> mAtTargetActorOffset;
    ParamPtr<bool> mAtTargetActorOffsetAsToPose;
    ParamPtr<bool> mIsReferenceAtTargetActorOnce;
    ParamPtr<bool> mIsEnableRevertFast;
};

class ExecutePlayerCameraUpdate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResult;
    uint8_t mGame;
    uint8_t mEvent;
};

class QueryCameraCheckRayCastForMoveToTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mTargetActor;
    ParamPtr<void*> mTargetPreActor;
    ParamPtr<int32_t> mVectorSetType;
    ParamPtr<bool> mIsIgnoreVectorReferenceActorRot;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<bool> mIsHit;
};

class QueryMathSlerpMatrix33f : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<float> mArrivedThreshold;
    ParamPtr<void*> mFrom;
    ParamPtr<void*> mTo;
    ParamPtr<float> mSlerpRate;
    ParamPtr<void*> mResult;
    ParamPtr<bool> mIsArrived;
};

class SelectorPlayerSchedulerFishing : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mFishing;
    uint8_t mWait;
    uint8_t mSwim;
};

class SelectorPlayerSchedulerGetOff : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mGetOff;
    uint8_t mFall;
    uint8_t mLand;
};

class SelectorPlayerSchedulerWalkBeforeRide : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mWalkBeforeRide;
    uint8_t mRide;
    uint8_t mWait;
};

class SelectorPlayerSpSchedulerBoomerangCatch : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mBoomerangCatch;
    uint8_t mNone;
    uint8_t mDo;
};

class SeqSelectorTimerVisible : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNoAction;
    uint8_t mUnvisible;
    uint8_t mVisible;
};

class ExecuteCameraBasedOnImaginaryLine : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc0];
    ParamPtr<void*> mBasePointActorLink;
    ParamPtr<void*> mEndPointActorLink;
    ParamPtr<sead::Vector3f> mLookAtOffset;
    ParamPtr<float> mIdealDistance;
    ParamPtr<float> mLatitude;
    ParamPtr<int32_t> mMoveTime;
};

class SeqQueryEventSubstituteStarterMgrTryGetActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mGameActorLinkBase;
};

class ExecuteEventPlayerTurnAndLookNow : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mTurnFaceControlType;
    ParamPtr<sead::Vector3f> mWorldPos;
    ParamPtr<sead::Vector3f> mFacePos;
    ParamPtr<void*> mTargetActor;
    ParamPtr<sead::Vector3f> mPosOffset;
};

class SelectorEventQueryCheckPlayerAbyssType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAbyssType;
    uint8_t mTrue;
    uint8_t mFalse;
};

class ExecuteClothRequestExtraWind : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<float> mAzimuth;
    ParamPtr<float> mElevation;
    ParamPtr<float> mSpeed;
};

class QueryEquipmentUserGetDynamicEquipmentActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mActor;
};

class QueryGenericCheckStateAbyss : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mAbyssTypeNormal;
    ParamPtr<bool> mIsReceiveAbyssMessageInEvent;
};

class QueryLifeGetLifeByActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mNow;
    ParamPtr<int32_t> mMax;
};

class QueryPlayerGetRestartPosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<float> mRad;
};

class QueryActorGetReferenceLinkDistActorByInstanceName : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mLinkName;
    StringParameter mInstanceName;
    ParamPtr<void*> mActor;
};

class QueryCheckActorName : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class SeqQueryGetBoolFromWorldMgrParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mWorldMgrParam;
    StringParameter mParamName;
    ParamPtr<bool> mValue;
};

class ExecutePlayerCameraInitialize : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x1];
    uint8_t mNotInitialized;
    uint8_t mInitialized;
};

class SelectorPlayerRolling : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mRolling;
    uint8_t mWallHit;
};

class SelectorPlayerSchedulerDebug : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mDebugMove;
    uint8_t mNormal;
};

class SelectorPlayerSchedulerReactionFrozen : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mFrozen;
    uint8_t mBreakFrozen;
};

class SelectorPlayerSchedulerReactionHugeHit : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mHugeHit;
    uint8_t mSlippingDown;
};

class SelectorPlayerSpSchedulerDo : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNone;
    uint8_t mDo;
};

class SelectorPlayerSpSchedulerSummon : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mSummon;
    uint8_t mNone;
};

class SelectorPlayerSubSchedulerLiftDrop : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mLiftDrop;
    uint8_t mNone;
};

class ExecutePhysicsRigidBodySensorChangeScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<float> mEnterScale;
    ParamPtr<float> mLeaveScale;
};

class OneShotShooterRequestSleep : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<void*> mActorNameHash;
    ParamPtr<int32_t> mIndex;
};

class SeqExecuteSerializeCaption : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mSerializedCaption;
    ParamPtr<int32_t> mSize;
};

class QueryDiveSwitchIsContactPlayerSwimming : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserGetStaticEquipmentGameActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mSlot;
    ParamPtr<void*> mActor;
};

class QueryGenericGetCameraEntityByID : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCameraID;
    ParamPtr<void*> mCameraEntity;
};

class QueryGetIsSunSongMakesMiddleTimeFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    ParamPtr<bool> mBool;
};

class QueryIsActorWarped : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<bool> mIsWarped;
};

class QueryPlayerCameraControllerInput : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    StringParameter mName;
    ParamPtr<void*> mPlayerCameraControllerInput;
};

}  // namespace game::ai
