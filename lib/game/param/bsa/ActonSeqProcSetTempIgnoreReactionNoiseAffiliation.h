#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ActonSeqProcSetTempIgnoreReactionNoiseAffiliationIgnoreAffiliationValue : int;

class ActonSeqProcSetTempIgnoreReactionNoiseAffiliation {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActonSeqProcSetTempIgnoreReactionNoiseAffiliationIgnoreAffiliationValue& getIgnoreAffiliation();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActonSeqProcSetTempIgnoreReactionNoiseAffiliationIgnoreAffiliationValue mIgnoreAffiliation;
    unsigned char mIgnoreAffiliationOverride;
};

}  // namespace game::bsa
