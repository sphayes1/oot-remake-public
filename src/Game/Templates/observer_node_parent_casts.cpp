#include "game/ai/gameObserverNodeParentCasts.h"

namespace game::ai {

extern template class NodeClassInfo<ObserverNodeType>;

extern template class NodeClassInfo<ActorObserverNodeType>;

extern template struct LocalNodeType<HoldActorTagObserverBySensorHitInfo, ActorObserverNodeType>;
template ActionNode* castNodeWithParent<HoldActorTagObserverBySensorHitInfo, ActorObserverNodeType>(
    ActionNode*, const NodeTypeInfo*);

}  // namespace game::ai
