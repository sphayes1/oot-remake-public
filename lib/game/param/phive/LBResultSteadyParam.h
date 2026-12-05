#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) LBResultSteadyParamResultValue : int;

class LBResultSteadyParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::LBResultSteadyParamResultValue& getResult();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    phive::LBResultSteadyParamResultValue mResult;
    unsigned char mResultOverride;
};

}  // namespace phive
