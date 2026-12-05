#include "game/gameParamStateReset.h"

namespace game {

void resetParamState(ParamStateReset* state) {
    state->m10 = 0;
    state->m00 = 0;
    state->m08 = 0;
    state->me0 = 0;
    state->m38 = 0;
    state->m40 = 0;
    state->m48 = 0;
    state->m50 = 0;
    state->m58 = 0;
    state->m60 = 0;
    state->m68 = 0;
    state->m70 = 0;
    if (state->mFlag90 == 1) {
        state->mFlag90 = 0;
    }
    if (state->mFlaga8 == 1) {
        state->mFlaga8 = 0;
    }
    game_param_sub_reset_8022b6f0(state->mSub20);
    if (state->mDirtyB0 != 0x7fc00000u) {
        state->mDirtyB0 = 0x7fc00000u;
    }
    if (state->mDirtyBc != 0x7fc00000u) {
        state->mDirtyBc = 0x7fc00000u;
    }
    for (int i = 0; i < 6; ++i) {
        if (state->mModes[i] != 6) {
            state->mModes[i] = 6;
        }
    }
    state->m78 = 0;
}

}  // namespace game
