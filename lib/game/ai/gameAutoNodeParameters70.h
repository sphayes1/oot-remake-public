#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryIsPlayerChild : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChild;
};

class QueryIsChildhood : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleSetForceIsNotAlignmentWaitPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QieryAIScheduleIsRailMoveReverse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsReverse;
};

class QueryAttentionSenderGetCheckIsLockedOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNpcIsCrouchRideHorse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChrouch;
};

class QueryGenericIsGameCameraLockOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLockOn;
};

class QueryLiftableIsThrownState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotEventPerformerSendErrorToEventResource : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mTitle;
};

class QueryGenericGetIsMultiBattleArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsMultiBattleArea;
};

class QueryGetVolatileGeneralPurposeFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsOnMaskTalkFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFlagOn;
};

class SeqOneShotSetCurrentFullScreenUIType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFullScreenUIType;
};

class QueryIsOnAmiiboMaskTalkFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFlagOn;
};

class OneShotEventResetToInGameParametersDoF : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTransitionFrame;
};

class OneShotRequestResetToInGameParametersVignetting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrame;
};

class OneshotSetCutChangeCopyFrameNum : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrameNum;
};

class OneShotAIScheduleForceSetRecentTalkFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleForceSetAmiiboMaskTalkFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleForceSetMaskTalkFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetVolatileGeneralPurposeFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotAIScheduleSetTerrorAffiliation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAffiliationType;
};

class OneShotAIScheduleOverWriteEquipmentState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentStateType;
};

class OneShotAIScheduleChangeEquipStateThreatend : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentStateType;
};

class QueryIsFirstValidBrainVerb : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryAIScheduleUseCustomTerrorMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLifterIsStateSetup : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mResult;
};

class QueryBSAInterruptSeqSettingsIsDropPreparedShootable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mResult;
};

class QueryBSAInterruptSeqSettingsIsSheatheEquipToolOnInterrupt : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSheatheEquipToolOnInterrupt;
};

class QueryEquipmentUserIsShooterPrepared : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPrepared;
};

class QueryLifterIsStateBindWithLiftable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mResult;
};

class QueryAIScheduleIsKeepPostureWhenGetUp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryEquipmentHasWeaponEquipped : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsWeaponEquipped;
};

class OneShotXLinkSetCalcAll : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class QueryAttentionSenderIsValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSoundForbidEmitOnAI : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForbid;
};

class QueryEventMemberIsEventMemver : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEventMember;
};

class OneShotAttentionSenderChangeClientValidByNameAll : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mClientName;
};

class OneShotLifterRequestDeathLiftedActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDeathReason;
};

class OneShotPerceptionsetSetIsReceiveResidentEmitters : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

}  // namespace game::ai
