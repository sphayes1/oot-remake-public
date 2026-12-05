#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::ecsharp {

class AllowStartCSharpListElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getFileName();

    unsigned char mReserved00[0x38];
    sead::SafeString mFileName;
    unsigned char mFileNameOverride;
};

}  // namespace engine::ecsharp
