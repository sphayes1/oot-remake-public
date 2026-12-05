#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class DetectorWallCheckParamMultiRayCastOperationTypeValue : int;

class DetectorWallCheckParamMultiRayCast {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    float mCheckBottomPosOfsY;
    float mCheckTopPosOfsY;
    DetectorWallCheckParamMultiRayCastOperationTypeValue mOperationType;
    int mRayNum;
    float mWallCheckRadiusOfs;
    unsigned char mWallCheckRadiusOfsOverride;
    unsigned char mReserved85[0x1];
    unsigned char mRayNumOverride;
    unsigned char mCheckTopPosOfsYOverride;
    unsigned char mCheckBottomPosOfsYOverride;
    unsigned char mOperationTypeOverride;
};

}  // namespace game::pa
