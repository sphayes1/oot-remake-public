#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryTBoxIsSensorCheckEnemy : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<bool> mIsContract;
};

class ExecuteActorForceSetMtx_ForPostCalc : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class OneShotEnemyRequestPredationEatDamageToPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<void*> mTransceiverID;
    ParamPtr<int32_t> mPredationDamage;
};

class SeqOneShotInitializeVolumeStats : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mWorldParamName;
    ParamPtr<void*> mGameBancParam;
};

class QueryGetPositionAndRotationConstraint : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    StringParameter mConstraintName;
    ParamPtr<bool> misManualConstraint;
    ParamPtr<sead::Vector3f> mPosition_A;
    ParamPtr<void*> mRotation_A;
    ParamPtr<sead::Vector3f> mPosition_B;
    ParamPtr<void*> mRotation_B;
};

class QueryStepSwitchCanPlayerOnState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckPlayerPosition;
    ParamPtr<int32_t> mPlayerPositionCheckMode;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<bool> mIsPushButton;
    ParamPtr<bool> mBool;
};

class ExecuteSetPositionAndRotationConstraint : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<sead::Vector3f> mPosition_A;
    ParamPtr<void*> mRotation_A;
    ParamPtr<sead::Vector3f> mPosition_B;
    ParamPtr<void*> mRotation_B;
    ParamPtr<bool> misManualConstraint;
};

class QueryActorGetIsRespawn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsValidLink;
};

class SeqQueryGetGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
    ParamPtr<bool> mIsDirect;
};

class ExecuteAIScheduleCheckStartChaseRange : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    uint8_t mIsNotUseStartChaseRange;
    uint8_t mInsideRange;
    uint8_t mOutsideRange;
};

class QueryXLinkIsValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mHandleSet;
    ParamPtr<bool> mELinkCall;
    ParamPtr<bool> mSLinkCall;
    ParamPtr<bool> mBool;
};

class QueryNpcKokiri006GetTrainingDestinationAnchor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
};

class QueryRidableGetSaddleWorldMtx : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<sead::Vector3f> mTranslation;
    ParamPtr<void*> mRotation;
};

class QueryCurveGetMaxX : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCurvef;
    ParamPtr<float> mF32;
};

class ExeccuteSensorHitMessagePlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<int32_t> mMessageType;
};

class ExecuteActorForceSetMtx : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMat33F;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class AutoParamNode_80eb6940 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mIsEquipHeavyBoots;
    ParamPtr<bool> mIsEquipHoverBoots;
};

class QueryPerceptionGetInterestForFeverMask : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mSystemPerceptionData;
    ParamPtr<bool> mIsValidData;
    ParamPtr<int32_t> mStrongInterestType;
    ParamPtr<float> mPlayerDistance;
    ParamPtr<bool> mIsExcludeData;
};

class ExecuteSwitchHitRigLightControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<int32_t> mSwitchHitType;
    ParamPtr<bool> mIsOn;
    ParamPtr<bool> mIsActive;
    ParamPtr<void*> mOffBlinkCycle;
    ParamPtr<void*> mOnBlinkCycle;
    ParamPtr<float> mInActiveLightIntensity;
};

class QueryApcGetLookAtPosFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mLookAtPos;
};

class QueryPerceptionCheckTerrorEmitType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<int32_t> mTerrorEmitType;
    ParamPtr<bool> mBool;
};

class QueryGetInterestEmitTypeFromInterestReceiveParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mInterestReceiveParam;
    ParamPtr<int32_t> mInterestType;
};

class OneShotRunningManRunEffectSoundMessageSend : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mEmitterActorLink;
    ParamPtr<bool> mIsStart;
};

class QueryGetGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
};

class ExecuteBSASetTargetPosToActionVerbArg : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mArgPointer;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecuteControlGerudoStoneStatueRiseSE : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<void*> mRiseSeHandle;
    ParamPtr<float> mRiseFrame;
};

class ExecuteControlGetTokenSLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<void*> mHandleSet;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<float> mPercentComplete;
    ParamPtr<float> mSpeedApproachDoor;
    ParamPtr<bool> mApproachModeWhenClosingDoor;
};

class ExecuteControlPhantomGanonRunSE : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mHandleSet1;
    ParamPtr<void*> mHandleSet2;
    ParamPtr<void*> mHandleSet3;
    ParamPtr<float> mRailRate;
};

class ExecuteDebugDrawBreakArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<float> mHorizontalRestrictionDist;
    ParamPtr<float> mVerticalRestrictionDist;
    ParamPtr<sead::Vector3f> mFrontDir;
};

class ExecuteEqsCalc : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<void*> mRot;
    ParamPtr<float> mSpaceBetween;
    ParamPtr<float> mGenerateAreaSize;
    ParameterList mData;
};

class ExecuteGenericRequestCreateActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsDeleteWhenLeave;
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<void*> mRot;
};

class ExecuteMoveFireWallSpawnActorControl : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mSpawnTimer;
    ParamPtr<float> mMoveFireWallSpeed;
    ParamPtr<sead::Vector3f> mAnchorPosOnRail;
    ParamPtr<int32_t> mNearstPointIndexFromAnchor;
    ParamPtr<void*> mAnchorRot;
};

class ExecuteNpcSecurityGuardTurnAroundRegularly : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc8];
    ParamPtr<sead::Vector3f> mPosition;
    uint8_t mChangeTarget;
};

class ExecutePathfindingAddNonAvoidTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mTargetType;
    ParamPtr<void*> mActorLinkBase;
    ParamPtr<int32_t> mNavMeshObjectIndex;
};

class ExecutePhysicsRigidBodySetVelocityInLocalSpace : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsApplyLinearVelocity;
    ParamPtr<bool> mIsApplyAngularVelocity;
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class ExecutePhysicsShapeCylinderSetHeightScale : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsLeaveReset;
    ParamPtr<void*> mRigidBody;
    ParamPtr<float> mscale;
};

class ExecutePhysicsShapePolytopeChangeScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mScale;
};

class ExecutePushPerceiveDataListToMemory : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<int32_t> mMemoryType;
};

class ExecuteResponseAwnShareMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<void*> mTargetPerceptionID;
    ParamPtr<sead::Vector3f> mTargetLastPosition;
    ParamPtr<bool> mIsMaskTarget;
};

class ExecuteSetFilterThunderSLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mHandleSLink1;
    ParamPtr<void*> mHandleSLink2;
    ParamPtr<void*> mHandleSLink3;
    ParamPtr<void*> mHandleSLink4;
};

}  // namespace game::ai
