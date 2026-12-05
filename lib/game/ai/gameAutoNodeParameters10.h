#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryRiderIsRidingGetRidableTypeGetRidingMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcIsRidingOnly;
    ParamPtr<bool> mIsRiding;
    ParamPtr<bool> mIsRidableTypeValid;
    ParamPtr<int32_t> mRidableType;
    ParamPtr<bool> mIsRidingModeValid;
    ParamPtr<int32_t> mRidingMode;
};

class QueryTargetIsProgressTemporaryReturnConditionOnInaccessible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mResult;
};

class OneShotAIScheduleSetDesiredGear : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGear;
    ParamPtr<bool> mIsReset;
};

class QueryBSAIsActionSeqInterrupted : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInterrupted;
    ParamPtr<int32_t> mInterruptStatus;
};

class QueryIsBBNavimeshHandleIsSearching : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBBKey;
    ParamPtr<bool> mIsUsing;
    ParamPtr<bool> mIsFinish;
    ParamPtr<int32_t> mResult;
};

class OneShotLifeSetInvincible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNoReaction;
    StringParameter mInvincibleFlagName;
    ParamPtr<bool> mBool;
};

class OneShotEquipmentUserRequestCreateStaticEquipment : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentSlot;
    ParamPtr<bool> mIsSearchEquipmentSlot;
    StringParameter mEquipmentName;
    ParamPtr<bool> mIsActive;
};

class OneshotModelSetMaterialVisible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mModelAccessIndex;
    StringParameter mMaterialName;
    ParamPtr<bool> mIsVisible;
};

class QueryLifeIsOnAttackDirectionFromExternalDamageCalculator : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttackDirection;
    ParamPtr<bool> mBool;
};

class QueryASGetTriggerEventObjThrow : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
};

class QueryIsGeneralCounterEnd : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mIsEnd;
};

class QueryPathfindingIsStateEqual : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSrcState;
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserGetCurrentEquipmentState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<int32_t> mEquipmentState;
};

class ExecuteEventPlayerPlayASForFlowchart : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xe8];
    StringParameter mASCommand;
    ParamPtr<bool> mUseAnmDriven;
    ParamPtr<bool> mIsAllSlot;
    ParamPtr<bool> mKeepOneTimeAnm;
    ParamPtr<float> mForceFadeFrame;
    ParamPtr<bool> mIsForWarpAction;
};

class ExecuteHorseUpdateTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mUpdateInterest;
    ParamPtr<bool> mUseIntuitionForInterest;
    ParamPtr<bool> mUseSightForInterest;
    ParamPtr<bool> mEnableEscapeFromEnemy;
};

class OneShotDeathChangeDeathStartAnimParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPlay;
    StringParameter mASCommand;
    StringParameter mASPartial;
};

class QueryPhysicsIsPlayerHitEntity : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsCheckTriggerHit;
    ParamPtr<bool> mBool;
};

class OneShotOpenMessageDialog : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMessageID;
    ParamPtr<bool> mIsEndDialogOptionAuto;
    ParamPtr<int32_t> mEndDialogOption;
    ParamPtr<bool> mNotPlayLipSyncAnim;
};

class QueryAttentionSenderIsReservedDoAction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDoActionType;
    ParamPtr<bool> mIsReserved;
};

class QueryOrderedBranch : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mIsChoiceRandom;
    ParamPtr<int32_t> mResult;
};

class QueryMessageBombInsideLargePotReceive : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mReceiveMessageType;
};

class HoldChallengeCurrentStepCheckOrder : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mChallengeName;
    StringParameter mChallengeStepName;
    ParamPtr<bool> mIsBefore;
    ParamPtr<bool> mIsEqual;
    ParamPtr<bool> mIsAfter;
};

class QueryBSAInterruptSeqSettingsInterruptFallSettings : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInterruptFall;
    ParamPtr<bool> mIsRequestDeathIfFallsTooFar;
    ParamPtr<float> mInterruptFallWaterDepth;
};

class QueryIsContactFallingPlayerModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCheckNormaFall;
    ParamPtr<bool> mIsCheckWearHeavyBootsFall;
    ParamPtr<float> mFallHeightThreshold;
    ParamPtr<bool> mIsContact;
};

class QueryPouchContentGetSpecialDealFromActorInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mSpecialDeal;
};

class ExecuteLogicSetInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPlugName;
    ParamPtr<int32_t> mInt;
};

class ExecuteASOneShotDeathXLinkEmit : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mKeyName;
    StringParameter mPartial;
    ParamPtr<int32_t> mBeforTimer;
};

class OneShotPushToEmptyBottle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mItem;
    ParamPtr<bool> mIsPushToSelectedBottle;
    ParamPtr<int32_t> mBigPoeFenceId;
};

class QueryQuadrupedGetCurrentEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPlaying;
    ParamPtr<int32_t> mCurrentEvent;
};

class OneshotRequestPathQuery : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBBHandleKey;
    ParamPtr<int32_t> mAnchorType;
    StringParameter mInstanceName;
};

class QueryGetSelectItemStockNum : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStockNum;
    ParamPtr<bool> mIsSoldOutByGameData;
};

class QueryGetLastDamageTypeFromExternalDamageCalculator : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDamageType;
    ParamPtr<bool> mBool;
};

class QueryNaviIsDebugFlg : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugNoSummon;
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<bool> mIsMoveTestMode;
};

class OperateCompareInt_809db250 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInt_A;
    ParamPtr<int32_t> mInt_B;
    ParamPtr<bool> mA_Smaller;
    ParamPtr<bool> mEqual;
    ParamPtr<bool> mA_Bigger;
};

class OneShotAttentionTryChangeValidAllDoActionType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInvalidUser;
    ParamPtr<bool> mIsValidate;
    ParamPtr<bool> mForceChange;
};

class OneShotLookIKChangeCurrentParamVariationByName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplayAppError;
    StringParameter mParamName;
    StringParameter mLookIKControllerName;
};

class QueryChemicalIsIrradiated : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIrradiated;
    ParamPtr<float> mIrradiatedLightIntensity;
};

class QueryNpcGetRecoveryFromKnockDownTargetPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryBottleActorToBottleItemEnum : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mItem;
};

class QueryPhysicsCctCheckHitFromLayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayer;
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
