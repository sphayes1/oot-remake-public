#pragma once

#include "game/player/targetInfoQuery.h"

namespace game::ai {

struct DungeonRotationOutput : ParamPtr<const TargetRotation*> {
    void write(const TargetRotation& rotation);
};

class QueryDungeonGetPlayerPos {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    TrackedVectorOutput<true> mPosition;
    DungeonRotationOutput mRotation;
    TrackedVectorOutput<true> mSpeed;
};
static_assert(sizeof(QueryDungeonGetPlayerPos) == 0x38);

}  // namespace game::ai
