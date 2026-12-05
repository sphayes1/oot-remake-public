#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class OctarockStoneVacuumParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mReferenceBoneKey;
    float mAddLinearVelocityInterval;
    float mSpitoutOffset;
    float mVacuumEndThreshold;
    float mVacuumRange;
    unsigned char mReferenceBoneKeyOverride;
    unsigned char mVacuumRangeOverride;
    unsigned char mVacuumEndThresholdOverride;
    unsigned char mAddLinearVelocityIntervalOverride;
    unsigned char mSpitoutOffsetOverride;
};

}  // namespace game::enemy
