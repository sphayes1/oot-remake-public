#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionBBEnum {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::SafeString mBBName;
    int mBBCondition;
    bool mIsCompareEqual;
    unsigned char mBBNameOverride;
    unsigned char mBBConditionOverride;
    unsigned char mIsCompareEqualOverride;
};

}  // namespace game::bsa
