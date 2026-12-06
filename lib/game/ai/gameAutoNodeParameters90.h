#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotEffectCloudDisplayControl : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDisplay;
};

class OneShotEnableActorReverbAndDelaySoundEffect : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActorReverbAndDelayType;
};

class OneShotEquipmentUserRemoveDynamicEquipment : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
};

class OneShotEquipmentUserRemoveStaticEquipment : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEquipmentSlot;
};

class OneShotFishBattleMovementEnterLeave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLeave;
};

class OneShotFishChangePhysicsType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPhysicsType;
};

class OneShotFishDoOneShotProcess : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOneShotProcessType;
};

class OneShotFishInterestMovementEnterLeave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLeave;
};

class OneShotFishSetJumpOutSpeedFromWater : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDir;
};

class OneShotFishSetJumpSpeedOnGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDirXZ;
};

class OneShotFittingModelToSlopeChangeEnable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotGameBalanceOverwriteGlobalPlayerNoAttackTime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTime;
};

class OneShotGameModelControllerEnableDepthShadowOnly : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotGameModelControllerInvalidateModelLod : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLodLevel;
};

class OneShotGameModelControllerSetDirtEffectRatio : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRatio;
};

class OneShotGameModelControllerSetIceEffect : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mEffectValue;
};

class OneShotGameModelcontrollerChangeModelAlphaPropagationFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotGeneralCounterForceFinishCounter : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class OneShotHorseEnableEatHighTargetUpdate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class OneShotHorseEnableEatTargetUpdate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
};

class OneShotIceBlockFloorSetUpConstraint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mPivotY;
};

class OneShotLifeSetIsDamagedWhileInvincibile : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotLoopEffectDispModelLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEffectLink;
};

class OneShotManualSetBattlePresentation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotMiniGameDivingRequestCreateActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAfterGetScaleSilver;
};

class OneShotNaviBattleAttentionPosChange : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDefault;
};

class OneShotNaviSetExtensionMessageId : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMessageId;
};

class OneShotNestSetCustomTerritoryKey : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class OneShotNpcProcPhysicsSafetyWhenSleep : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class OneShotOcarinaPointBeforehandLoadEventRequestRegister : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResultSuccess;
};

class OneShotPalmTreeSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMessageType;
};

class OneShotPathFindingChangeAvoidanceParameterType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class OneShotPathFindingSetVertexPullingDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInfinity;
};

class OneShotPerceptionResetDefaultFilterSense : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionSenseType;
};

class OneShotPerceptionResetSenseScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionSenseType;
};

class OneShotPersonalitySetIsTempProhibitLipSync : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotPersonalitySetOverwritePartialSlotFace : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPartialSlotName;
};

class OneShotPhysicsAddConstraintToWorld : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
};

class OneShotPhysicsAddLinearVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVelocity;
};

class OneShotPhysicsCctChangeWaterEffectiveHeight : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mHight;
};

}  // namespace game::ai
