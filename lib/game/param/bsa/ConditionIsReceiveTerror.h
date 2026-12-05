#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ConditionIsReceiveTerrorTerrorEmitTypeValue : int;

class ConditionIsReceiveTerror {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionIsReceiveTerrorTerrorEmitTypeValue& getTerrorEmitType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionIsReceiveTerrorTerrorEmitTypeValue mTerrorEmitType;
    unsigned char mTerrorEmitTypeOverride;
};

}  // namespace game::bsa
