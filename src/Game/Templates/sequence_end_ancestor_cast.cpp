#include "game/ai/gameSequenceEndAncestorCast.h"

namespace game::ai {

class NodeParameterRoot;

template <> struct NodeParent<SequenceOneShotNodeType> { using Type = SequenceFlowNodeType; };
template <> struct NodeParent<SequenceFlowNodeType> { using Type = SequenceNodeType; };
template <> struct NodeParent<SequenceNodeType> { using Type = ActionNodeType; };
template <> struct NodeParent<ActionNodeType> { using Type = NodeParameterType; };
template <> struct NodeParent<NodeParameterType> { using Type = NodeParameterBase; };
template <> struct NodeParent<NodeParameterBase> { using Type = NodeParameterRoot; };

extern template class NodeClassInfo<SequenceOneShotNodeType>;
extern template class NodeClassInfo<SequenceFlowNodeType>;
extern template class NodeClassInfo<SequenceNodeType>;
extern template class NodeClassInfo<ActionNodeType>;
extern template class NodeClassInfo<NodeParameterType>;
extern template class NodeClassInfo<NodeParameterBase>;
extern template class NodeClassInfo<NodeParameterRoot>;

extern template const NodeTypeInfo* nodeType<SequenceOneShotNodeType>();
extern template const NodeTypeInfo* nodeType<SequenceFlowNodeType>();
extern template const NodeTypeInfo* nodeType<SequenceNodeType>();
extern template const NodeTypeInfo* nodeType<ActionNodeType>();
extern template const NodeTypeInfo* nodeType<NodeParameterType>();
extern template const NodeTypeInfo* nodeType<NodeParameterBase>();

extern template struct LocalNodeType<SeqOneShotEnd, SequenceOneShotNodeType>;
template ActionNode* castNodeThroughAncestors<SeqOneShotEnd, SequenceOneShotNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
