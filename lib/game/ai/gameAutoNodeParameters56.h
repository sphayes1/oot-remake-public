#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotSendFloormasterAggregationPosMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mTransceiverID;
    ParamPtr<sead::Vector3f> mAggregationPos;
};

class OneShotSendFloormasterLittleEnlargementMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mTransceiverID;
    ParamPtr<int32_t> mActorHolderDataIndex;
};

class OneShotSendPressDynamicFireWoodMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<float> mDistance;
};

class OneShotSenseDelayChangeValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnabled;
    ParamPtr<int32_t> mSenseType;
};

class OneShotSetAttentionSenderClientPriorityDistanceOffset : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mClientName;
    ParamPtr<float> mPriorityDistanceOffset;
};

class OneShotSetGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mDispError;
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataName;
    ParamPtr<void*> mParentStruct;
};

class OneShotSetLayerVisible : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
    ParamPtr<bool> mIsVisible;
};

class OneShotSetNonStructGameDataBase : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
};

class OneShotSetRepresentativeBoneLocalPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLocalPos;
    ParamPtr<void*> mLocalRot;
};

class OneShotSetScreenVisible : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    ParamPtr<bool> mIsVisible;
};

class OneShotSetXLinkButterflyNoteProperty : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mSingleNote;
    StringParameter mKey;
};

class OneShotSetupCctGroundEdgeUnstuckerParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<float> mAngle;
};

class OneShotShooterRequestChangeStateReflected : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<void*> mActorNameHash;
    ParamPtr<int32_t> mIndex;
};

class OneShotShooterRequestSleepForPrepareStateShootable : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<void*> mActorNameHash;
};

class AutoParamNode_82964620 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mConstraintName;
    ParamPtr<sead::Vector3f> mBeginPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<bool> misFixY;
};

class OneShotSoundChangeBgmDetachOnFade : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
    ParamPtr<bool> mIsEnabled;
};

class OneShotSoundOverrideFootstepParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeed;
    StringParameter mSoundMaterial;
    StringParameter mKey;
};

class OneShotSoundRequestBgmEntryNode : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
    StringParameter mEntryNodeName;
};

class OneShotSoundSetAllBgmLocalPropertyString : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmPropertyName;
    StringParameter mValue;
};

class OneShotSweepOutSetRigidBodyForIgnoreCluster : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
    ParamPtr<int32_t> mSweepOutCheckTypesIndex;
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<void*> mActorLink;
};

class OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
    ParamPtr<int32_t> mSweepOutCheckTypesIndex;
    ParamPtr<void*> mSystemClusterID;
};

class OneShotTargetChangeAutoUpdateSenseType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mSenseType;
};

class OneShotTargetCopyTargetSlot : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCopyFrom;
    ParamPtr<int32_t> mCopyTo;
};

class OneShotTargetSetFromRiderTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mRidableSeatIndex;
    ParamPtr<int32_t> mRiderTargetSlot;
};

class OneShotTargetSetInfoFromTargetInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<void*> mTargetInfo;
    ParamPtr<int32_t> mSenseType;
    ParamPtr<bool> mIsUpdateFromActorLink;
};

class OneShotTargetSetRiderAsTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mRidableSeatIndex;
};

class OneShotTwinrovaMessageSendDamageField : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<int32_t> mMessageType;
};

class OneShotWallmasterModelAlphaFade : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mType;
    ParamPtr<int32_t> mFrame;
};

class OneShotXLinkSearchAndEmitRepresentativeUserInstance : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mReuseUserType;
    StringParameter mXLinkKeyName;
    ParamPtr<bool> mELinkCall;
    ParamPtr<bool> mSLinkCall;
    ParamPtr<void*> mHandleSet;
};

class OneShotXLinkSetRootMatrix : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRootMtx;
    ParamPtr<sead::Vector3f> mScale;
};

class OneShotXLinkSetTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mHandleSet;
    ParamPtr<sead::Vector3f> mVector;
};

class OneshotCctFollowSurfaceSetLinearKeepType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mUsingVelocityType;
    ParamPtr<int32_t> mLinearKeepType;
    ParamPtr<int32_t> mLinearAttnType;
    ParamPtr<float> mLinearAttnRatioStep;
};

class OneshotDeleteTargetFromMemory : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mMemoryType;
};

class OneshotSetEnableHandIKExternalTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsOn;
};

class PathFindingRequestPathWithTargetSlotModule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class CheckActorForwardObjectModule : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
    ParamPtr<void*> mHitRigidBody;
};

class ExecuteGetMessageDataForReturnFromDamage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mSenderPos;
    ParamPtr<void*> mAttackerActorLink;
    ParamPtr<bool> mIsFearTarget;
};

class QieryAIScheduleIsIgnoreAnimDrivenTurn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTurnEndThreshold;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mBool;
};

class QueryAIScheduleGetLastArrivedPosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryAIScheduleGetPreTargetAnchor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsExist;
};

}  // namespace game::ai
