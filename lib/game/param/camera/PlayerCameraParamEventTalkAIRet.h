#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventTalkAIRet {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    float mCount;
    float mHeightOffset;
    int mSavePoint;
    unsigned char mHeightOffsetOverride;
    unsigned char mCountOverride;
    unsigned char mSavePointOverride;
};

}  // namespace game::camera
