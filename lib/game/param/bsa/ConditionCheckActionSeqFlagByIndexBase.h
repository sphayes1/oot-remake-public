#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ConditionCheckActionSeqFlagByIndexBaseActionSeqSelectByIndexMethodValue : int;

class ConditionCheckActionSeqFlagByIndexBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionCheckActionSeqFlagByIndexBaseActionSeqSelectByIndexMethodValue& getActionSeqSelectByIndexMethod();
    int& getIndex();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionCheckActionSeqFlagByIndexBaseActionSeqSelectByIndexMethodValue mActionSeqSelectByIndexMethod;
    int mIndex;
    unsigned char mActionSeqSelectByIndexMethodOverride;
    unsigned char mIndexOverride;
};

}  // namespace game::bsa
