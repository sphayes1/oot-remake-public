#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class GameCameraAlpha {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    bool mIgnoreCctCollision;
    bool mInvalidAlphaCtrlByCol;
    bool mIsUseBoundingSphereForAlphaCtrl;
    unsigned char mIgnoreCctCollisionOverride;
    unsigned char mInvalidAlphaCtrlByColOverride;
    unsigned char mIsUseBoundingSphereForAlphaCtrlOverride;
};

}  // namespace game::camera
