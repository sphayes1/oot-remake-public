#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class CustomDebugObjectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getClassName();
    sead::SafeString& getDisplayName();

    unsigned char mReserved00[0x38];
    sead::SafeString mClassName;
    sead::SafeString mDisplayName;
    unsigned char mClassNameOverride;
    unsigned char mDisplayNameOverride;
};

}  // namespace game::component
