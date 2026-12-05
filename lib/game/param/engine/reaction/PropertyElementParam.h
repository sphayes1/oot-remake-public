#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class PropertyElementParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    unsigned int& getNameHash();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    unsigned int mNameHash;
    unsigned char mNameOverride;
    unsigned char mNameHashOverride;
};

}  // namespace engine::reaction
