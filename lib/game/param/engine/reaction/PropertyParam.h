#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

enum class __attribute__((visibility("hidden"))) PropertyParamPropertyTypeValue : int;

class PropertyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mPropertyName;
    unsigned int mPropertyNameHash;
    PropertyParamPropertyTypeValue mPropertyType;
    bool mIsRegisterElementRuntime;
    bool mIsSetXLinkProperty;
    unsigned char mPropertyNameOverride;
    unsigned char mPropertyNameHashOverride;
    unsigned char mPropertyTypeOverride;
    unsigned char mIsRegisterElementRuntimeOverride;
    unsigned char mReserved76[0x1];
    unsigned char mIsSetXLinkPropertyOverride;
};

}  // namespace engine::reaction
