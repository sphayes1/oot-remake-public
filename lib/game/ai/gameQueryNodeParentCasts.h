#pragma once

#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

class GameDataQueryNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class BalloonMessageQueryNodeType;
template <> struct NodeParent<BalloonMessageQueryNodeType> { using Type = GameDataQueryNodeType; };

class QueryNpcKokiri006TrainingMenuBalloonMessageParamGetInfo;
extern template ActionNode* castNodeWithParent<QueryNpcKokiri006TrainingMenuBalloonMessageParamGetInfo, BalloonMessageQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class QueryNpcKokiri006TurnToBalloonMessageParamGetInfo;
extern template ActionNode* castNodeWithParent<QueryNpcKokiri006TurnToBalloonMessageParamGetInfo, BalloonMessageQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class ContactAngleQueryNodeType;
template <> struct NodeParent<ContactAngleQueryNodeType> { using Type = GameDataQueryNodeType; };

class QueryPhysicsHasContactWithinCertainAngleAndSubLayer;
extern template ActionNode* castNodeWithParent<QueryPhysicsHasContactWithinCertainAngleAndSubLayer, ContactAngleQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class ExternalDamageQueryNodeType;
template <> struct NodeParent<ExternalDamageQueryNodeType> { using Type = GameDataQueryNodeType; };

class QueryGetLastExternalDamageData;
extern template ActionNode* castNodeWithParent<QueryGetLastExternalDamageData, ExternalDamageQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class LogicQueryNodeType;
template <> struct NodeParent<LogicQueryNodeType> { using Type = GameDataQueryNodeType; };

class QueryLogicGetInt;
extern template ActionNode* castNodeWithParent<QueryLogicGetInt, LogicQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

class PerceptionCompareConditionNodeType;
template <> struct NodeParent<PerceptionCompareConditionNodeType> { using Type = GameDataQueryNodeType; };

class QueryPerceptionCompareConditionParty;
extern template ActionNode* castNodeWithParent<QueryPerceptionCompareConditionParty, PerceptionCompareConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

class PerceptionFilterConditionNodeType;
template <> struct NodeParent<PerceptionFilterConditionNodeType> { using Type = GameDataQueryNodeType; };

class QueryPerceptionFilterConditionAffordance;
extern template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionAffordance, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

class QueryPerceptionFilterConditionDistance;
extern template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionDistance, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

class QueryPerceptionFilterConditionIsAlive;
extern template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionIsAlive, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

class QueryPerceptionFilterConditionTargetAffiliations;
extern template ActionNode* castNodeWithParent<QueryPerceptionFilterConditionTargetAffiliations, PerceptionFilterConditionNodeType>(
    ActionNode*, const NodeTypeInfo*);

class UserPerceptionQueryNodeType;
template <> struct NodeParent<UserPerceptionQueryNodeType> { using Type = GameDataQueryNodeType; };

class QueryUserPerceptionIsInsideSphereByInput;
extern template ActionNode* castNodeWithParent<QueryUserPerceptionIsInsideSphereByInput, UserPerceptionQueryNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
