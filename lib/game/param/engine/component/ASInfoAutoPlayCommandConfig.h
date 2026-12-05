#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ASInfoAutoPlayCommandConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getPartialName();
    sead::SafeString& getCommand();

    unsigned char mReserved00[0x38];
    sead::SafeString mCommand;
    sead::SafeString mPartialName;
    unsigned char mPartialNameOverride;
    unsigned char mCommandOverride;
};

}  // namespace engine::component
