#include "game/ai/gameQueryNodeParentCasts.h"

namespace game::ai {

extern template class NodeClassInfo<GameDataQueryNodeType>;

extern template class NodeClassInfo<BalloonMessageQueryNodeType>;

extern template struct LocalNodeType<QueryNpcKokiri006TrainingMenuBalloonMessageParamGetInfo, BalloonMessageQueryNodeType>;
template ActionNode* castNodeWithParent<QueryNpcKokiri006TrainingMenuBalloonMessageParamGetInfo, BalloonMessageQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<QueryNpcKokiri006TurnToBalloonMessageParamGetInfo, BalloonMessageQueryNodeType>;
template ActionNode* castNodeWithParent<QueryNpcKokiri006TurnToBalloonMessageParamGetInfo, BalloonMessageQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<ContactAngleQueryNodeType>;

extern template struct LocalNodeType<QueryPhysicsHasContactWithinCertainAngleAndSubLayer, ContactAngleQueryNodeType>;
template ActionNode* castNodeWithParent<QueryPhysicsHasContactWithinCertainAngleAndSubLayer, ContactAngleQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<ExternalDamageQueryNodeType>;

extern template struct LocalNodeType<QueryGetLastExternalDamageData, ExternalDamageQueryNodeType>;
template ActionNode* castNodeWithParent<QueryGetLastExternalDamageData, ExternalDamageQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<LogicQueryNodeType>;

extern template struct LocalNodeType<QueryLogicGetInt, LogicQueryNodeType>;
template ActionNode* castNodeWithParent<QueryLogicGetInt, LogicQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<PerceptionCompareConditionNodeType>;

extern template struct LocalNodeType<QueryPerceptionCompareConditionParty, PerceptionCompareConditionNodeType>;
template ActionNode* castNodeWithParent<QueryPerceptionCompareConditionParty, PerceptionCompareConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<PerceptionFilterConditionNodeType>;

extern template struct LocalNodeType<QueryPerceptionFilterConditionAffordance, PerceptionFilterConditionNodeType>;
template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionAffordance, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<QueryPerceptionFilterConditionDistance, PerceptionFilterConditionNodeType>;
template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionDistance, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<QueryPerceptionFilterConditionIsAlive, PerceptionFilterConditionNodeType>;
template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionIsAlive, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<QueryPerceptionFilterConditionTargetAffiliations, PerceptionFilterConditionNodeType>;
template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionTargetAffiliations, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<UserPerceptionQueryNodeType>;

extern template struct LocalNodeType<QueryUserPerceptionIsInsideSphereByInput, UserPerceptionQueryNodeType>;
template ActionNode* castNodeWithParent<QueryUserPerceptionIsInsideSphereByInput, UserPerceptionQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
