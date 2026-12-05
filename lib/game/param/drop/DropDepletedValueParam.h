#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropDepletedValueParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getNowNum();
    int& getMaxNum();

    unsigned char mReserved00[0x38];
    int mMaxNum;
    int mNowNum;
    unsigned char mNowNumOverride;
    unsigned char mMaxNumOverride;
};

}  // namespace game::drop
