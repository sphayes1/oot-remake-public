#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x98];
    sead::SafeString mModelFmdbPath;
    sead::SafeString mModelProjectName;
    int mAnmSlotNum;
    int mAnmTransitionFrames;
    unsigned char mModelFmdbPathOverride;
    unsigned char mModelProjectNameOverride;
    unsigned char mReservedb2[0x2];
    unsigned char mAnmSlotNumOverride;
    unsigned char mAnmTransitionFramesOverride;
};

}  // namespace phive
