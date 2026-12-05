#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamUIntBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getEnumClassName();
    unsigned int& getInitVal();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mEnumClassName;
    unsigned int mInitVal;
    unsigned char mEnumClassNameOverride;
    unsigned char mInitValOverride;
};

}  // namespace engine::component
