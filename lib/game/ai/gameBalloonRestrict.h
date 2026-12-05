#pragma once

#include <stdint.h>

namespace game {
namespace ai {

struct BalloonRestrictSched {
    uint8_t mPad00[0x1428];
    uint64_t mTextPtr;
    uint32_t mValue;
    uint8_t mRestrictFlag;
};

struct BalloonRestrictActorCtrl {
    uint8_t mPad00[0x138];
    BalloonRestrictSched* mSchedule;
};

struct BalloonRestrictLevel2 {
    uint8_t mPad00[0x270];
    BalloonRestrictActorCtrl* mCtrl;
};

struct BalloonRestrictLevel1 {
    uint8_t mPad00[0x1f0];
    BalloonRestrictLevel2* mLevel2;
};

struct BalloonRestrictRoot {
    uint8_t mPad00[0x8];
    BalloonRestrictLevel1* mLevel1;
};

struct ExecuteAIScheduleBalloonMessageDisplayRestrictionInfo {
    void onEnter();
    void onUpdate();

    uint8_t mPad00[0x8];
    BalloonRestrictRoot* mRoot;
    uint8_t mPad10[0x8];
    uint32_t mFlags;
    uint32_t mPad1C;
    uint64_t** mTextHandle;
    uintptr_t mValueArg;
    const uint8_t* mRestrictArg;
};

}  // namespace ai
}  // namespace game
