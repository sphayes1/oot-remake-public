#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class RecordedCameraInfoInAdvance {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mCameraAt;
    sead::Vector3f mCameraPos;
    sead::Vector3f mCameraUp;
    float mFrame;
    unsigned char mFrameOverride;
    unsigned char mCameraPosOverride;
    unsigned char mCameraAtOverride;
    unsigned char mCameraUpOverride;
};

}  // namespace game::event
