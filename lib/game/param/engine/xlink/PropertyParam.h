#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::xlink {

enum class __attribute__((visibility("hidden"))) PropertyParamPropertyTypeValue : int;

class PropertyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    sead::SafeString mPropertyName;
    float mMaximum;
    float mMinimum;
    PropertyParamPropertyTypeValue mPropertyType;
    unsigned char mPropertyNameOverride;
    unsigned char mPropertyTypeOverride;
    unsigned char mMinimumOverride;
    unsigned char mMaximumOverride;
};

}  // namespace engine::xlink
