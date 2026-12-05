#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class RoomReverbWallSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAbsorptionHigh;
    float mAbsorptionLow;
    float mDensity;
    float mDistance;
    unsigned char mDistanceOverride;
    unsigned char mDensityOverride;
    unsigned char mAbsorptionLowOverride;
    unsigned char mAbsorptionHighOverride;
};

}  // namespace game::sound
