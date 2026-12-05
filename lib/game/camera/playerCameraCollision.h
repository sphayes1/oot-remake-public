#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraCollision {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mApproachReviseInterpolateAccel;
    float mApproachReviseInterpolateParam;
    int mAvoidBuffer;
    int mAvoidCount;
    float mForecastInterpolateAccel;
    float mForecastInterpolateParam;
    float mRetryDistance;
    float mRevertInterpolateAccel;
    float mRevertInterpolateAccelFast;
    float mRevertInterpolateParam;
    float mRevertInterpolateParamFast;
    unsigned char mRevertInterpolateParamOverride;
    unsigned char mRevertInterpolateParamFastOverride;
    unsigned char mRevertInterpolateAccelOverride;
    unsigned char mRevertInterpolateAccelFastOverride;
    unsigned char mForecastInterpolateParamOverride;
    unsigned char mForecastInterpolateAccelOverride;
    unsigned char mRetryDistanceOverride;
    unsigned char mAvoidCountOverride;
    unsigned char mAvoidBufferOverride;
    unsigned char mApproachReviseInterpolateParamOverride;
    unsigned char mApproachReviseInterpolateAccelOverride;
};

}  // namespace game::camera
