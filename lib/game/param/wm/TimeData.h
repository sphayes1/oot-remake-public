#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class TimeData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getHour();
    int& getMinute();
    int& getSecond();

    unsigned char mReserved00[0x38];
    int mHour;
    int mMinute;
    int mSecond;
    unsigned char mHourOverride;
    unsigned char mMinuteOverride;
    unsigned char mSecondOverride;
};

}  // namespace game::wm
