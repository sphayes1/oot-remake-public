#include "game/gameEnvClockTick.h"

extern "C" game::EnvSystemClock* getClock();

namespace game {

void EnvClockMonitor::advanceTick() {
    if (mElapsedTime >= 0.0f) {
        if (EnvSystemClock* clock = getClock()) {
            mElapsedTime += clock->mDeltaTime;
        }
    }
}

}  // namespace game
