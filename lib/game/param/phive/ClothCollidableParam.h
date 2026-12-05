#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ClothCollidableParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    bool& getForReplace();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    bool mForReplace;
    unsigned char mNameOverride;
    unsigned char mForReplaceOverride;
};

}  // namespace phive
