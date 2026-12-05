#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class AnimalButterflyToFairyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDistanceFindDekuStick;
    float mDistanceGlowMax;
    float mDistanceGlowMin;
    float mDistanceMissDekuStick;
    float mFrameFindDekuStick;
    unsigned char mDistanceFindDekuStickOverride;
    unsigned char mDistanceMissDekuStickOverride;
    unsigned char mFrameFindDekuStickOverride;
    unsigned char mDistanceGlowMaxOverride;
    unsigned char mDistanceGlowMinOverride;
};

}  // namespace game::animal
