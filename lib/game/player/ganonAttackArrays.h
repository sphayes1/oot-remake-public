#pragma once

#include "engine/param/ArrayFieldVisitor.h"

namespace game::enemy {

class GanonAttackArrays {
public:
    pp::VisitResult registerArrays(pp::ArrayFieldVisitor& visitor);

private:
    pp::VisitResult registerBaseArrays(pp::ArrayFieldVisitor& visitor);

    // Only the start of each embedded array is used by registration.
    unsigned char mReserved00[0x38];
    alignas(void*) unsigned char mAttackThunderParams[0x8];
    unsigned char mReserved40[0x60];
    alignas(void*) unsigned char mOpenMessageParams[0x8];
    unsigned char mReserveda8[0x30];
    alignas(void*) unsigned char mOverwriteHitStopParams[0x8];
    unsigned char mReservede0[0x20];
    alignas(void*) unsigned char mPerformThunderParams[0x8];
    unsigned char mReserved108[0x30];
    alignas(void*) unsigned char mPhaseASRateArray[0x8];
    unsigned char mReserved140[0x179];
    unsigned char mAttackThunderParamsOverride;
    unsigned char mPerformThunderParamsOverride;
    unsigned char mReserved2bb[0x15];
    unsigned char mOpenMessageParamsOverride;
    unsigned char mReserved2d1[0x1];
    unsigned char mOverwriteHitStopParamsOverride;
    unsigned char mReserved2d3[0x5];
    unsigned char mPhaseASRateArrayOverride;
};

}  // namespace game::enemy
