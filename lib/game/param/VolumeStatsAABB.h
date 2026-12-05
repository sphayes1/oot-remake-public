#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class VolumeStatsAABB {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getMin();
    sead::Vector3f& getMax();

    unsigned char mReserved00[0x38];
    sead::Vector3f mMax;
    sead::Vector3f mMin;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
};

}  // namespace game
