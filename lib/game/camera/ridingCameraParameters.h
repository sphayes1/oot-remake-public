#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraRidingParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xb0];
    float mMCAimSideOffsetByLeaning;
    float mMotorcycleDebugFloat;
    int mMotorcycleDebugInt;
    float mVehicleSideOffsetRate;
    bool mMotorcycleDrawFollowingMatrix;
    bool mMotorcycleDrawSideOffsetGraph;
    unsigned char mVehicleSideOffsetRateOverride;
    unsigned char mMotorcycleDrawFollowingMatrixOverride;
    unsigned char mMotorcycleDrawSideOffsetGraphOverride;
    unsigned char mMotorcycleDebugIntOverride;
    unsigned char mMotorcycleDebugFloatOverride;
    unsigned char mReservedc7[2];
    unsigned char mMCAimSideOffsetByLeaningOverride;
};

}  // namespace game::camera
