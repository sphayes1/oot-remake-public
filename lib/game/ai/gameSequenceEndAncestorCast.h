#pragma once

#include "game/ai/gameSequenceNodeAncestorCast.h"

namespace game::ai {

class SeqOneShotEnd;
class SequenceOneShotNodeType;
class SequenceFlowNodeType;
class SequenceNodeType;
class ActionNodeType;
class NodeParameterType;
class NodeParameterBase;

extern template ActionNode* castNodeThroughAncestors<SeqOneShotEnd, SequenceOneShotNodeType,
    SequenceFlowNodeType, SequenceNodeType, ActionNodeType, NodeParameterType, NodeParameterBase>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
