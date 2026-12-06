#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryGameBalanceIsInstantIntarvel : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGameBalanceIsSwiftAttacking : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGameModelControllerGetDirtEffectRatio : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRatio;
};

class QueryGameModelControllerGetShadowAlpha : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mShadowAlpha;
};

class QueryGameModelCtrolGetModelAlpha : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryGanonCastleShutterMessageReceiver : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x40];
    ParamPtr<bool> mBool;
};

class QueryGanondorfCommonCalcRallyNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
};

class QueryGanondorfLightBallIsGrace : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGenericGetGfxFocusInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAutoDis;
};

class QueryGenericGetMaximumIntervalFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMaximumIntervalFrame;
};

class QueryGetBlackboardReceivedMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mReceivedMessage;
};

class QueryGetChemicalBurnCount : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mBurnCount;
};

class QueryGetCurrentArrowNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
};

class QueryGetHountedWastelandOutAreaTimeRatio : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryGetHountedWastelandOutAreaType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class QueryGetInternalDamageData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDamage;
};

class QueryGetLastInternalDamageIsDamagedFromPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGetLastMessageDialogChoiceNumberResult : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mChoiceNum;
};

class QueryGetLatestSaveIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
};

class QueryGetLife : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLife;
};

class QueryGetOcarinaSongDisappearSec : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryGetPlayerStatusIsActiveGlassTruth : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
};

class QueryGetRailInfoFromRidingHorse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mNeedAccelerate;
};

class QueryGetRidableActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mRidableActorLink;
};

class QueryGetSilverTokenCount : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGetCount;
};

class QueryGhostPicturePerformerPoeTorchGetPerformerCurrentState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerformerCurrentState;
};

class QueryGossipStoneDebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAIDriven;
};

class QueryGrabObjectIsChangeSaddleOffsetTiming : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
};

class QueryGroundEdgeUnstuckerGetLastVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVelocity;
};

class QueryHasPerceptionReceiverComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasPerceptionReceiver;
};

class QueryHasShootableComponent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasShootable;
};

class QueryHorseGetNatureType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNature;
};

class QueryHorseHasCurrentAIScheduleTargetAnchor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryInterestSpotActorDebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispDebugInfo;
};

class QueryIsBadConditionAll : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsBongoBongoFrozenOpenEye : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValue;
};

class QueryIsBongoBongoParentIntterupt : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> misInterrupt;
};

class QueryIsCreatedByHotReload : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsDamageTypeBomb : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsDamagedFromSageFromExternalDamageCalculator : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
