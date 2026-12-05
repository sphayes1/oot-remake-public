#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionBrainVerbBrainVerbValue : int;

class ConditionBrainVerb {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionBrainVerbBrainVerbValue& getBrainVerb();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionBrainVerbBrainVerbValue mBrainVerb;
    unsigned char mBrainVerbOverride;
};

}  // namespace game::bsa
