#pragma once

#include "game/ai/gameBlackboardNodeParentCasts.h"
#include "game/ai/gameEventNodeParentCasts.h"
#include "game/ai/gameObserverNodeParentCasts.h"

namespace game::ai {

class ExecuteNodeType;
template <> struct NodeParent<ExecuteNodeType> { using Type = FlowNodeType; };

class BalloonObserverNodeType;
class HoldNpcObserverForBalloonMessageDisplayRestrictionAreaOnly;
template <> struct NodeParent<BalloonObserverNodeType> { using Type = ActorObserverNodeType; };
extern template ActionNode* castNode<HoldNpcObserverForBalloonMessageDisplayRestrictionAreaOnly, BalloonObserverNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

class PlayerCameraKeepNodeType;
class ExecutePlayerCameraKeep;
template <> struct NodeParent<PlayerCameraKeepNodeType> { using Type = ExecuteNodeType; };
extern template ActionNode* castNode<ExecutePlayerCameraKeep, PlayerCameraKeepNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

class PulseOperatorNodeType;
class OperateORPulse;
template <> struct NodeParent<PulseOperatorNodeType> { using Type = OperateNodeType; };
extern template ActionNode* castNode<OperateORPulse, PulseOperatorNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

class LogicalOperatorNodeType;
class OperateANDPulse;
template <> struct NodeParent<LogicalOperatorNodeType> { using Type = OperateNodeType; };
extern template ActionNode* castNode<OperateANDPulse, LogicalOperatorNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

class EventExecuteNodeType;
class ExecuteRollingRockRailMove;
template <> struct NodeParent<EventExecuteNodeType> { using Type = ExecuteNodeType; };
extern template ActionNode* castNode<ExecuteRollingRockRailMove, EventExecuteNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
