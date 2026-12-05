#include "game/gameMatrixResetState.h"

namespace game {

void MatrixResetState::reset() {
    mActive = 0;
    for (int i = 0; i < 16; ++i) {
        mCols[0].items[i].key = 0;
        mCols[1].items[i].key = 0;
        mCols[2].items[i].key = 0;
        mCol3[i].key = 0;
    }
    mCols[0].items[16].key = 0;
    mCols[1].items[16].key = 0;
    mCols[2].items[16].key = 0;
    for (int i = 0; i < 9; ++i) {
        mFlags[i] = 0;
    }
    memset(mTail, 0, sizeof(mTail));
}

}  // namespace game
