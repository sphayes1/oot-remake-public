#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamString {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getStringParamType();
    sead::SafeString& getInitValConverted();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mInitValConverted;
    sead::SafeString mStringParamType;
    unsigned char mStringParamTypeOverride;
    unsigned char mInitValConvertedOverride;
};

}  // namespace engine::component
