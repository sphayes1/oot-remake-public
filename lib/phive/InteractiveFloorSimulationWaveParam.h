#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class InteractiveFloorSimulationWaveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mExternalWaveCycleOffsetPosX;
    float mExternalWaveCycleOffsetPosZ;
    float mExternalWaveFrequency;
    float mExternalWaveStrength;
    unsigned char mExternalWaveStrengthOverride;
    unsigned char mExternalWaveFrequencyOverride;
    unsigned char mExternalWaveCycleOffsetPosXOverride;
    unsigned char mExternalWaveCycleOffsetPosZOverride;
};

}  // namespace phive
