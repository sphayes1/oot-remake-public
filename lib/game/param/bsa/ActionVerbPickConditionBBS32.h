#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ActionVerbPickConditionBBS32CompareOperatorValue : int;

class ActionVerbPickConditionBBS32 {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getBBName();
    ActionVerbPickConditionBBS32CompareOperatorValue& getCompareOperator();
    int& getBBCondition();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::SafeString mBBName;
    int mBBCondition;
    ActionVerbPickConditionBBS32CompareOperatorValue mCompareOperator;
    unsigned char mBBNameOverride;
    unsigned char mCompareOperatorOverride;
    unsigned char mBBConditionOverride;
};

}  // namespace game::bsa
