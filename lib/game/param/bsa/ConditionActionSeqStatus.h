#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ConditionActionSeqStatusStatusValue : int;

class ConditionActionSeqStatus {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionActionSeqStatusStatusValue& getStatus();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionActionSeqStatusStatusValue mStatus;
    unsigned char mStatusOverride;
};

}  // namespace game::bsa
