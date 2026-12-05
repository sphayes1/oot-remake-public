#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryEquipmentGetOwnerActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mActorLink;
};

class QueryFormatStringFromConstU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mU32;
    StringParameter mFormatter;
    ParamPtr<sead::SafeString> mString;
};

class QueryGameDiggingHoleCheckLearnResponsePoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mBaseProcId;
    ParamPtr<bool> mBool;
};

class QueryGameModelCtrlGetModelFadeAlphaFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<float> mAlpha;
};

class QueryGetContactPlayerFallHeight : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mRigidBodyEntity;
    ParamPtr<float> mFallHeight;
};

class QueryGetEnemyCommonDamageColor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsAlphaCalc;
    ParamPtr<float> mCount;
    ParamPtr<float> mMaxCount;
    ParamPtr<void*> mColor;
};

class QueryGetFairyColor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCreateActor;
    ParamPtr<int32_t> mColor;
};

class QueryGetFairyShouldMove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<int32_t> mFairyEventMode;
};

class QueryGetIsDeadMemoryDataByDoAction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mMemoryData;
    ParamPtr<bool> mBool;
};

class QueryGetIsDesignerCheckSceneFromGameBancParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mGameBancParam;
    ParamPtr<bool> mValue;
};

class QueryGetIsExistInterestEmitTypeToPerceptionData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSenseType;
    ParameterList mInterestEmitTypes;
    ParamPtr<bool> mIsExist;
    ParamPtr<int32_t> mInterestEmitType;
};

class QueryGetMessageDataForTargetDiscovered : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<void*> mTargetEmitterID;
    ParamPtr<bool> mIsForceDiscover;
    ParamPtr<bool> mIsMaskTarget;
};

class QueryGetReferenceLinkDstTransceiverId : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mActorInstanceName;
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mTransceiverID;
};

class QueryGetShootableActor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mActorName;
    ParamPtr<int32_t> mIndex;
    ParamPtr<void*> mActor;
};

class QueryGetShootableTargetActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<bool> misValid;
};

class QueryGetSurfaceVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<sead::Vector3f> mSurfaceVelocity;
};

class QueryIsAttackedByPartyPriorityTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAttacked;
    ParamPtr<void*> mAttackLink;
};

class QueryIsCurrentMiniGameScoreSound : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mSingleNote;
    ParamPtr<bool> mBool;
};

class QueryIsPlayedOcarinaNote : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mSingleNote;
    ParamPtr<bool> mBool;
};

class QueryIsPredationActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsPredation;
};

class QueryIsTargetMemoryData : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<void*> mMemoryData;
    ParamPtr<bool> mBool;
};

class QueryLifeIsDamagedFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActor;
    ParamPtr<bool> mBool;
};

class QueryLiftableGetLifterLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
    ParamPtr<bool> mIsValid;
};

class QueryMakeColor4fFromFloat : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mr;
    ParamPtr<float> mg;
    ParamPtr<float> mb;
    ParamPtr<float> ma;
    ParamPtr<void*> mColor4f;
};

class QueryMathVector2fGetElements : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mVector2f;
    ParamPtr<float> mf32_X;
    ParamPtr<float> mf32_Y;
};

class QueryMessageBlueFireReceiveMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x88];
    ParamPtr<int32_t> mMessageType;
    ParamPtr<bool> mIsReceiverd;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mSenderID;
    ParamPtr<sead::SafeString> mSenderName;
    ParamPtr<bool> mIsFixedTarget;
};

class QueryMiniGameDiggingHoleGetNearestToPlayerPointData : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x118];
    ParamPtr<sead::SafeString> mInstanceName;
    ParamPtr<bool> mIsDug;
    ParamPtr<void*> mBaseProcId;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mDistanceFromPlayer;
};

class QueryModelGetBoneLocalMatrix : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    StringParameter mBoneName;
    ParamPtr<void*> mMat34F;
    ParamPtr<sead::Vector3f> mScale;
};

class QueryMorphaGetCustomBBSubPos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<int32_t> mIndex;
    ParamPtr<sead::Vector3f> mValue;
    ParamPtr<bool> mIsEdge;
    ParamPtr<bool> mIsInBox;
    ParamPtr<void*> mRot;
};

class QueryMovableBoxGetMovableBoxTypeFromActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLink;
    ParamPtr<int32_t> mMovableBoxType;
};

class QueryNaviGetRestraintActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsUseEnemyPos;
    ParamPtr<void*> mActorLink;
};

class QueryNestIsPerceiveIdOutsideOfTerritory : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceptionID;
    ParamPtr<int32_t> mPerceptionSenseType;
    ParamPtr<bool> mBool;
};

class QueryNestIsTargetActorLinkOutsideOfTerritory : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mActorLinkBase;
    ParamPtr<bool> mIsOutsideTerritory;
};

class QueryNpcExtractInterestReceiveParam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mInterestReceiveParam;
    ParamPtr<int32_t> mInterestType;
};

class QueryNpcFairyGetEventBasePosAndRot : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    StringParameter mBoneName;
    ParamPtr<int32_t> mStableFrame;
    ParamPtr<sead::Vector3f> mFacePos;
    ParamPtr<void*> mFaceRot;
    ParamPtr<bool> mIsRotStable;
};

class QueryNpcFairyHasFairyMoveTarget : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<void*> mMat33F;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryPerceptionCheckTerrorEmitSubType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<int32_t> mTerrorEmitSubType;
    ParamPtr<bool> mBool;
};

class AutoParamNode_82ab3100 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mDescending;
    ParamPtr<void*> mAdditionalCompare;
    ParamPtr<void*> mCompare;
};

class QueryPerceptionDataIsSuspiciousFlagOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveData;
    ParamPtr<bool> mBool;
};

class QueryPerceptionDataListGetSize : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mPerceiveDataList;
    ParamPtr<int32_t> mSize;
};

}  // namespace game::ai
