#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionBlackboardEnum {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mBlackboardParamTable;
    sead::SafeString mKey;
    int mValue;
    unsigned char mBlackboardParamTableOverride;
    unsigned char mKeyOverride;
    unsigned char mValueOverride;
};

}  // namespace game::bsa
