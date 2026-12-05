#include "game/ai/gameSequenceNodeAncestorCast.h"

namespace game::ai {

class SequenceExecuteNodeType;
class SequenceOneShotNodeType;
class SequenceFlowNodeType;
class SequenceNodeType;
class ActionNodeType;
class NodeParameterType;
class NodeParameterBase;
class NodeParameterRoot;

class SeqExecuteDestroyTerrainSystem;
class SeqExecuteKeepRequestEvent;
class SeqExecuteSceneRequestCancelSleepResidentActors;
class SeqOneShotClearMemoryShortageFlags;
class SeqOneShotOnEnterBancOptimizeChangeBanc;
class SeqOneShotSetLayerVisible;

template <> struct NodeParent<SequenceExecuteNodeType> { using Type = SequenceFlowNodeType; };
template <> struct NodeParent<SequenceOneShotNodeType> { using Type = SequenceFlowNodeType; };
template <> struct NodeParent<SequenceFlowNodeType> { using Type = SequenceNodeType; };
template <> struct NodeParent<SequenceNodeType> { using Type = ActionNodeType; };
template <> struct NodeParent<ActionNodeType> { using Type = NodeParameterType; };
template <> struct NodeParent<NodeParameterType> { using Type = NodeParameterBase; };
template <> struct NodeParent<NodeParameterBase> { using Type = NodeParameterRoot; };

extern template class NodeClassInfo<SequenceExecuteNodeType>;
extern template class NodeClassInfo<SequenceOneShotNodeType>;
extern template class NodeClassInfo<SequenceFlowNodeType>;
extern template class NodeClassInfo<SequenceNodeType>;
extern template class NodeClassInfo<ActionNodeType>;
extern template class NodeClassInfo<NodeParameterType>;
extern template class NodeClassInfo<NodeParameterBase>;
extern template class NodeClassInfo<NodeParameterRoot>;

extern template const NodeTypeInfo* nodeType<SequenceExecuteNodeType>();
extern template const NodeTypeInfo* nodeType<SequenceOneShotNodeType>();
extern template const NodeTypeInfo* nodeType<SequenceFlowNodeType>();
extern template const NodeTypeInfo* nodeType<SequenceNodeType>();
extern template const NodeTypeInfo* nodeType<ActionNodeType>();
extern template const NodeTypeInfo* nodeType<NodeParameterType>();
extern template const NodeTypeInfo* nodeType<NodeParameterBase>();

extern template struct LocalNodeType<SeqExecuteDestroyTerrainSystem, SequenceExecuteNodeType>;
template ActionNode* castNodeThroughAncestors<SeqExecuteDestroyTerrainSystem, SequenceExecuteNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SeqExecuteKeepRequestEvent, SequenceExecuteNodeType>;
template ActionNode* castNodeThroughAncestors<SeqExecuteKeepRequestEvent, SequenceExecuteNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SeqExecuteSceneRequestCancelSleepResidentActors, SequenceExecuteNodeType>;
template ActionNode* castNodeThroughAncestors<SeqExecuteSceneRequestCancelSleepResidentActors, SequenceExecuteNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SeqOneShotClearMemoryShortageFlags, SequenceOneShotNodeType>;
template ActionNode* castNodeThroughAncestors<SeqOneShotClearMemoryShortageFlags, SequenceOneShotNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SeqOneShotOnEnterBancOptimizeChangeBanc, SequenceOneShotNodeType>;
template ActionNode* castNodeThroughAncestors<SeqOneShotOnEnterBancOptimizeChangeBanc, SequenceOneShotNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SeqOneShotSetLayerVisible, SequenceOneShotNodeType>;
template ActionNode* castNodeThroughAncestors<SeqOneShotSetLayerVisible, SequenceOneShotNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
