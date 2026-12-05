#pragma once

#include <stdint.h>

namespace game {

struct PathSpeedDest {
    uint8_t mPad00[0xb8];
    float mSpeed;
    float mPercent;
};

struct PathSpeedContext {
    uint8_t mPad00[0x20];
    PathSpeedDest* mDest;
};

struct PathSpeedHolder {
    uint8_t mPad00[0x320];
    PathSpeedContext* mContext;
};

struct PathSpeedLevel2 {
    uint8_t mPad00[0x270];
    PathSpeedHolder* mHolder;
};

struct PathSpeedLevel1 {
    uint8_t mPad00[0x1f0];
    PathSpeedLevel2* mLevel2;
};

struct PathSpeedRoot {
    uint8_t mPad00[0x8];
    PathSpeedLevel1* mLevel1;
};

namespace ai {

struct ExecutePathfindingSetDesiredSpeedPerSec {
    void applyEnter();
    void applyUpdate();

    uint8_t mPad00[0x8];
    PathSpeedRoot* mRoot;
    uint8_t mPad10[0x8];
    uint32_t mFlags;
    uint32_t mPad1C;
    uintptr_t mSpeedArg;
    uintptr_t mPercentArg;
};

}  // namespace ai
}  // namespace game
