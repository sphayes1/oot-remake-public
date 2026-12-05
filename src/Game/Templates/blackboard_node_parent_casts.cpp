#include "game/ai/gameBlackboardNodeParentCasts.h"

namespace game::ai {

extern template class NodeClassInfo<FlowNodeType>;

extern template class NodeClassInfo<BlackboardOverwriteQueryNodeType>;

extern template struct LocalNodeType<QueryBlackboardOverwriteParamAddF32, BlackboardOverwriteQueryNodeType>;
template ActionNode* castNodeWithParent<QueryBlackboardOverwriteParamAddF32, BlackboardOverwriteQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<QueryBlackboardOverwriteParamAddNoRespawnGmdHash, BlackboardOverwriteQueryNodeType>;
template ActionNode* castNodeWithParent<QueryBlackboardOverwriteParamAddNoRespawnGmdHash, BlackboardOverwriteQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<QueryBlackboardOverwriteParamAddS32, BlackboardOverwriteQueryNodeType>;
template ActionNode* castNodeWithParent<QueryBlackboardOverwriteParamAddS32, BlackboardOverwriteQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<BlackboardReadNodeType>;

extern template struct LocalNodeType<QueryBlackboardGetS32NoError, BlackboardReadNodeType>;
template ActionNode* castNodeWithParent<QueryBlackboardGetS32NoError, BlackboardReadNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<QueryBlackboardGetVec3f, BlackboardReadNodeType>;
template ActionNode* castNodeWithParent<QueryBlackboardGetVec3f, BlackboardReadNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<BlackboardWriteNodeType>;

extern template struct LocalNodeType<ExecuteBlackboardSetBool, BlackboardWriteNodeType>;
template ActionNode* castNodeWithParent<ExecuteBlackboardSetBool, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<ExecuteBlackboardSetF32, BlackboardWriteNodeType>;
template ActionNode* castNodeWithParent<ExecuteBlackboardSetF32, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<ExecuteBlackboardSetS32, BlackboardWriteNodeType>;
template ActionNode* castNodeWithParent<ExecuteBlackboardSetS32, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<ExecuteBlackboardSetVec3fToBlackBoard, BlackboardWriteNodeType>;
template ActionNode* castNodeWithParent<ExecuteBlackboardSetVec3fToBlackBoard, BlackboardWriteNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
