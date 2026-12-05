#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionUnreachableButMeleeable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getEnableConditionalInversion();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3d];
    bool mEnableConditionalInversion;
    unsigned char mEnableConditionalInversionOverride;
};

}  // namespace game::bsa
