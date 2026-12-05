#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionLifePercentCompareOperatorValue : int;

class ConditionLifePercent {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionLifePercentCompareOperatorValue& getCompareOperator();
    float& getPercent();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionLifePercentCompareOperatorValue mCompareOperator;
    float mPercent;
    unsigned char mCompareOperatorOverride;
    unsigned char mPercentOverride;
};

}  // namespace game::bsa
