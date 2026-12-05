#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

enum class CheckAffiliationAffiliationTypeValue : int;

class CheckAffiliation {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    CheckAffiliationAffiliationTypeValue& getAffiliationType();
    bool& getIsNegation();

    unsigned char mReserved0[0x38];
    CheckAffiliationAffiliationTypeValue mAffiliationType;
    bool mIsNegation;
    unsigned char mAffiliationTypeOverride;
    unsigned char mIsNegationOverride;
};

}  // namespace game::attention
