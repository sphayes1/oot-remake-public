#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeUITargetLine {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getDistanceMax();
    bool& getIsNoCheckHit();

    unsigned char mReserved00[0x38];
    float mDistanceMax;
    bool mIsNoCheckHit;
    unsigned char mDistanceMaxOverride;
    unsigned char mIsNoCheckHitOverride;
};

}  // namespace game::attention
