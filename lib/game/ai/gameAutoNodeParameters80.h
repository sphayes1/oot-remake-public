#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryBoomerangIsContactEntityEnemy : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryBoomerangIsSameRoomPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryCheckForRecordingPierre : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryCheckPorterSendRupeeLimit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryDungeonGetNaviHelpHeaderType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mNaviHelpHeaderType;
};

class QueryDungeonGetSmallKeyNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSmallKeyNum;
};

class QueryDungeonGetTotalGetSmallKeyNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTotalGetSmallKeyNum;
};

class QueryDungeonIsGetBossKey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryDungeonIsGetCompass : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryDungeonIsGetMap : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryDungeonIsInDungeon : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInDungeon;
};

class QueryEquipmentIsEquiped : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryEquipmentUserTryGetHookshotHookState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mState;
};

class QueryEventPlayerCheckStandUpType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStandUpType;
};

class QueryExistEventStarter : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mExist;
};

class QueryGenericIsEventSkipedMostRecent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEventSkipedMostRecent;
};

class QueryGenericIsPlayerCameraEventAfterConnecting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsConnecting;
};

class QueryGenericIsTalkCameraAndInterpolationEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsTalkCameraAndInterpolationEnd;
};

class QueryGetCameraForwardDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryGetCurrentMenu : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMenu;
};

class QueryGetMenuActorDisplayType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDisplayType;
};

class QueryGetMiniGameFailureReason : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMiniGameFailureReason;
};

class QueryGetSpeakerPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
};

class QueryHookshotIsHitEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsAnyDependency : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsAttentionLockOnNavi : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsCurrentSceneEnableRide : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsNaviAreaHint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsNaviAttentionEqualEventStarter : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsPlayerAbyssForEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAbyss;
};

class QueryIsPlayerOnGroundForEvent_80de7070 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOnGround;
};

class QueryIsPlayerRagdollStableForEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRagdollStable;
};

class QueryIsPlayerRagollDeadDownForEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRagdollDeadDown;
};

class QueryIsRecommendedMelody : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRecommendedMelody;
};

class QueryIsSomeSafetyProcessing : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLifterGetLiftGrade : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLiftGrade;
};

class QueryLifterIsEnableRequestPuttingAway : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNaviGetExtensionMessageId : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mExtensionMessageId;
};

class QueryNaviGetPosGameOver : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryNaviGetPosTreasureboxSmall : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mPosition;
};

}  // namespace game::ai
