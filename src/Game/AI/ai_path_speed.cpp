#include "game/ai/gameAiPathSpeed.h"

namespace game {
namespace ai {

void ExecutePathfindingSetDesiredSpeedPerSec::applyEnter() {
    PathSpeedHolder* holder = mRoot->mLevel1->mLevel2->mHolder;
    if (holder && holder->mContext) {
        float percent = *reinterpret_cast<float*>(mPercentArg & ~uintptr_t(3));
        if (!(percent <= 0.0f)) {
            float speed = *reinterpret_cast<float*>(mSpeedArg & ~uintptr_t(3));
            holder->mContext->mDest->mSpeed = speed;
            holder->mContext->mDest->mPercent = percent;
        }
    }
    mFlags = (mFlags & 0x3fffffffu) | 0x80000000u;
}

void ExecutePathfindingSetDesiredSpeedPerSec::applyUpdate() {
    if ((mFlags & 2u) == 0) {
        return;
    }
    PathSpeedHolder* holder = mRoot->mLevel1->mLevel2->mHolder;
    if (holder && holder->mContext) {
        float percent = *reinterpret_cast<float*>(mPercentArg & ~uintptr_t(3));
        if (!(percent <= 0.0f)) {
            float speed = *reinterpret_cast<float*>(mSpeedArg & ~uintptr_t(3));
            holder->mContext->mDest->mSpeed = speed;
            holder->mContext->mDest->mPercent = percent;
        }
    }
}

}  // namespace ai
}  // namespace game
