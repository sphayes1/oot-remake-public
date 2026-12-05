#include "game/ai/gameEventNodeParentCasts.h"

namespace game::ai {

extern template class NodeClassInfo<EventGraphNodeType>;

extern template class NodeClassInfo<OperateNodeType>;

extern template struct LocalNodeType<OperateAddInt, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateAddInt, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateBoolCount, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateBoolCount, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateCheckNullptr, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateCheckNullptr, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateCompareF32, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateCompareF32, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateCompareInt, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateCompareInt, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateGameDataAllocAutogenGameData, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateGameDataAllocAutogenGameData, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateInvertBool, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateInvertBool, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateIsInTimeRange, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateIsInTimeRange, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateMathEqualS32, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateMathEqualS32, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<OperateMathLessOrEqualS32, OperateNodeType>;
template ActionNode* castNodeWithParent<OperateMathLessOrEqualS32, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template class NodeClassInfo<TriggerNodeType>;

extern template struct LocalNodeType<TriggerDebugAppLog, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerDebugAppLog, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerDungeonRoomStepClear, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerDungeonRoomStepClear, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerDungeonRoomStepForward, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerDungeonRoomStepForward, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerGameDataSetBoolTrue, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerGameDataSetBoolTrue, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerGameDataSetIntSum, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerGameDataSetIntSum, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerGeneralCreateRandomF32, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerGeneralCreateRandomF32, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerGeneralStartReadRiddle, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerGeneralStartReadRiddle, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerNaviRequestBallonMessage, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerNaviRequestBallonMessage, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

extern template struct LocalNodeType<TriggerRequestSetLocationalLightRigParam, TriggerNodeType>;
template ActionNode* castNodeWithParent<TriggerRequestSetLocationalLightRigParam, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
