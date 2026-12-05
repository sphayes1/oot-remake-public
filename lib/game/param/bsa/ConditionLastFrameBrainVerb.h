#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionLastFrameBrainVerbLastFrameBrainVerbValue : int;

class ConditionLastFrameBrainVerb {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionLastFrameBrainVerbLastFrameBrainVerbValue& getLastFrameBrainVerb();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionLastFrameBrainVerbLastFrameBrainVerbValue mLastFrameBrainVerb;
    unsigned char mLastFrameBrainVerbOverride;
};

}  // namespace game::bsa
