#include "game/gameActionStateFlag.h"

extern "C" int state_id(void*, int);
extern "C" game::ActionStateItem* find_state(void*, int, int);

namespace game {

bool ActionStateChecker::checkStateKind() const {
    ActionStateWorld* world = mOwner->mBlackboard->mHolder->mWorld;
    void* collection = world->mStateCollection;
    int id = state_id(world->mMember + 0x7c0, 3);
    return find_state(collection, id, 0)->mKind == 2;
}

}  // namespace game
