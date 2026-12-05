#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventTalkAI {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    float mHeightOffset;
    bool mCameraReset;
    bool mNoConnect;
    unsigned char mHeightOffsetOverride;
    unsigned char mCameraResetOverride;
    unsigned char mNoConnectOverride;
};

}  // namespace game::camera
