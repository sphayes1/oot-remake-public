#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ActionVerbPickConditionLifeCompareOperatorValue : int;

class ActionVerbPickConditionLife {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getLifePercent();
    game::bsa::ActionVerbPickConditionLifeCompareOperatorValue& getCompareOperator();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActionVerbPickConditionLifeCompareOperatorValue mCompareOperator;
    float mLifePercent;
    unsigned char mLifePercentOverride;
    unsigned char mCompareOperatorOverride;
};

}  // namespace game::bsa
