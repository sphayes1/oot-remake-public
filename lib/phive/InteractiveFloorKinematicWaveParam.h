#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class InteractiveFloorKinematicWaveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mKinematicWaveCycleOffsetPosX;
    float mKinematicWaveCycleOffsetPosZ;
    float mKinematicWaveFrequency;
    float mKinematicWaveHeight;
    unsigned char mKinematicWaveHeightOverride;
    unsigned char mKinematicWaveFrequencyOverride;
    unsigned char mKinematicWaveCycleOffsetPosXOverride;
    unsigned char mKinematicWaveCycleOffsetPosZOverride;
};

}  // namespace phive
