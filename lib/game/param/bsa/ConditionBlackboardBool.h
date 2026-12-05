#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionBlackboardBool {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getKey();
    bool& getValue();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mKey;
    bool mValue;
    unsigned char mKeyOverride;
    unsigned char mValueOverride;
};

}  // namespace game::bsa
