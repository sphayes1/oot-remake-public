#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SeqOneShotSetMessageScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    StringParameter mMessagePath;
    StringParameter mScreenName;
    StringParameter mTextID;
    StringParameter mLabelName;
};

class ExecuteFoliageLikeBoneModifier : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe30];
    ParamPtr<bool> mAffectChemicalWind;
    ParamPtr<bool> mApplyWind;
    ParamPtr<bool> mApplyDown;
    ParamPtr<bool> mDebugDraw;
};

class OneshotWarpToStarterLinkAnchor : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<bool> mNotChangeRot;
    ParamPtr<bool> mUseRayCheck;
};

class QueryASGetHoldEventNoChangeAS : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class ExecuteSetHomePosFromRoomAnchor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x1e0];
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mIsReturn;
    ParamPtr<bool> mIsOutsideRoom;
    ParamPtr<bool> mIsOutRoomPlayer;
};

class OneShotAIScheduleChangePhysicsSettingPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMotionType;
    ParamPtr<int32_t> mMoveState;
    ParamPtr<bool> mIsModifyMotionType;
    ParamPtr<bool> mIsModifyMoveState;
};

class QueryActorHolderIsExistEnableCancelSleepActorHolderData : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mIsExist;
};

class ExecuteRidableChangeEnableMessageToRider : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mRidableIsAllSeat;
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<int32_t> mMessageType;
    ParamPtr<bool> mIsEnable;
};

class QueryIsEnableBadCondition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mBool;
};

class QueryASGetHoldEventTrans : public TypedParameterNode {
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

class QueryLifeCalcRagdollReactionRotationFromAttackDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mAttackerBasePos;
    ParamPtr<sead::Vector3f> mAttackDir;
    StringParameter mBoneName;
    ParamPtr<sead::Vector3f> mRotation;
};

class QueryAIScheduleExistNextRailPointWaitAS : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mInstanceName;
    ParamPtr<bool> mBool;
};

class OneShotNaviClearMovementInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mIsFollowPlayer;
};

class QueryVolumeStatsIsPlayerOutSideOfRoom : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mForEnemySearch;
    ParamPtr<bool> mIsOutRoomPlayer;
};

class QueryVolumeStatsIsOutSideOfRoom : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mForEnemySearch;
    ParamPtr<bool> mIsOutsideRoom;
};

class QueryNpcSpreadTerrorMessageReceiver : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xf8];
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mSpreaderPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mLevel;
    ParamPtr<int32_t> mTerrorEmitType;
    ParamPtr<int32_t> mAffiliationType;
};

class ExecuteAIScheduleShowItem : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mASName;
    ParamPtr<int32_t> mAssignableItem;
    StringParameter mAttachBoneName;
    ParamPtr<sead::Vector3f> mOffset;
};

class OneshotCustomPerceptionParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    StringParameter mKey;
};

class OneshotWarpToNearAnchor : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
};

class QueryBlackboardGetF32FromActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
    ParamPtr<float> mF32;
};

class QueryNpcIsGoBackHome : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<bool> mBool;
};

class OneShotDmLocatorSetRotationToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsOnlyYAxis;
};

class QueryTargetIsValid : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValid;
};

class binary_reference_80989410 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBoundValue;
    ParamPtr<float> mOutput;
};

class QueryTargetActorIsisTargetAffiliationOrActorTag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class QueryTargetIsDefeated : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class OneShotActorHolderTryRequestCreateActorWithActorFileName : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    StringParameter mActorFileName;
};

class QueryIsBrainVerbAttributeOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttr;
    ParamPtr<bool> mIsOn;
};

class ExecuteAIScheduleIsOverCurrentPointWaitFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mEnableLoopWait;
    ParamPtr<float> mReachToPlayerDistance;
    ParamPtr<bool> mIsEndlessRailPointWaitAS;
    ParamPtr<bool> mBool;
};

class SeqOneShotRequestPlayAnimationScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    StringParameter mScreenName;
    StringParameter mAnimationName;
    ParamPtr<bool> mIsReverse;
};

class SeqOneShotSetCurrentMinusMenuCategory : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCategory;
    ParamPtr<bool> mIsBasedOnInputKey;
};

class SeqOneShotSetEnableScreenButtonHitTest : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mScreenName;
    ParamPtr<bool> mIsEnable;
};

class ExecuteNpcCommonVerticalSpeedCalc : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mVector;
};

class ExecuteBSASetActionVerbAndForceChangeByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResultPolicy;
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mActionVerb;
    StringParameter mActionVerbVariation;
    ParamPtr<bool> mIsForceChangeChild;
};

class QueryIsActionVerbTargetPosInRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsXZ;
    ParamPtr<bool> mResultInvalidTarget;
    ParamPtr<float> mDist;
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsReach;
};

class SetGeneralCounter : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mCounterKey;
    StringParameter mNumKey;
};

class SeqOneShotOpenScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    ParamPtr<int32_t> mOption;
};

class QueryAIScheduleGetRailCurrentIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mS32;
};

class QueryBlackboardGetF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mBlackboardType;
    ParamPtr<float> mF32;
};

class QueryRiderGetRidingTargetInfoAsQuadruped : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRidingQuadruped;
    ParamPtr<int32_t> mRidingMode;
    ParamPtr<int32_t> mCurrentGearType;
    ParamPtr<int32_t> mCurrentGear;
    ParamPtr<bool> mIsValidEvent;
    ParamPtr<int32_t> mCurrentEvent;
};

}  // namespace game::ai
