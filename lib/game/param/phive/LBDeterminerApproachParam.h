#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBDeterminerApproachParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x90];
    float mSpeedApproachMaxRate;
    float mSpeedApproachMinRate;
    float mSpeedApproachRate;
    bool mIsRemoveUpwardVelocity;
    unsigned char mIsRemoveUpwardVelocityOverride;
    unsigned char mSpeedApproachRateOverride;
    unsigned char mSpeedApproachMinRateOverride;
    unsigned char mSpeedApproachMaxRateOverride;
};

}  // namespace phive
