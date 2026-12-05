#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class TerrainCalcCenterInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getElapsedFrame();
    sead::Vector3f& getCalcCenter();

    unsigned char mReserved00[0x38];
    sead::Vector3f mCalcCenter;
    float mElapsedFrame;
    unsigned char mElapsedFrameOverride;
    unsigned char mCalcCenterOverride;
};

}  // namespace game::event
