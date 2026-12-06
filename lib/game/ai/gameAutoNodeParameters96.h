#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryModelBindIsBound : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryMorphaIsInterruptCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValue;
};

class QueryNPCNoCrouchOffAnime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsNoCrouchOff;
};

class QueryNavMeshGetCurrentNavMeshFacePosition : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryNaviAttentionActorId : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAttentionActorId;
};

class QueryNaviGetAttentionActorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<void*> mActor;
};

class QueryNaviGetFlyAnmCurrentTime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFrame;
};

class QueryNaviGetPlayerActorId : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActorId;
};

class QueryNaviGetPlayerRange : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRange;
};

class QueryNaviGetPosFrontPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryNpcDampe002DebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDispTargetPointFromRailRatePos;
};

class QueryNpcDampe002GetFireballRandomShootDegree : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mShootDegree;
};

class QueryNpcEquipment012GetAttackAngle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAttackAngle;
};

class QueryNpcFairyGetTargetPosWhileEventMoving : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryNpcGetGambleRaceControlGearParamIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
};

class QueryNpcGoronRollingDebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugAIDriven;
};

class QueryNpcKokiri006DebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsShowTrainingMenuInfo;
};

class QueryNpcKokiri006GetTrainingActionVerb : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mActionVerb;
};

class QueryNpcMgrIsRequestedFindPlayerEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNpcSecurityGuardIsInDarkArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryObjSpiritPoeImprisonedDebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsShowEscapeInfo;
};

class QueryPalmTreeReceiveMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mIsFall;
};

class QueryPathFindingIsPathTerminated : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPathfindingCalcDesiredDirToGoal : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDesiredDir;
};

class QueryPathfindingGetGoalReachedDistance : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mGoalReachedDistance;
};

class QueryPathfindingIsEndCloseFittingOnGoalReached : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnd;
};

class QueryPathfindingIsReachableGoalDiff : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mResult;
};

class QueryPerceptionGetSenseIntuitionRange : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRange;
};

class QueryPersonalityGetIsTempProhibitLipSync : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsCctGetForwardSpeedMpf : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMpf;
};

class QueryPhysicsCctGetForwardSpeedMpsNotMerged : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mSpeedMps;
};

class QueryPhysicsCctIsStableWaterLevel : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mBool;
};

class QueryPhysicsFootIKGetCurrentOption : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mString;
};

class QueryPhysicsGetFootIKResultWaistOffset : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryPhysicsGetTailBoneControllerIsActive : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsIsMotionStable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsContact;
};

class QueryPhysicsMatterRigidBodyGetSubLayerEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubLayerEntity;
};

class QueryPhysicsRigidBodyGetShape : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mShapeName;
};

class QueryPlacementMotionIsBeingFixedPlacement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

}  // namespace game::ai
