#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

class GameDataQueryNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class NonStructGameDataQuery;

class QueryGetNonStructGameDataBoolExp;
class QueryGetNonStructGameDataBoolIfItFailedGetNonStructGameDataBoolExp;
class QueryGetNonStructGameDataEnum;
class QueryGetNonStructGameDataFloat;
class QueryGetNonStructGameDataInt;
class QueryGetNonStructGameDataString32;
class QueryGetNonStructGameDataString64;
class QueryGetNonStructGameDataUInt64;
class QueryGetNonStructGameDataVector3;

template <> struct NodeParent<NonStructGameDataQuery> { using Type = GameDataQueryNodeType; };
extern template class NodeClassInfo<GameDataQueryNodeType>;
extern template class NodeClassInfo<NonStructGameDataQuery>;
extern template const NodeTypeInfo* nodeType<NonStructGameDataQuery>();

extern template struct LocalNodeType<QueryGetNonStructGameDataBoolExp, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataBoolExp, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataBoolIfItFailedGetNonStructGameDataBoolExp, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataBoolIfItFailedGetNonStructGameDataBoolExp, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataEnum, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataEnum, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataFloat, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataFloat, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataInt, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataInt, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataString32, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataString32, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataString64, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataString64, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataUInt64, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataUInt64, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<QueryGetNonStructGameDataVector3, NonStructGameDataQuery>;
template ActionNode* castNodeWithParent<QueryGetNonStructGameDataVector3, NonStructGameDataQuery>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
