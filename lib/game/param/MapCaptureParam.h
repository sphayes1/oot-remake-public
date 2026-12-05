#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class MapCaptureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBgColor;
    unsigned char mReserved40[0x70];
    sead::Vector3f mCameraPos;
    float mHeight;
    bool mIsDungeon;
    unsigned char mCameraPosOverride;
    unsigned char mHeightOverride;
    unsigned char mBgColorOverride;
    unsigned char mIsDungeonOverride;
};

}  // namespace game
