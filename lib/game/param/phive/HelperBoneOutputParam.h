#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HelperBoneOutputParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    float mMaxValue;
    float mMinValue;
    float mStaticValue;
    bool mClampMax;
    bool mClampMin;
    unsigned char mReserved6e[0x1];
    unsigned char mClampMinOverride;
    unsigned char mClampMaxOverride;
    unsigned char mMinValueOverride;
    unsigned char mMaxValueOverride;
    unsigned char mStaticValueOverride;
};

}  // namespace phive
