#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PhantomGanonPerformer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::Vector3f mSnapShotCameraAtPosOffset;
    sead::Vector3f mSnapShotCameraPosOffset;
    float mStartDisappearStartPosRate;
    unsigned char mSnapShotCameraPosOffsetOverride;
    unsigned char mSnapShotCameraAtPosOffsetOverride;
    unsigned char mStartDisappearStartPosRateOverride;
};

}  // namespace game::enemy
