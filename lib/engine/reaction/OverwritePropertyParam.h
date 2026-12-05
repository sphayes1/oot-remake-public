#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class OverwritePropertyParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mOverwriteValue;
    sead::SafeString mPropertyName;
    sead::SafeString mTargetTypeName;
    unsigned int mTargetTypeNameHash;
    unsigned char mTargetTypeNameOverride;
    unsigned char mTargetTypeNameHashOverride;
    unsigned char mPropertyNameOverride;
    unsigned char mOverwriteValueOverride;
};

}  // namespace engine::reaction
