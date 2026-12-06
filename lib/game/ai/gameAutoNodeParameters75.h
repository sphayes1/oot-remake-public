#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryIsHitDekuNut : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHitDekuNut;
};

class QueryGetIsDamagedFromExternalDamageCalculator : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsMainRigidBodyIsInWater : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotRequestBadCondition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBadConditionType;
};

class QueryEquipmentGetDynamicEquipmentSlot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
};

class SeqQueryGetTraverseBasePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTraverseBasePos;
};

class SeqQueryIsProMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsProMode;
};

class SeqQueryMessageLogIsEndLog : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteChangeCharaconLayerHitMaskEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mLayerHitMask;
};

class QueryGetBaseDeltaTime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDeltaTime;
};

class ExecutePhysicsAddLinearVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVelocity;
};

class ExecutePlayerHoldMainActionStatus : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMainActionStatus;
};

class OneShotEquipmentUnequipDynamicEquipment : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<int32_t> mDynamicEquipmentSlot;
};

class QueryPreActorIsBancActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class CommonIsReturnFromExternalDamageModule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class QueryGetLastAttackerLastUserAffiliationFromExternalDC : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttackerLastAffiliation;
};

class QueryRRCIsContactGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class ExecuteGenericWaitFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mFrame;
};

class ExecutePeahatLarvaWander : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mMoveSpeed;
};

class ExecutePhysicsCctSetMoveUpDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPhysicsGetCurrentMatterRigidBody : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
};

class QueryGetEnumAssinableItem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mselectedItem;
};

class QueryIsNaviAttentionSongOfTimeBlock : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotBSASetIsEnableBurnChemicalInvincible : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotRagdollReactionEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetStateToIdle;
};

class OneShotSweepOutTryRequestForceEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
};

class OneshotAutoPlacementMgrReturnStalchildAnimeIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
};

class SeqExecuteLoadLayoutArchive : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mArchiveCategory;
};

class SeqOneShotSetTraverseBasePos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTraverseBasePos;
};

class ExecuteGenericOutputTrueWhileExecuting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsExecuting;
};

class QuerySkullwalltulaFrontWallCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsStop;
};

class QuerySkullwalltulaRotateDir : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsClockwise;
};

class QueryMathGetSign : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryQuadrupedIsHitSongOfTheStormSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsCreatedByDrop : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLastFrameActionVerb : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLastFrameActionVerb;
};

class QueryPreviousMessageDialogChoiceNo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mChoiceNo;
};

class ExecuteGraphicsFluidSimulationReduce : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRadius;
};

class OneShotHorseChangeASVariationType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class OneShotSetIsIgnoreAnyButHammerShockWaveAt : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIgnore;
};

}  // namespace game::ai
