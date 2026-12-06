#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotAIScheduleOverWriteActionType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionType;
};

class OneShotQuadrupedOverwriteCurrentGear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGear;
};

class QueryShootableGetState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mShootableState;
};

class QueryAIScheduleIsGetUpWhenTalk : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsGetForwardDirY : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mForwardDirY;
};

class QueryAIScheduleGetRoamWaitTime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTime;
};

class OneShotAIScheduleSetRailMoveReverse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleGetGreetType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGreetType;
};

class QueryBSAIsRequestedGuard : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqOneShotSetPouchActorDisplayType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDisplayType;
};

class QueryEquipmentHasShieldEquipped : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsShieldEquipped;
};

class QueryGetEmotion : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> memotion;
};

class ExecuteOpenScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class BokoblinActionWalkbackwardsModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<float> mDistanceSuccess;
};

class ExecuteAIScheduleSetIsArrived : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryRRCGetMainBodyPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotASChangeDisableModelMorph : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotBSAChangeForm : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mFormChangeKey;
};

class ExecuteWaitCloseAndUnloadScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class ExecuteNaviSetIsArrived : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteCloseScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class OneShotEmitNpcVoice : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mWordTypePlusVariation;
};

class QueryPhysicsCctGetAngularVelocityRps : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryAIScheduleGetEquipmentState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquippmentState;
};

class QueryAIScheduleUseDefaultInterruptDamageAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsMaxCurrentMoney : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryGetCurrentCurrencyAccordingToShop : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNum;
};

class QueryPathfindingIsRequestingPathNoError : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRequestingPath;
};

class OneShotShopItemSendSoldOutMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<int32_t> mMessageType;
};

class QueryAIScheduleGetEmotion : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> memotion;
};

class QueryAIScheduleGetTerrorTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTerrorTargetPos;
};

class QueryAIScheduleHaveTalkEventRelated : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleIsRailMove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> misRailMove;
};

class QueryNpcEquipedDrawnInCowerTurn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDrawn;
};

class ExecuteWaitShopBuyScreenDecideGoodsInput : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x270];
    ParamPtr<sead::Vector3f> mSelectItemPos;
};

class QueryAIScheduleGetCanAwake : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCanAwake;
};

class QueryAIScheduleIsBalloonMessageDisplayRestrictionSpecialEntry : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotClearAllExcludeGameDataInOrderedBranch : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class OneShotNaviRequestBallonMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
};

class OneShotRequestTerrorGenericBalloonMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    ParamPtr<bool> mIsInterest;
};

}  // namespace game::ai
