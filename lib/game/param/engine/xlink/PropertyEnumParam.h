#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::xlink {

class PropertyEnumParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsCreateEntriesInRuntime();
    bool& getIsSpecifyEnumValue();

    unsigned char mReserved00[0x60];
    bool mIsCreateEntriesInRuntime;
    bool mIsSpecifyEnumValue;
    unsigned char mIsCreateEntriesInRuntimeOverride;
    unsigned char mIsSpecifyEnumValueOverride;
};

}  // namespace engine::xlink
