#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class AdditionalTraversePos {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getElapsedFrame();
    sead::Vector3f& getTraversePos();

    unsigned char mReserved00[0x38];
    float mElapsedFrame;
    sead::Vector3f mTraversePos;
    unsigned char mElapsedFrameOverride;
    unsigned char mTraversePosOverride;
};

}  // namespace game::event
