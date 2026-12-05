#include "game/gameActorSightDist.h"

namespace game {

float ActorSightParam::calcDistance2D() const {
    float x = mDeltaX;
    return __builtin_sqrtf(__builtin_fmaf(mDeltaY, mDeltaY, x * x));
}

}  // namespace game
