#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorWallCheckParamCylinderCastBaseDir {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    float mCheckLength;
    float mRadiusScale;
    float mWallCheckHeightOfsBottom;
    float mWallCheckHeightOfsTop;
    bool mIsUseOfsFromDetectBasePosY;
    unsigned char mRadiusScaleOverride;
    unsigned char mIsUseOfsFromDetectBasePosYOverride;
    unsigned char mWallCheckHeightOfsTopOverride;
    unsigned char mWallCheckHeightOfsBottomOverride;
    unsigned char mCheckLengthOverride;
};

}  // namespace game::pa
