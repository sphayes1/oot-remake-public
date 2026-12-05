#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class PosVibrateCheckerRef {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x44];
    int mBufferSize;
    int mFrame;
    int mRecordInterval;
    float mStopCheckXZLength;
    float mStopCheckYLength;
    unsigned char mBufferSizeOverride;
    unsigned char mRecordIntervalOverride;
    unsigned char mFrameOverride;
    unsigned char mStopCheckXZLengthOverride;
    unsigned char mStopCheckYLengthOverride;
};

}  // namespace game::component
