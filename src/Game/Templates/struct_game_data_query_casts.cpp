#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

class GameDataQueryNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class StructGameDataQuery;

class QueryGetGameDataEnum;
class QueryGetGameDataFloat;
class QueryGetGameDataInt;
class QueryGetGameDataString64;
class QueryGetGameDataStruct;
class QueryGetGameDataVector3;

template <> struct NodeParent<StructGameDataQuery> { using Type = GameDataQueryNodeType; };
extern template class NodeClassInfo<GameDataQueryNodeType>;
extern template class NodeClassInfo<StructGameDataQuery>;
extern template const NodeTypeInfo* nodeType<StructGameDataQuery>();

extern template struct LocalNodeType<QueryGetGameDataEnum, StructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetGameDataEnum, StructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetGameDataFloat, StructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetGameDataFloat, StructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetGameDataInt, StructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetGameDataInt, StructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetGameDataString64, StructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetGameDataString64, StructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetGameDataStruct, StructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetGameDataStruct, StructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetGameDataVector3, StructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetGameDataVector3, StructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
