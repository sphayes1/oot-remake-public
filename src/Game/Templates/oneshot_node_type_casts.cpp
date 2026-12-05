#include "game/ai/gameActionNodeTypeCast.h"

namespace game::ai {

class FlowNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class OneShotNodeBase;
class OneShotNodeAncestor;

class OneShotAIScheduleFlagDownDelaySetEmotionBeforeMoveAndSetEmotion;
class OneShotAIScheduleRailCalcCurrentAndNextIndex;
class OneShotAIScheduleRailTraceForceIncrementCurrentIndex;
class OneShotAIScheduleRailTraceSetArrivalDistance;
class OneShotAIScheduleRailTraceSetIndicateDistance;
class OneShotAIScheduleResetPostTalkWait;
class OneShotAIScheduleSetAIScheduleFlag;
class OneShotAIScheduleSetChaseState;
class OneShotAIScheduleSetIsArriveTransformFixed;
class OneShotAIScheduleSetIsArrived;
class OneShotAIScheduleSetRailMoveReverse;
class OneShotAIScheduleSetRailtTraceCurrentPosAndCalcRate;
class OneShotASChangePartial;
class OneShotASPlay;
class OneShotASPlayASCommandOnlyPlug;
class OneShotASRemove;
class OneShotAppErrorActorFileName;
class OneShotBalloonMessageRequestClose;
class OneShotGameBalanceChangeAttackIntervalParam;
class OneShotGenericRequestCameraShake;
class OneShotLifeSetInvincible;
class OneShotNaviClearMovementInfo;
class OneShotNaviSetNaviFlag;
class OneShotNaviSetWaitPositionType;
class OneShotNpcGoBackHome;
class OneShotPathfindingCancelRequestPath;
class OneShotPathfindingRequestPath;
class OneShotRequestBalloonMessage;
class OneShotSetIsGreetToNpcFriend;
class OneShotTargetSetFromPosAndRot;
class OneShotTargetSetInfoFromPerceiveData;
class OneShotXLinkFade;
class OneShotXLinkSearchAndEmit;
class OneshotDoNothing;
class OneshotWarpToTargetPosAndRot;
class OneshotXLinkSetPropertyS32;
class SeqOneShotReleasePause;

template <> struct NodeParent<OneShotNodeBase> { using Type = OneShotNodeAncestor; };
template <> struct NodeParent<OneShotNodeAncestor> { using Type = FlowNodeType; };

extern template class NodeClassInfo<OneShotNodeBase>;
extern template class NodeClassInfo<OneShotNodeAncestor>;
extern template class NodeClassInfo<FlowNodeType>;
extern template const NodeTypeInfo* nodeType<OneShotNodeBase>();
extern template const NodeTypeInfo* nodeType<OneShotNodeAncestor>();

extern template struct LocalNodeType<OneShotAIScheduleFlagDownDelaySetEmotionBeforeMoveAndSetEmotion, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleFlagDownDelaySetEmotionBeforeMoveAndSetEmotion, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleRailCalcCurrentAndNextIndex, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleRailCalcCurrentAndNextIndex, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleRailTraceForceIncrementCurrentIndex, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleRailTraceForceIncrementCurrentIndex, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleRailTraceSetArrivalDistance, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleRailTraceSetArrivalDistance, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleRailTraceSetIndicateDistance, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleRailTraceSetIndicateDistance, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleResetPostTalkWait, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleResetPostTalkWait, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleSetAIScheduleFlag, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleSetAIScheduleFlag, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleSetChaseState, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleSetChaseState, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleSetIsArriveTransformFixed, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleSetIsArriveTransformFixed, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleSetIsArrived, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleSetIsArrived, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleSetRailMoveReverse, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleSetRailMoveReverse, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAIScheduleSetRailtTraceCurrentPosAndCalcRate, OneShotNodeBase>;
template ActionNode* castNode<OneShotAIScheduleSetRailtTraceCurrentPosAndCalcRate, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotASChangePartial, OneShotNodeBase>;
template ActionNode* castNode<OneShotASChangePartial, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotASPlay, OneShotNodeBase>;
template ActionNode* castNode<OneShotASPlay, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotASPlayASCommandOnlyPlug, OneShotNodeBase>;
template ActionNode* castNode<OneShotASPlayASCommandOnlyPlug, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotASRemove, OneShotNodeBase>;
template ActionNode* castNode<OneShotASRemove, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotAppErrorActorFileName, OneShotNodeBase>;
template ActionNode* castNode<OneShotAppErrorActorFileName, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotBalloonMessageRequestClose, OneShotNodeBase>;
template ActionNode* castNode<OneShotBalloonMessageRequestClose, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotGameBalanceChangeAttackIntervalParam, OneShotNodeBase>;
template ActionNode* castNode<OneShotGameBalanceChangeAttackIntervalParam, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotGenericRequestCameraShake, OneShotNodeBase>;
template ActionNode* castNode<OneShotGenericRequestCameraShake, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotLifeSetInvincible, OneShotNodeBase>;
template ActionNode* castNode<OneShotLifeSetInvincible, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotNaviClearMovementInfo, OneShotNodeBase>;
template ActionNode* castNode<OneShotNaviClearMovementInfo, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotNaviSetNaviFlag, OneShotNodeBase>;
template ActionNode* castNode<OneShotNaviSetNaviFlag, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotNaviSetWaitPositionType, OneShotNodeBase>;
template ActionNode* castNode<OneShotNaviSetWaitPositionType, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotNpcGoBackHome, OneShotNodeBase>;
template ActionNode* castNode<OneShotNpcGoBackHome, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotPathfindingCancelRequestPath, OneShotNodeBase>;
template ActionNode* castNode<OneShotPathfindingCancelRequestPath, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotPathfindingRequestPath, OneShotNodeBase>;
template ActionNode* castNode<OneShotPathfindingRequestPath, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotRequestBalloonMessage, OneShotNodeBase>;
template ActionNode* castNode<OneShotRequestBalloonMessage, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotSetIsGreetToNpcFriend, OneShotNodeBase>;
template ActionNode* castNode<OneShotSetIsGreetToNpcFriend, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotTargetSetFromPosAndRot, OneShotNodeBase>;
template ActionNode* castNode<OneShotTargetSetFromPosAndRot, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotTargetSetInfoFromPerceiveData, OneShotNodeBase>;
template ActionNode* castNode<OneShotTargetSetInfoFromPerceiveData, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotXLinkFade, OneShotNodeBase>;
template ActionNode* castNode<OneShotXLinkFade, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneShotXLinkSearchAndEmit, OneShotNodeBase>;
template ActionNode* castNode<OneShotXLinkSearchAndEmit, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneshotDoNothing, OneShotNodeBase>;
template ActionNode* castNode<OneshotDoNothing, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneshotWarpToTargetPosAndRot, OneShotNodeBase>;
template ActionNode* castNode<OneshotWarpToTargetPosAndRot, OneShotNodeBase, false>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<OneshotXLinkSetPropertyS32, OneShotNodeBase>;
template ActionNode* castNode<OneshotXLinkSetPropertyS32, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);
extern template struct LocalNodeType<SeqOneShotReleasePause, OneShotNodeBase>;
template ActionNode* castNode<SeqOneShotReleasePause, OneShotNodeBase, true>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
