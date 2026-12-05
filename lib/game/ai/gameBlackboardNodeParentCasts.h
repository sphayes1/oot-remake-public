#pragma once

#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

class FlowNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class BlackboardOverwriteQueryNodeType;
template <> struct NodeParent<BlackboardOverwriteQueryNodeType> { using Type = FlowNodeType; };

class QueryBlackboardOverwriteParamAddF32;
extern template ActionNode* castNodeWithParent<QueryBlackboardOverwriteParamAddF32, BlackboardOverwriteQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class QueryBlackboardOverwriteParamAddNoRespawnGmdHash;
extern template ActionNode* castNodeWithParent<QueryBlackboardOverwriteParamAddNoRespawnGmdHash, BlackboardOverwriteQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class QueryBlackboardOverwriteParamAddS32;
extern template ActionNode* castNodeWithParent<QueryBlackboardOverwriteParamAddS32, BlackboardOverwriteQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class BlackboardReadNodeType;
template <> struct NodeParent<BlackboardReadNodeType> { using Type = FlowNodeType; };

class QueryBlackboardGetS32NoError;
extern template ActionNode* castNodeWithParent<QueryBlackboardGetS32NoError, BlackboardReadNodeType>(
    ActionNode*, const NodeTypeInfo*);

class QueryBlackboardGetVec3f;
extern template ActionNode* castNodeWithParent<QueryBlackboardGetVec3f, BlackboardReadNodeType>(
    ActionNode*, const NodeTypeInfo*);

class BlackboardWriteNodeType;
template <> struct NodeParent<BlackboardWriteNodeType> { using Type = FlowNodeType; };

class ExecuteBlackboardSetBool;
extern template ActionNode* castNodeWithParent<ExecuteBlackboardSetBool, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

class ExecuteBlackboardSetF32;
extern template ActionNode* castNodeWithParent<ExecuteBlackboardSetF32, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

class ExecuteBlackboardSetS32;
extern template ActionNode* castNodeWithParent<ExecuteBlackboardSetS32, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

class ExecuteBlackboardSetVec3fToBlackBoard;
extern template ActionNode* castNodeWithParent<ExecuteBlackboardSetVec3fToBlackBoard, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
