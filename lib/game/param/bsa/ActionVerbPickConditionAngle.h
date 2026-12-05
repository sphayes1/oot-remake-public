#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionAngle {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    float mAngle;
    bool mIsUseFarAngle;
    bool mIsXZ;
    unsigned char mAngleOverride;
    unsigned char mIsUseFarAngleOverride;
    unsigned char mIsXZOverride;
};

}  // namespace game::bsa
