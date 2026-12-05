#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryMathVec3fMulByInvActorMatrix : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcOnXZPlane;
    ParamPtr<bool> mNormalizeResult;
    ParamPtr<bool> mOnlyUseActorRot;
    ParamPtr<sead::Vector3f> mInput;
    ParamPtr<sead::Vector3f> mResult;
};

class QueryHorseCheckIfSafePosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mShapeCastRadius;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mBool;
};

class QueryPathFindingIsAwayFromBoundaryEdges : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<float> mRadius;
    ParamPtr<bool> mIsNotExist;
};

class HoldGameDataGetIntSimple : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mGameDataNameInt;
    ParamPtr<int32_t> mGameDataArrayIndex;
    ParamPtr<int32_t> mInt;
};

class QueryASGetHoldEventChanceAttackAfter : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class QueryBSAGetActionVerbFromContainer : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    ParamPtr<sead::Vector3f> mTargetPosition;
    StringParameter mActionVerbContainerSelectorKey;
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mSelectedIndex;
};

class QueryPeahatRayCastDistanceToGround : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIncludeWater;
    ParamPtr<float> mRayLength;
    ParamPtr<bool> mIsRayHitGround;
    ParamPtr<float> mDistanceToGround;
    ParamPtr<sead::Vector3f> mGroundHitPos;
    ParamPtr<bool> mIsInHole;
};

class QueryAttentionSenderHasDoActionType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDoActionType;
    ParamPtr<bool> mBool;
};

class QuerySensorHitIsHitTg : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckPlayerAttackOnly;
    ParamPtr<bool> mIsHit;
};

class HoldWmSetEnvPalette : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBootUp;
    StringParameter mEnvPaletteResName;
    StringParameter mEnvTimeTableResName;
    ParamPtr<int32_t> mChangeSpeed;
    ParamPtr<int32_t> mPriority;
};

class QueryIsInHidingHoleToPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mLength;
    ParamPtr<bool> mIs6WayCheck;
    ParamPtr<bool> mIsInHole;
};

class QueryMathVec3fAxisRotateByAngularSpeedVFR : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector3f;
    ParamPtr<sead::Vector3f> mRotateAxisVec;
    ParamPtr<float> mRotateAngularSpeedDpf;
    ParamPtr<sead::Vector3f> mNextVector3f;
};

class OneShotPhysicsBoneModifierEnable : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBoneName;
    StringParameter mModifierName;
    ParamPtr<bool> mSetEnable;
};

class OneShotSetNonStructGameDataVector3 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<sead::Vector3f> mValue;
};

class TriggerBlackBoardSetBoolFalse : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    [[maybe_unused]] uint8_t mPad_030[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mLogicBlackboardType;
};

class OperateCompareF32_80c2d1f0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32_A;
    ParamPtr<float> mF32_B;
    ParamPtr<bool> mA_Smaller;
    ParamPtr<bool> mEqual;
    ParamPtr<bool> mA_Bigger;
};

class HoldIsChildhoodOrAdulthood : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mChildhood;
    ParamPtr<bool> mAdulthood;
};

class QueryEquipmentUserGetWeaponRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWeaponRangeType;
    ParamPtr<int32_t> mWeaponRangeCalcMethod;
    ParamPtr<float> mWeaponRange;
};

class QueryCameraLerpFovy : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFovySetType;
    ParamPtr<float> mFovyOnEnter;
    ParamPtr<float> mFovyVal;
    ParamPtr<float> mRate;
    ParamPtr<float> mCurrentFovy;
};

class QueryASGetHoldEventRolling : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class ExecuteCameraCalcCameraAnimationRootMtx : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mRootType;
    ParamPtr<bool> mIsIgnoreRootRot;
    ParamPtr<bool> mIsReferenceRootOnce;
    StringParameter mTargetActorName;
    StringParameter mTargetActorInstanceName;
};

class OneShotActorHolderSetBoolToBlackboard : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForeachActor;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    StringParameter mBlackboardKey;
    ParamPtr<bool> mBool;
};

class ExecuteBSAOverwriteBrainVerbAttribute : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBrainVerb;
    ParamPtr<int32_t> mBrainVerbAttributes;
    ParamPtr<bool> mIsEnable;
};

class SeqQueryGetNonStructGameDataBoolExp : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<bool> mValue;
};

class HoldWmGetDateTime : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHour;
    ParamPtr<int32_t> mMin;
};

class ExecuteBSAOverwriteActionVerbAttribute : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mAttribute;
    ParamPtr<bool> mIsEnable;
};

class ExecuteBehaviorCutGrass : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCutRange;
    ParamPtr<float> mIntensity;
};

class ExecuteModelBindSetBindType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetLeave;
    ParamPtr<int32_t> mBindType;
};

class ExecuteQuadrupedRequestGear : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGearType;
    ParamPtr<int32_t> mGear;
};

class ExecuteQuadrupedRequestNeckPartialEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mEventType;
    ParamPtr<int32_t> mWaitingResult;
};

class OneShotASApplyPrevCommandTagsFromCommandNode : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    StringParameter mPartial;
};

class OneShotQuadrupedOverwriteCurrentGearAndGearType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGear;
    ParamPtr<int32_t> mGearType;
};

class ExecutePlayerCameraLockOnAimingAt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mName;
    StringParameter mName_Child;
    StringParameter mName_Wide;
    StringParameter mName_Child_Wide;
};

class ExecuteSetBoomerangAngularVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<bool> mIsReturn;
    ParamPtr<bool> mIsReflected;
    ParamPtr<bool> mIsSceneChangeArea;
    ParamPtr<sead::Vector3f> mFirstShootPos;
};

class QueryGetNonStructGameDataFloat : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<float> mValue;
};

class ExecuteEventCreateShowItem : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mSelecteAssignableItem;
    ParamPtr<int32_t> mSelectedBottleItem;
    StringParameter mSelectItemName;
};

class OneShotSetMessageStringToScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    StringParameter mScreenName;
    StringParameter mTextBoxID;
    StringParameter mMessageLabel;
};

class SeqExecuteOpenLoadingFade : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDirect;
    ParamPtr<int32_t> mFadeType;
    ParamPtr<bool> mIsNoIcon;
};

class SeqExecuteWaitTerrainResourceStable : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLoadingPosition;
    ParamPtr<int32_t> mWaitLevelRendering;
    ParamPtr<int32_t> mWaitLevelCollision;
};

class TriggerRequestSetLocationalLightRigParam_80c6d210 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    StringParameter mLocationalLightRigName;
    ParamPtr<sead::Vector3f> mColor;
    ParamPtr<float> mIntensity;
    ParamPtr<int32_t> mTransitionFrameNum;
};

}  // namespace game::ai
