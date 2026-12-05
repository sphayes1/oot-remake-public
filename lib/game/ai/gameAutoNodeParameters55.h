#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class ExecuteSpoutLavaConstraintReferencedMovableBox : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsFoatWhenNothingOn;
    ParamPtr<float> mFloatHeight;
    StringParameter mReferenceName;
    StringParameter mConstraintName;
    ParamPtr<void*> mConstraintActorLink;
    ParamPtr<bool> mIsChangeConnect;
};

class OneShotActorHolderTryConnectActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSleepActor;
    StringParameter mKey;
    ParamPtr<void*> mActorLink;
};

class OneShotAddGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
};

class OneShotAddGameDataHashCalculatedBase : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGameDataIndex;
    ParamPtr<void*> mGameDataNameHash;
    ParamPtr<void*> mParentStruct;
};

class OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsBossGuay;
    ParamPtr<void*> mBaseProcID;
};

class OneShotBongoBongoMessageSend : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x68];
    ParamPtr<int32_t> mMessageId;
    ParamPtr<int32_t> mStateId;
    ParamPtr<int32_t> mHandIndex;
    ParamPtr<void*> mMatrix;
};

class OneShotDeadHandHandSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mMessageType;
    ParamPtr<void*> mTransceiverID;
};

class OneShotEnemySkullKidSendMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mTransceiverID;
    StringParameter mType;
};

class OneShotGameBalanceReleaseReserveInteraction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mID;
    ParamPtr<int32_t> mType;
};

class OneShotGameBalanceRequestReserveInteraction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mID;
    ParamPtr<int32_t> mReserveInteractionType;
    ParamPtr<float> mTimerLength;
};

class OneShotMemoryDataToTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMemoryData;
    ParamPtr<int32_t> mTargetSlot;
};

class OneShotMiniGameDiggingHoleLearnDiggedPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x220];
    ParamPtr<void*> mBaseProcId;
    ParamPtr<bool> mIsClear;
};

class OneShotMiniGameDiggingHoleLearnResponsePoint : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x220];
    ParamPtr<void*> mBaseProcId;
    ParamPtr<bool> mIsClear;
};

class OneShotMiniGameDiggingHoleSoilMessageSend : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSoilState;
    ParamPtr<void*> mSoilBaseProcId;
};

class OneShotModelSetBoneLocalRTMatrix : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBoneName;
    ParamPtr<void*> mMat33F;
};

class OneShotPerceptionResetTracked : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<void*> mPerceptionID;
};

class OneShotPhysicsChangeRigidBodyLayerBitFlagSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodySensor;
    ParamPtr<bool> mEnable;
};

class OneShotPhysicsChangeShapeSphere : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mCenter;
    ParamPtr<float> mRadius;
};

class OneShotPhysicsRigidBodyChangeEnableSubLayerMask : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mSubLayerEntity;
    ParamPtr<void*> mRigidBodyEntitiy;
};

class OneShotPhysicsRigidBodySetLinearVelocityToMoveTo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    ParamPtr<sead::Vector3f> mTargetPosition;
};

class OneShotPhysicsSetFrictionScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<float> mFrictionScale;
};

class OneShotPhysicsSpecificRigidBodyChangeShape : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBody;
    StringParameter mShapeName;
};

class OneShotPlayerOverwriteRequestModelMorphBuffer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mOverwriteRotation;
    ParamPtr<sead::Vector3f> mOverwritePosition;
    ParamPtr<int32_t> mOverwritePattern;
};

class OneShotPoeWarpTo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mLookPos;
};

class OneShotRegisterChangeBancPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mKey_register;
    StringParameter mChangeBancName;
};

class OneShotRemovePouchContentInEquip : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActor;
    ParamPtr<int32_t> mRemoveNum;
    ParamPtr<bool> mIsExcludeAttached;
};

class OneShotRequestSaveLoadIcon : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOpen;
    ParamPtr<int32_t> mReason;
};

class OneShotReturnSplitPoeMessageSend : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mReturn;
    ParamPtr<bool> mCanEscape;
};

class OneShotRidableSetSaddleOffsetRotation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSaddleIndex;
    ParamPtr<sead::Vector3f> mOffsetRotation;
};

class OneShotRidableSetSaddleOffsetTranslation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSaddleIndex;
    ParamPtr<sead::Vector3f> mOffsetTranslation;
};

class OneShotRiderOrderToMoveToPosPrecisely : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mDesiredGear;
};

class OneShotRiderRide : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<void*> mRideActorLink;
    ParamPtr<int32_t> mRidingMode;
    StringParameter mBoneName;
};

class OneShotRiderSetSeatingOffset : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTranslation;
    ParamPtr<void*> mRotation;
};

class OneShotScrubForestStageElderHoldItemDekuNutBag : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mNutBagSmall;
    StringParameter mNutBagMedium;
    StringParameter mNutBagLarge;
};

class OneShotScrubForestStageElderHoldItemDekuStickBag : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mStickBagSmall;
    StringParameter mStickBagMedium;
    StringParameter mStickBagLarge;
};

class OneShotSelectTwinrovaFeintPattern : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFeintNum;
    ParamPtr<bool> mIsProhibitLSeq;
};

class OneShotSendBroadcastEnemyCoopRequestMessageBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x58];
    ParamPtr<bool> mIsSametAffiliationOnly;
    ParamPtr<bool> mIsSendToAIGroup;
    ParamPtr<float> mCheckHomePosDist;
    ParamPtr<float> mSpreadDist;
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<sead::Vector3f> mSenderPos;
};

class OneShotSendEnemyCoopWriteBlackboardBoolMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mBool;
};

class OneShotSendEnemyCoopWriteBlackboardVec3fMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mVector;
};

class OneShotSendFloormasterActorHolderDataIndexMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mTransceiverID;
    ParamPtr<int32_t> mActorHolderDataIndex;
};

}  // namespace game::ai
