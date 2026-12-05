#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class OneShotEquipmentUserRequestChangeState : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<int32_t> mEquipmentState;
};

class ExecuteTalkWithInstanceNameLabel : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mMstxtName;
    ParamPtr<bool> mIsEndDialogOptionAuto;
    ParamPtr<int32_t> mEndDialogOption;
    ParamPtr<bool> mIsOverrideStyle;
    ParamPtr<int32_t> mOverrideStyle;
};

class QueryDamageCalculatorIsOnDamageType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mExternalDamageTypes;
    ParamPtr<bool> mBool;
};

class ExecuteGenericSetSuccess : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBusy;
    ParamPtr<bool> mIsEnd;
};

class TriggerGameDataSetBoolFalse : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    [[maybe_unused]] uint8_t mPad_030[0x8];
    StringParameter mGameDataNameBool;
    ParamPtr<int32_t> mGameDataArrayIndex;
};

class SeqExecuteCloseAndUnloadScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
    ParamPtr<bool> mIsDirect;
};

class OneShotSetDoActionAttentionValidFLag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mInvalidUser;
    ParamPtr<bool> mFlag;
};

class OneShotEventMemberRequestEventByEventName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mNoStarter;
    ParamPtr<bool> mIsSuccess;
    StringParameter mEventName;
};

class OneShotBadConditionSetTemporaryNo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBadConditionType;
    ParamPtr<bool> mIsEnable;
};

class QueryAIScheduleRailIsAdjustAndRotate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAdjust;
    ParamPtr<sead::Vector3f> mRotate;
};

class OneShotAIScheduleOverWriteMoveAS : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<bool> mIsReset;
};

class QueryPhysicsGetBoneModifierIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBoneName;
    StringParameter mModifierName;
    ParamPtr<bool> mIsPostIK;
    ParamPtr<int32_t> mModifierIndex;
    ParamPtr<int32_t> mModifierType;
};

class QueryBSAIsActionVerbAttribute : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttribute;
    ParamPtr<bool> mBool;
};

class QueryChemicalIsContactFire : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsContactFire;
    ParamPtr<bool> mIsContactDirectFire;
    ParamPtr<bool> mIsContactDirectFire_WithoutProof;
    ParamPtr<bool> mIsContactOffensiveFire;
    ParamPtr<bool> mIsContactStrongFire;
    ParamPtr<bool> mIsContactStrongFire_WithoutProof;
};

class QueryActorGetRailSize : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mInstanceName;
    ParamPtr<int32_t> mS32;
};

class QueryAIScheduleGetCurRailIndexRelatedToChallengeProgress : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    StringParameter mChallengeName;
    ParamPtr<int32_t> mS32;
};

class OneShotPhysicsSetAxisRotationBoneModifierAxis : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mModifierIndex;
    ParamPtr<sead::Vector3f> mRotateAxis;
    ParamPtr<bool> mIsLocal;
    ParamPtr<bool> mIsPostIK;
};

class ExecuteSetEnableButtonHitTest : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mScreenName;
    ParamPtr<bool> mIsEnable;
    StringParameter mInitialNodeName;
};

class OneShotPhysicsCctChangeCurrentShape : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIgnoreError;
    StringParameter mString;
};

class ExecuteQuadrupedRequestEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mEventType;
    ParamPtr<int32_t> mWaitingResult;
};

class OneshotChangeForceNoHitMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChangeEntity;
    ParamPtr<bool> mIsChangeSensor;
    ParamPtr<bool> mIsNoHit;
    ParamPtr<bool> mIgnoreCharactorCtrl;
    ParamPtr<bool> mIgnoreExternal;
};

class QueryActorHolderIsValidActorLink : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mkey;
    ParamPtr<int32_t> mindex;
    ParamPtr<bool> mBool;
};

class QueryIsActionVerbDamageReaction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsIncludeChemical;
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<bool> mIsDamageReaction;
};

class QueryEquipmentUserCheckIsEquippedStatic : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentSlot;
    ParamPtr<bool> mBool;
};

class OneShotEnableBakedLighting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableBakeAO;
    ParamPtr<bool> mIsEnableBakeLight;
};

class ExecutePhysicsMainRigidBodyAngularVelocityMps : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAngularVelocity;
    ParamPtr<bool> mIsLocal;
};

class OneShotAIScheduleRequestSetAmiiboMaskTalkFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsReflectWhenSleep;
};

class OneShotNaviSetNaviFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValue;
    ParamPtr<int32_t> mFlagType;
};

class OneShotAIScheduleRequestSetMaskTalkFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsReflectWhenSleep;
};

class QueryDamageCalculatorIsOnDamageAtrribute : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDamageAttribute;
    ParamPtr<bool> mBool;
};

class QueryChemicalGetContactFirePosAndRadius : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<float> mRadius;
};

class QueryNpcIsOpenDoorFromOutside : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
    ParamPtr<bool> mIsValid;
};

class QueryMathLessOrEqualS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mS32;
    ParamPtr<int32_t> mS32Base;
    ParamPtr<bool> mResult;
};

class QueryCalcTargetPosNotUsePathfindingLOSWalkBackwards : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsLOSAllSuccess;
    ParamPtr<sead::Vector3f> mLOSFurthestHitPos;
    ParamPtr<sead::Vector3f> mOriginalTargetPos;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class EnemyCommonCommonChecktargetsuspiciousindividualModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsMask;
};

class QueryCalcTargetPosNotUsePathfindingLOSStrafe : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsLOSAllSuccess;
    ParamPtr<sead::Vector3f> mLOSFurthestHitPos;
    ParamPtr<sead::Vector3f> mMoveDirectionBase;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QuerySweepOutIsSweepOutEnd : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mSweepOutKey;
    ParamPtr<bool> mBool;
};

class QueryIdAttentionSenderDoActionValid : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDoActionType;
    ParamPtr<bool> mBool;
};

class OneShotChangeCurrentCurrencyAccordingToShop : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mChangeNum;
    ParamPtr<bool> mIsMinus;
};

class OneShotActorHolderRequestSleep : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForeachActor;
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
};

}  // namespace game::ai
