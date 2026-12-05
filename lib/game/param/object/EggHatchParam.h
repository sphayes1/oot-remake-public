#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class EggHatchParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mHatchTimer_Hour;
    int mHatchTimer_Minute_CountBack;
    float mHatchTimer_Second;
    unsigned char mHatchTimer_SecondOverride;
    unsigned char mHatchTimer_HourOverride;
    unsigned char mHatchTimer_Minute_CountBackOverride;
};

}  // namespace game::object
