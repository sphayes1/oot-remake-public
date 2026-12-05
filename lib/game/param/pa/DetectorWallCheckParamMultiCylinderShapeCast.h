#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class __attribute__((visibility("hidden"))) DetectorWallCheckParamMultiCylinderShapeCastOperationTypeValue : int;

class DetectorWallCheckParamMultiCylinderShapeCast {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    float mCheckBottomPosOfsY;
    float mCheckTopPosOfsY;
    int mCylinderNum;
    float mCylinderRadiusScale;
    DetectorWallCheckParamMultiCylinderShapeCastOperationTypeValue mOperationType;
    float mWallCheckRadiusOfs;
    unsigned char mWallCheckRadiusOfsOverride;
    unsigned char mReserved89[0x1];
    unsigned char mCylinderRadiusScaleOverride;
    unsigned char mCylinderNumOverride;
    unsigned char mCheckTopPosOfsYOverride;
    unsigned char mCheckBottomPosOfsYOverride;
    unsigned char mOperationTypeOverride;
};

}  // namespace game::pa
