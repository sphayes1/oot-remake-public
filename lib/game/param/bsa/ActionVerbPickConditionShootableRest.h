#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionShootableRest {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    sead::SafeString mKey;
    int mNum;
    bool mIsInverse;
    unsigned char mKeyOverride;
    unsigned char mNumOverride;
    unsigned char mIsInverseOverride;
};

}  // namespace game::bsa
