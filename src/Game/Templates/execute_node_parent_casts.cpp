#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

class FlowNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class ExecuteNodeType;

class CommonRunandwalkmovetotargetModule;
class ExecuteAIScheduleIsOverCurrentPointWaitFrame;
class ExecuteAIScheduleSetNowRailTracePrevArrivePointTime;
class ExecuteASPlay;
class ExecuteBSARequestUpdateBrainNextFrameDelegate;
class ExecuteBasedOnLookAtCamera;
class ExecuteBasedOnPosCamera;
class ExecuteCameraMoveCameraAnimationInstructions;
class ExecuteCameraMoveToTargetPos;
class ExecuteGenericBoolForceResult;
class ExecuteGenericOutputTrueWhileExecuting;
class ExecuteGenericSetResultBusy;
class ExecuteGenericSetResultNone;
class ExecuteGenericSetResultSuccess;
class ExecuteHItTargetSymbolAdventOperate;
class ExecuteHItTargetSymbolRailMove;
class ExecuteLODForbidModelOnlyLODForAI;
class ExecuteNPCSetTargetBBWhenPatrolMove;
class ExecuteNaviBallonMessageRequest;
class ExecuteNaviPopMovementInfo;
class ExecuteNaviPopMovementInfoRayCast;
class ExecuteNaviSetIsArrived;
class ExecuteNpcBlockerCalcDestinationPosition;
class ExecutePathfindingSetGoalReachedDistance;
class ExecutePhysicsCctSetAngularVelocityMps;
class ExecutePhysicsCctSetForwardSpeedMps;
class ExecutePhysicsCctSetLinearVelocityMps;
class ExecutePlayerCameraEventSwitcher;
class ExecutePlayerCameraSwitcher;
class ExecutePlayerCameraUpdate;
class ExecutePlayerShootableEmitInWaterEffect;
class ExecuteScrubDekuManagerAI;
class ExecuteSetBoomerangLinearVelocity;
class ExecuteSetBoomerangLinearVelocityLockOn;
class ExecuteSpiderWebControl;
class ExecuteSpiderwebCakcPlayerFallHeight;
class ExecuteWaitUIButtonInput;
class ExecuteWmMoon;
class ExecuteWmSun;
class OneShotTargetClearSlotInfo;
class PathFindingUserCyclePathFindToTargetMainModule;
class QueryIsAnyBottleEmpty;

template <> struct NodeParent<ExecuteNodeType> { using Type = FlowNodeType; };
extern template class NodeClassInfo<FlowNodeType>;
extern template class NodeClassInfo<ExecuteNodeType>;
extern template const NodeTypeInfo* nodeType<ExecuteNodeType>();

extern template struct LocalNodeType<CommonRunandwalkmovetotargetModule, ExecuteNodeType>;
template ActionNode* castNodeWithParent<CommonRunandwalkmovetotargetModule, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteAIScheduleIsOverCurrentPointWaitFrame, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteAIScheduleIsOverCurrentPointWaitFrame, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteAIScheduleSetNowRailTracePrevArrivePointTime, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteAIScheduleSetNowRailTracePrevArrivePointTime, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteASPlay, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteASPlay, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteBSARequestUpdateBrainNextFrameDelegate, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteBSARequestUpdateBrainNextFrameDelegate, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteBasedOnLookAtCamera, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteBasedOnLookAtCamera, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteBasedOnPosCamera, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteBasedOnPosCamera, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteCameraMoveCameraAnimationInstructions, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteCameraMoveCameraAnimationInstructions, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteCameraMoveToTargetPos, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteCameraMoveToTargetPos, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteGenericBoolForceResult, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteGenericBoolForceResult, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteGenericOutputTrueWhileExecuting, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteGenericOutputTrueWhileExecuting, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteGenericSetResultBusy, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteGenericSetResultBusy, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteGenericSetResultNone, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteGenericSetResultNone, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteGenericSetResultSuccess, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteGenericSetResultSuccess, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteHItTargetSymbolAdventOperate, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteHItTargetSymbolAdventOperate, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteHItTargetSymbolRailMove, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteHItTargetSymbolRailMove, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteLODForbidModelOnlyLODForAI, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteLODForbidModelOnlyLODForAI, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteNPCSetTargetBBWhenPatrolMove, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteNPCSetTargetBBWhenPatrolMove, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteNaviBallonMessageRequest, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteNaviBallonMessageRequest, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteNaviPopMovementInfo, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteNaviPopMovementInfo, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteNaviPopMovementInfoRayCast, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteNaviPopMovementInfoRayCast, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteNaviSetIsArrived, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteNaviSetIsArrived, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteNpcBlockerCalcDestinationPosition, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteNpcBlockerCalcDestinationPosition, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePathfindingSetGoalReachedDistance, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePathfindingSetGoalReachedDistance, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePhysicsCctSetAngularVelocityMps, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePhysicsCctSetAngularVelocityMps, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePhysicsCctSetForwardSpeedMps, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePhysicsCctSetForwardSpeedMps, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePhysicsCctSetLinearVelocityMps, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePhysicsCctSetLinearVelocityMps, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePlayerCameraEventSwitcher, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePlayerCameraEventSwitcher, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePlayerCameraSwitcher, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePlayerCameraSwitcher, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePlayerCameraUpdate, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePlayerCameraUpdate, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecutePlayerShootableEmitInWaterEffect, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecutePlayerShootableEmitInWaterEffect, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteScrubDekuManagerAI, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteScrubDekuManagerAI, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteSetBoomerangLinearVelocity, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteSetBoomerangLinearVelocity, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteSetBoomerangLinearVelocityLockOn, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteSetBoomerangLinearVelocityLockOn, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteSpiderWebControl, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteSpiderWebControl, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteSpiderwebCakcPlayerFallHeight, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteSpiderwebCakcPlayerFallHeight, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteWaitUIButtonInput, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteWaitUIButtonInput, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteWmMoon, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteWmMoon, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<ExecuteWmSun, ExecuteNodeType>;
template ActionNode* castNodeWithParent<ExecuteWmSun, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotTargetClearSlotInfo, ExecuteNodeType>;
template ActionNode* castNodeWithParent<OneShotTargetClearSlotInfo, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<PathFindingUserCyclePathFindToTargetMainModule, ExecuteNodeType>;
template ActionNode* castNodeWithParent<PathFindingUserCyclePathFindToTargetMainModule, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryIsAnyBottleEmpty, ExecuteNodeType>;
template ActionNode* castNodeWithParent<QueryIsAnyBottleEmpty, ExecuteNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
