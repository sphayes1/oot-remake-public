#include "game/ai/gameActionNodeTypeCast.h"

namespace game::ai {

class FlowNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class SelectorNodeBase;
class SelectorNodeAncestor;

class SelectorAIScheduleCheckIsOwnerRiding;
class SelectorAIScheduleCheckPatrolDestPos;
class SelectorAIScheduleGiveUpReachAndRestartMove;
class SelectorAIScheduleIsResponse;
class SelectorAIScheduleOpenDoor;
class SelectorAIScheduleTurnReached;
class SelectorChangeChildOnInputBoolTrue;
class SelectorChangeChildOnResult;
class SelectorGameBalanceAttackPermission;
class SelectorGameBalanceMeleeBattlePermission;
class SelectorGenericBoolForceResult;
class SelectorGenericForceResult;
class SelectorGenericFrameCounter;
class SelectorGenericRepeatChild;
class SelectorHorseMoveToTargetPosAndRot;
class SelectorKokkoWander;
class SelectorMathCompareFloat;
class SelectorMathCompareFloatWithPermissibleRange;
class SelectorMathLessF32;
class SelectorMathLessOrEqualF32;
class SelectorSwitchStepBootup;

template <> struct NodeParent<SelectorNodeBase> { using Type = SelectorNodeAncestor; };
template <> struct NodeParent<SelectorNodeAncestor> { using Type = FlowNodeType; };

extern template class NodeClassInfo<SelectorNodeBase>;
extern template class NodeClassInfo<SelectorNodeAncestor>;
extern template class NodeClassInfo<FlowNodeType>;
extern template const NodeTypeInfo* nodeType<SelectorNodeBase>();
extern template const NodeTypeInfo* nodeType<SelectorNodeAncestor>();

extern template struct LocalNodeType<SelectorAIScheduleCheckIsOwnerRiding, SelectorNodeBase>;
template ActionNode* castNode<SelectorAIScheduleCheckIsOwnerRiding, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorAIScheduleCheckPatrolDestPos, SelectorNodeBase>;
template ActionNode* castNode<SelectorAIScheduleCheckPatrolDestPos, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorAIScheduleGiveUpReachAndRestartMove, SelectorNodeBase>;
template ActionNode* castNode<SelectorAIScheduleGiveUpReachAndRestartMove, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorAIScheduleIsResponse, SelectorNodeBase>;
template ActionNode* castNode<SelectorAIScheduleIsResponse, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorAIScheduleOpenDoor, SelectorNodeBase>;
template ActionNode* castNode<SelectorAIScheduleOpenDoor, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorAIScheduleTurnReached, SelectorNodeBase>;
template ActionNode* castNode<SelectorAIScheduleTurnReached, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorChangeChildOnInputBoolTrue, SelectorNodeBase>;
template ActionNode* castNode<SelectorChangeChildOnInputBoolTrue, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorChangeChildOnResult, SelectorNodeBase>;
template ActionNode* castNode<SelectorChangeChildOnResult, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorGameBalanceAttackPermission, SelectorNodeBase>;
template ActionNode* castNode<SelectorGameBalanceAttackPermission, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorGameBalanceMeleeBattlePermission, SelectorNodeBase>;
template ActionNode* castNode<SelectorGameBalanceMeleeBattlePermission, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorGenericBoolForceResult, SelectorNodeBase>;
template ActionNode* castNode<SelectorGenericBoolForceResult, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorGenericForceResult, SelectorNodeBase>;
template ActionNode* castNode<SelectorGenericForceResult, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorGenericFrameCounter, SelectorNodeBase>;
template ActionNode* castNode<SelectorGenericFrameCounter, SelectorNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorGenericRepeatChild, SelectorNodeBase>;
template ActionNode* castNode<SelectorGenericRepeatChild, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorHorseMoveToTargetPosAndRot, SelectorNodeBase>;
template ActionNode* castNode<SelectorHorseMoveToTargetPosAndRot, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorKokkoWander, SelectorNodeBase>;
template ActionNode* castNode<SelectorKokkoWander, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorMathCompareFloat, SelectorNodeBase>;
template ActionNode* castNode<SelectorMathCompareFloat, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorMathCompareFloatWithPermissibleRange, SelectorNodeBase>;
template ActionNode* castNode<SelectorMathCompareFloatWithPermissibleRange, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorMathLessF32, SelectorNodeBase>;
template ActionNode* castNode<SelectorMathLessF32, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorMathLessOrEqualF32, SelectorNodeBase>;
template ActionNode* castNode<SelectorMathLessOrEqualF32, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SelectorSwitchStepBootup, SelectorNodeBase>;
template ActionNode* castNode<SelectorSwitchStepBootup, SelectorNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
