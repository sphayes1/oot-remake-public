#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryGetNonStructGameDataBoolIfItFailedGetNonStructGameDataBoolExp : public TypedParameterNode {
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

class QueryNaviIsNaviFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFlagType;
    ParamPtr<bool> mBool;
};

class QueryUserPerceptionIsInsideSphere : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUseGameBalanceClientRadius;
    ParamPtr<bool> mIsInside;
};

class QueryBSAIsBrainVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBrainBerb;
    ParamPtr<bool> mBool;
};

class QueryASIsLoopPlaying : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserCheckIsEquipped : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<bool> mBool;
};

class QueryHaveASCommand : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommond;
    ParamPtr<bool> mIsExist;
};

class QueryGetLastDamageIsOnDamageElementFromExternalDamageCalculator : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDamageElement;
    ParamPtr<bool> mBool;
};

class QueryIsBadCondition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
    ParamPtr<bool> mBool;
};

class OneShotPhysicsRigidBodyChangeShape : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mShapeName;
    ParamPtr<bool> mIsChangeShape;
};

class QueryPouchMgrIsEnablePushToPouch : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mIsEnable;
};

class QueryASIsPlayingSame : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsPlayingSame;
};

class QueryAIScheduleIsAIScheduleFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFlagType;
    ParamPtr<bool> mBool;
};

class QueryASGetHoldEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mASHoldEvent;
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsHold;
    ParamPtr<float> mCurrentFrame;
    ParamPtr<float> mEndFrame;
    ParamPtr<bool> mFirstFrame;
};

class QueryLogicGetBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mUseTryFunction;
    StringParameter mPlugName;
    ParamPtr<bool> mBool;
};

class QueryPouchContentIsAutoSaveAfterPlayGet : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mBool;
};

class QueryIsOpenActionGuideActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<int32_t> mActionGuideType;
    ParamPtr<bool> mResult;
};

class QueryGetNonStructGameDataBool : public TypedParameterNode {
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

class OneShotSoundStartMsgKey : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMessageId;
    ParamPtr<bool> mIsEnter;
};

class ExecuteBSARequestUpdateBrainNextFrameDelegate : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mUpdateReason;
    ParamPtr<bool> mIsUpdate;
};

class OneShotSetNonStructGameDataString64 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    StringParameter mValue;
};

class ExecuteLogicSetBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPlugName;
    ParamPtr<bool> mBool;
};

class OneShotASPlayByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<float> mPlayRate;
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsIgnoreSameCommand;
};

class QueryStringIsEqual : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mStringA;
    StringParameter mStringB;
    ParamPtr<bool> mIsEqual;
};

class OneShotAddOrRemovePouchContent : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActor;
    ParamPtr<int32_t> mNum;
    StringParameter mReason;
    ParamPtr<bool> mIsEquipDirect;
    ParamPtr<bool> mIsGetEvent;
};

class QueryActorIsTagOn : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mTagName;
    ParamPtr<bool> mIsOn;
};

class QueryGenericConcatString : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mInput0;
    StringParameter mInput1;
    StringParameter mInput2;
    ParamPtr<sead::SafeString> mOutput;
};

class QueryGenericStringIsEmpty : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mString;
    ParamPtr<bool> mResult;
};

class OneShotSetNonStructGameDataInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<int32_t> mValue;
};

class QuerySelectS32ByBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mTrueValue;
    ParamPtr<int32_t> mFalseValue;
    ParamPtr<int32_t> mS32;
};

class OneShotASRemove : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mASSlotIndex;
    ParamPtr<float> mStepRate;
};

class OneshotXLinkSetPropertyS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mKey;
    ParamPtr<int32_t> mValue;
};

class ExecutePhysicsCctReduceVelocityByMovementParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mLinearReduceVelStrength;
    ParamPtr<int32_t> mAngularReduceVelStrength;
};

class QueryMathEqualS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
    ParamPtr<int32_t> mS32Base;
    ParamPtr<bool> mBool;
};

class ExecuteEventSetQueryValue : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mValue;
    StringParameter mLabel;
};

class QueryMathNotEqualS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
    ParamPtr<int32_t> mS32Base;
    ParamPtr<bool> mBool;
};

class QueryBSAIsMatchActionVerb : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionA;
    ParamPtr<int32_t> mActionB;
    ParamPtr<bool> mBool;
};

class QueryLogicalConjunction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValueA;
    ParamPtr<bool> mValueB;
    ParamPtr<bool> mResult;
};

class OneShotXLinkFadeByKey : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKeyName;
    ParamPtr<bool> mIsELink;
    ParamPtr<bool> mIsSLink;
    ParamPtr<bool> mIsKill;
};

class OneShotSoundChangeForbidEmitIfOutsideView : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnabled;
    ParamPtr<bool> mIsGeneral;
    ParamPtr<bool> mIsIgnoreLODResult;
};

}  // namespace game::ai
