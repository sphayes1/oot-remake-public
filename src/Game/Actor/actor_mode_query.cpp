#include "game/gameActorModeQuery.h"

namespace game {

bool ActorModeQuery::isModeSix() const {
    return mDetail && mDetail->mMode == 6;
}

bool ActorModeQuery::isModeSixOrThree() const {
    return mDetail && (mDetail->mMode == 6 || mDetail->mMode == 3);
}

}  // namespace game
