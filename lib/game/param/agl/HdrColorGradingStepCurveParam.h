#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class HdrColorGradingStepCurveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getLumaVsSat();
    pp::Curve& getSatVsSat();

    unsigned char mReserved0[56];
    pp::Curve mLumaVsSat;
    pp::Curve mSatVsSat;
    unsigned char mLumaVsSatOverride;
    unsigned char mSatVsSatOverride;
};

}  // namespace agl
