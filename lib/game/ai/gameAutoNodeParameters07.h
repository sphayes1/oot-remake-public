#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryGetFileName : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mFilePath;
    ParamPtr<bool> mIsCutExtension;
    ParamPtr<sead::SafeString> mFileName;
};

class SeqQueryExtractFileName : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    StringParameter mPath;
    ParamPtr<sead::SafeString> mFileName;
};

class QueryKokkoMoveASCommand : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mRawASCommand;
    ParamPtr<sead::SafeString> mASCommand;
};

class QueryHorseGetCurrentHorseTackName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHorseTackType;
    ParamPtr<bool> mIsEquip;
    ParamPtr<sead::SafeString> mHorseTackName;
};

class QueryGetSariaSongPlaceMessageFromGameBancParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChild;
    ParamPtr<sead::SafeString> mMessageID;
};

class QueryGetPlayerSubDeathReason : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubDeathReason;
    ParamPtr<sead::SafeString> mSubDeathReasonAsText;
};

class ExecuteWaitUIButtonInput : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc8];
    StringParameter mScreenName;
    ParamPtr<sead::SafeString> mString;
};

class binary_reference_808318a0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc8];
    StringParameter mScreenName;
    ParamPtr<sead::SafeString> mInputButton;
    ParamPtr<bool> mIsInvalid;
};

class QueryBottleItemEnumToBottleActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<int32_t> mItem;
    ParamPtr<sead::SafeString> mActorName;
};

class QueryBSAActionVerbToString : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<sead::SafeString> mActionVerbString;
};

class QueryGetActionGuideTypeText : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionGuideType;
    ParamPtr<sead::SafeString> mText;
};

class QueryFindStrayDogTakenAwayEnable : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mLabelIndex;
    ParamPtr<sead::SafeString> mLabelName;
};

class OneShotLifeSetOwnLife : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<int32_t> mSetType;
    ParamPtr<int32_t> mSetValue;
};

class OneshotNavMeshObjectRequestChangeSilhouetteModeByIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<int32_t> mNavMeshObjectSilhouetteMode;
};

class QueryBSAIsBrainVerbAttribute : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttribute;
    ParamPtr<bool> mBool;
};

class QueryASGetHoldEventDive : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
};

class SeqOneShotSetNonStructGameDataBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mValue;
};

class OneShotChangeModelAlphaDrawTiming : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPreEffect;
    ParamPtr<bool> mIsPostEffet;
};

class SeqOneShotSetScreenVisible : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    ParamPtr<bool> mIsVisible;
};

class OneShotVoiceChangeNoPosNpcVoiceMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNoPosVoiceMode;
    ParamPtr<int32_t> mCommandLife;
};

class QueryBSAIsMatchTargetSlotCompareActionVerbArgsAndTargetInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSlot;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mCheckIsValidTargetInfoTargetSlot;
    ParamPtr<bool> mIsMatch;
};

class QueryNpcIsInFrontOfPlayer : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsRiding;
};

class QueryExclusiveDisjunction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValueA;
    ParamPtr<bool> mValueB;
    ParamPtr<bool> mResult;
};

class QueryPerceptionInterestEmitTypeIsOcarinaReaction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInterestEmitType;
    ParamPtr<bool> mBool;
};

class ExecuteLogicSetContraryBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPlugName;
    [[maybe_unused]] uint8_t mPad_038[0x8];
    StringParameter mContraryPlugName;
    ParamPtr<bool> mBool;
};

class HoldGameDataGetBoolSimple : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mGameDataNameBool;
    ParamPtr<int32_t> mGameDataArrayIndex;
    ParamPtr<bool> mBool;
};

class SeqQueryGetNonStructGameDataBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
    ParamPtr<bool> mValue;
};

class QueryDamageCalculatorGetDamage : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
    ParamPtr<bool> mIsDamaged;
    ParamPtr<int32_t> mDamage;
    ParamPtr<int32_t> mDamageIntensity;
    ParamPtr<int32_t> mDamageGuardType;
    ParamPtr<bool> mIsHeadshotDamage;
    ParamPtr<bool> mIsFrozenDamage;
};

class QueryAIScheduleTurnToFriendlyActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mIsTurn;
    ParamPtr<bool> mIsPlayAS;
};

class QueryMathLessS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
    ParamPtr<int32_t> mS32Base;
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleRequestSetHaveTalked : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsReflectWhenSleep;
};

class OneShotEquipmentUserRequestCreateDynamicEquipment : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentSlot;
    StringParameter mEquipmentName;
    ParamPtr<int32_t> mEquipmentState;
    ParamPtr<bool> mIsNoRelationPouch;
};

class OneShotAttentionSenderChangeClientValidByName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    StringParameter mClientName;
};

class SeqOneShotCloseScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    ParamPtr<bool> mIsDirect;
};

class OneShotAIScheduleSetVisitInterestSpot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mStrongInterestType;
};

class QueryIsNoASPlayed : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<bool> mIsNoAS;
};

class OneShotAIScheduleRequestSetRecentTalkFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsReflectWhenSleep;
};

class OneShotBSASetBrainVerbByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBrainVerb;
    ParamPtr<bool> mForceActionSequenceChange;
};

class TriggerGameDataSetBoolTrue_808bf5e0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    [[maybe_unused]] uint8_t mPad_030[0x8];
    StringParameter mGameDataNameBool;
    ParamPtr<int32_t> mGameDataArrayIndex;
};

class QueryDamageCalculatorIsDamageWithAttackIdentifier : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mAttackIdentifier;
    ParamPtr<bool> mIsDamage;
};

}  // namespace game::ai
