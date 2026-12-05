#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class OneShotEquipmentUserRequestSetVisible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDynamicEquipmentSlot;
    ParamPtr<bool> mIsVisible;
};

class OneShotEquipmentUserRequestStaticEquipmentSetVisible : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mStaticEquipmentSlot;
    ParamPtr<bool> mIsVisible;
};

class OneShotEventMemberRequestEventBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mNoStarter;
    ParamPtr<bool> mIsSuccess;
};

class OneShotFireTempleRiseFloorSliderConstraintSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<sead::Vector3f> mBeginPos;
    ParamPtr<sead::Vector3f> mEndPos;
};

class OneShotFishSetTargetGearAndAccelerationPowerType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsContinueForMove;
    ParamPtr<int32_t> mTargetGear;
    ParamPtr<int32_t> mAccelerationPowerType;
};

class OneShotGoOffstageCouplerWithCombinedActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsGoOffstage;
    ParamPtr<bool> mIsVisibleHorse;
    ParamPtr<bool> mIsSleepXLink;
    ParamPtr<bool> mExecuteSetSpeedZeroEveryFrame;
};

class OneShotGraphicsRequestSetAmplifierLightParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mLightSearchHash;
    ParamPtr<float> mAmplifyCoef;
    ParamPtr<float> mTransitionFrame;
};

class OneShotHorseAddFamiliarity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAddFamiliarity;
    ParamPtr<bool> mIsAdded;
};

class OneShotInitNoMoveAnimalRot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mActPos;
    ParamPtr<sead::Vector3f> mGroundCheckResultPos;
};

class OneShotInstanceGameDataSetBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> misError;
    ParamPtr<bool> mvalue;
};

class OneShotLayerViewport : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
    ParamPtr<float> mMinX;
    ParamPtr<float> mMinY;
    ParamPtr<float> mMaxX;
    ParamPtr<float> mMaxY;
};

class OneShotLifeReserveInvincibility : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mUser;
    ParamPtr<float> mLifePercent;
    ParamPtr<int32_t> mLifeAmount;
    ParamPtr<bool> mEnable;
    ParamPtr<int32_t> mInvincibilityType;
};

class OneShotLifeSetDisableWeakPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
    ParamPtr<int32_t> mIndex;
};

class OneShotMessageFallingRockSendMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSendCreator;
    ParamPtr<bool> mIsSendHoldActor;
    StringParameter mKey;
    ParamPtr<int32_t> mMessageType;
};

class OneShotModelBindSetBindActorHolder : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorHolderKey;
    ParamPtr<int32_t> mActorHolderIndex;
    StringParameter mBindBoneName;
    ParamPtr<sead::Vector3f> mRotOffset;
    ParamPtr<sead::Vector3f> mTransOffset;
};

class OneShotMorphaMessageSend : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<int32_t> mMessageId;
    ParamPtr<bool> mExInfoBool;
};

class OneShotMorphaMessageSendTentacle : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<int32_t> mMessageId;
    ParamPtr<int32_t> mTentacleState;
};

class OneShotMorphaSetRideIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<int32_t> mAttackType;
};

class OneShotMorphaSubTentacleEmitPosSet : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mIndex;
};

class OneShotNpcBlockerSetAirWall : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<int32_t> mIndex;
    ParamPtr<float> mRadius;
};

class OneShotNpcHyliaZeldaAdultMessageSender : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x188];
    StringParameter mLabelName;
    ParamPtr<float> mSeconds;
    ParamPtr<int32_t> mEmotionType;
    ParamPtr<bool> mIgnorePlayFaceTalkAS;
    StringParameter mDirectInputFaceDefaultAS;
    StringParameter mDirectInputFaceTalkAS;
};

class OneShotPerceptionChangeDefaultFilterSense : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPerceptionFilter;
    ParamPtr<int32_t> mPerceptionSenseType;
};

class OneShotPerceptionKeepSenseParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
    ParamPtr<int32_t> mPerceptionSenseType;
};

class OneShotPerceptionReceiverSenseSetEnableOrDisable : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
    ParamPtr<int32_t> mSenseType;
};

class OneShotPhantomGanonRequestSendDisappearNotification : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChangeState;
    ParamPtr<bool> mIsPreDisappear;
};

class OneShotPhantomGanonSendMessageAppearPointActorToPhantomGanon : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSendAppearNortification;
    ParamPtr<int32_t> mCurrentStateType;
};

class OneShotPhysicsCctSetFollowSurfaceExtMode : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
    ParamPtr<int32_t> mMode;
};

class OneShotPhysicsConstraintSetEnableMotor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    StringParameter mConstraintName;
};

class OneShotPhysicsConstraintSetMotorForce : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<float> mForce;
};

class OneShotPhysicsConstraintSetMotorVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<float> mVelocity;
};

class OneShotPhysicsRigidBodyChangeShapeSpecific : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsApplyEntity;
    StringParameter mShapeName;
    ParamPtr<int32_t> mAliasEntity;
    ParamPtr<int32_t> mAliasSensor;
};

class OneShotPhysicsSetActivateTailBoneController : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsActivate;
    ParamPtr<bool> mIsInterpolation;
};

class OneShotPhysicsSetBoneRotationLimitModification : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetAllModifier;
    ParamPtr<int32_t> mModifierSpace;
    ParamPtr<int32_t> mModifierIndex;
    ParamPtr<sead::Vector3f> mBaseRot;
};

class OneShotPhysicsSetEnableHandIK : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
    ParamPtr<int32_t> mIndex;
};

class OneShotPhysicsTailBoneChangeCurrentParamVariationByName : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    StringParameter mName;
};

class OneShotPlayerSetF32ASBB : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mASBBKeyF32;
    ParamPtr<float> mF32;
};

class OneShotPoeBigSetCanAppear : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mFenceId;
};

class OneShotPoeMegSendSameMassgeToAllDummy : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mBaseDir;
    ParamPtr<sead::Vector3f> mAggregationPos;
    ParamPtr<sead::Vector3f> mLookPos;
    ParamPtr<int32_t> mMessageType;
};

class OneShotPoeSistersEmitXLinkEquipTorch : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mELinkKey;
    StringParameter mSLinkKey;
};

class OneShotPoeSistersXLinkFadeByKeyEquipTorch : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mELinkKey;
    StringParameter mSLinkKey;
    ParamPtr<bool> mIsKill;
};

}  // namespace game::ai
