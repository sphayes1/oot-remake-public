#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class MeleeAttackRanges {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getMeleeAttackRangeXZ();
    float& getMeleeAttackRangeYMax();
    float& getMeleeAttackRangeYMin();

    unsigned char mReserved00[0x38];
    float mMeleeAttackRangeXZ;
    float mMeleeAttackRangeYMax;
    float mMeleeAttackRangeYMin;
    unsigned char mMeleeAttackRangeXZOverride;
    unsigned char mMeleeAttackRangeYMaxOverride;
    unsigned char mMeleeAttackRangeYMinOverride;
};

}  // namespace game::bsa
