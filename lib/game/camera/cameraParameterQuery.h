#pragma once

#include "game/player/trackedQueryOutput.h"

namespace game::camera {

class QueryCameraGetCameraParamater {
public:
    void update();

private:
    void* mVtable;
    ai::AiNodeBase mNode;
    ai::TrackedVectorOutput<true> mPosition;
    ai::TrackedVectorOutput<true> mAt;
    ai::TrackedVectorOutput<true> mUp;
    ai::ParamPtr<float> mFovy;
};
static_assert(sizeof(QueryCameraGetCameraParamater) == 0x40);

}  // namespace game::camera
