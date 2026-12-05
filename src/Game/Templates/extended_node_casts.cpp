#include "game/ai/gameExtendedNodeCasts.h"

namespace game::ai {

extern template class NodeClassInfo<ActorObserverNodeType>;
extern template class NodeClassInfo<EventGraphNodeType>;
extern template class NodeClassInfo<ExecuteNodeType>;
extern template class NodeClassInfo<FlowNodeType>;
extern template class NodeClassInfo<ObserverNodeType>;
extern template class NodeClassInfo<OperateNodeType>;

extern template class NodeClassInfo<BalloonObserverNodeType>;
extern template struct LocalNodeType<HoldNpcObserverForBalloonMessageDisplayRestrictionAreaOnly, BalloonObserverNodeType>;
template ActionNode* castNode<HoldNpcObserverForBalloonMessageDisplayRestrictionAreaOnly, BalloonObserverNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<PlayerCameraKeepNodeType>;
extern template struct LocalNodeType<ExecutePlayerCameraKeep, PlayerCameraKeepNodeType>;
template ActionNode* castNode<ExecutePlayerCameraKeep, PlayerCameraKeepNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<PulseOperatorNodeType>;
extern template struct LocalNodeType<OperateORPulse, PulseOperatorNodeType>;
template ActionNode* castNode<OperateORPulse, PulseOperatorNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<LogicalOperatorNodeType>;
extern template struct LocalNodeType<OperateANDPulse, LogicalOperatorNodeType>;
template ActionNode* castNode<OperateANDPulse, LogicalOperatorNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<EventExecuteNodeType>;
extern template struct LocalNodeType<ExecuteRollingRockRailMove, EventExecuteNodeType>;
template ActionNode* castNode<ExecuteRollingRockRailMove, EventExecuteNodeType, true>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
