#pragma once

#include "game/player/trackedQueryOutput.h"

namespace game::ai {

struct TargetRotation {
    float elements[3][3];
};

struct TargetBoolOutput : ParamPtr<bool> {
    void set(bool value);
};

struct TargetRotationOutput : ParamPtr<const TargetRotation*> {
    void set(const TargetRotation& rotation);
};

class ActorOrPositionTargetQuery {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    ParamPtr<uint32_t> mTargetIndex;
    TargetBoolOutput mValid;
    TrackedVectorOutput<false> mPosition;
    TargetBoolOutput mHasRotation;
    TargetRotationOutput mRotation;
    TargetBoolOutput mHasVelocity;
    TrackedVectorOutput<false> mVelocity;
};

static_assert(sizeof(ActorOrPositionTargetQuery) == 0x58);

}  // namespace game::ai

