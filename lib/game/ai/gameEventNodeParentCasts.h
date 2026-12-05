#pragma once

#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

class EventGraphNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class OperateNodeType;
template <> struct NodeParent<OperateNodeType> { using Type = EventGraphNodeType; };

class OperateAddInt;
extern template ActionNode* castNodeWithParent<OperateAddInt, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateBoolCount;
extern template ActionNode* castNodeWithParent<OperateBoolCount, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateCheckNullptr;
extern template ActionNode* castNodeWithParent<OperateCheckNullptr, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateCompareF32;
extern template ActionNode* castNodeWithParent<OperateCompareF32, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateCompareInt;
extern template ActionNode* castNodeWithParent<OperateCompareInt, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateGameDataAllocAutogenGameData;
extern template ActionNode* castNodeWithParent<OperateGameDataAllocAutogenGameData, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateInvertBool;
extern template ActionNode* castNodeWithParent<OperateInvertBool, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateIsInTimeRange;
extern template ActionNode* castNodeWithParent<OperateIsInTimeRange, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateMathEqualS32;
extern template ActionNode* castNodeWithParent<OperateMathEqualS32, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class OperateMathLessOrEqualS32;
extern template ActionNode* castNodeWithParent<OperateMathLessOrEqualS32, OperateNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerNodeType;
template <> struct NodeParent<TriggerNodeType> { using Type = EventGraphNodeType; };

class TriggerDebugAppLog;
extern template ActionNode* castNodeWithParent<TriggerDebugAppLog, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerDungeonRoomStepClear;
extern template ActionNode* castNodeWithParent<TriggerDungeonRoomStepClear, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerDungeonRoomStepForward;
extern template ActionNode* castNodeWithParent<TriggerDungeonRoomStepForward, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerGameDataSetBoolTrue;
extern template ActionNode* castNodeWithParent<TriggerGameDataSetBoolTrue, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerGameDataSetIntSum;
extern template ActionNode* castNodeWithParent<TriggerGameDataSetIntSum, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerGeneralCreateRandomF32;
extern template ActionNode* castNodeWithParent<TriggerGeneralCreateRandomF32, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerGeneralStartReadRiddle;
extern template ActionNode* castNodeWithParent<TriggerGeneralStartReadRiddle, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerNaviRequestBallonMessage;
extern template ActionNode* castNodeWithParent<TriggerNaviRequestBallonMessage, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

class TriggerRequestSetLocationalLightRigParam;
extern template ActionNode* castNodeWithParent<TriggerRequestSetLocationalLightRigParam, TriggerNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
