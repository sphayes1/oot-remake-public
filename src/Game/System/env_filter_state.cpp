#include "game/gameEnvFilterState.h"

namespace game {

void resetEnvFilterState(EnvFilterState* self) {
    self->b90 = 0;
    self->b91 = 0;
    self->b92 = 0;
    self->b93 = 1;
    self->b95 = 0;
    self->h96 = 0;
    self->ua0 = 0;
    self->fa4 = 1.0f;
    self->fa8 = 1000.0f;
    if (__builtin_expect(self->state != 6, 0)) {
        self->state = 6;
    }
    self->ub4 = 0;
    self->fb8 = 0.0f;
    self->fbc = 0.0f;
    for (int i = 0; i < 64; ++i) {
        self->arr[i] = -1.0f;
    }
    self->u1c0 = 0;
    self->u1c8 = 0;
}

}  // namespace game
