#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class RecordedProfileInfoInAdvanceFrame {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mCPULoad;
    float mFrame;
    float mGPULoad;
    bool mIsCutChange;
    unsigned char mCPULoadOverride;
    unsigned char mGPULoadOverride;
    unsigned char mFrameOverride;
    unsigned char mIsCutChangeOverride;
};

}  // namespace game::event
