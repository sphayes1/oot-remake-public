#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class CutChangeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getFrame();
    float& getGPULoad();

    unsigned char mReserved00[0x38];
    float mFrame;
    float mGPULoad;
    unsigned char mFrameOverride;
    unsigned char mGPULoadOverride;
};

}  // namespace game::event
