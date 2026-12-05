#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class RigLight_OnOff {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getOnLerpTime();
    float& getOffLerpTime();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mOffLerpTime;
    float mOnLerpTime;
    unsigned char mOnLerpTimeOverride;
    unsigned char mOffLerpTimeOverride;
};

}  // namespace game::object
