#pragma once

#include "game/player/trackedQueryOutput.h"

namespace game::ai {

class QueryPlayerGetPrevHeadLookIKTargetPosFromAttention {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    ParamPtr<bool> mValid;
    TrackedVectorOutput<true> mPosition;
};
static_assert(sizeof(QueryPlayerGetPrevHeadLookIKTargetPosFromAttention) == 0x30);

class QueryIsPlayerOnGroundForEvent {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    ParamPtr<bool> mGrounded;
};
static_assert(sizeof(QueryIsPlayerOnGroundForEvent) == 0x28);

}  // namespace game::ai
