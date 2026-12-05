#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorWallCheckParamCylinderShapeCastZero {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    float mSecondCheckRadiusScale;
    float mWallCheckHeightOfsBottom;
    float mWallCheckHeightOfsTop;
    float mWallCheckRadiusOfs;
    bool mIsUseOfsFromDetectBasePosY;
    unsigned char mWallCheckRadiusOfsOverride;
    unsigned char mSecondCheckRadiusScaleOverride;
    unsigned char mIsUseOfsFromDetectBasePosYOverride;
    unsigned char mWallCheckHeightOfsTopOverride;
    unsigned char mWallCheckHeightOfsBottomOverride;
};

}  // namespace game::pa
