#pragma once

#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

class ObserverNodeType {
public:
    static ActionNode* cast(ActionNode* node, const NodeTypeInfo* requested);
};

class ActorObserverNodeType;
template <> struct NodeParent<ActorObserverNodeType> { using Type = ObserverNodeType; };

class HoldActorTagObserverBySensorHitInfo;
extern template ActionNode* castNodeWithParent<HoldActorTagObserverBySensorHitInfo, ActorObserverNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
