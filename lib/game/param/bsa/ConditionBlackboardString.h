#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionBlackboardString {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getKey();
    sead::SafeString& getValue();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mKey;
    sead::SafeString mValue;
    unsigned char mKeyOverride;
    unsigned char mValueOverride;
};

}  // namespace game::bsa
