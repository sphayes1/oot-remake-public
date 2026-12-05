#pragma once

#include "game/player/trackedQueryOutput.h"

namespace game::ai {

class QueryNaviGetArrivedPositionDiff {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    ParamPtr<bool> mValid;
    TrackedVectorOutput<true> mDelta;
};

static_assert(sizeof(QueryNaviGetArrivedPositionDiff) == 0x30);

}  // namespace game::ai
