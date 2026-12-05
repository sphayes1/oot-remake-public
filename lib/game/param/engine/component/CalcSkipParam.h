#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class CalcSkipParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getInitParam();
    sead::SafeString& getDefaultPresetParam();

    unsigned char mReserved00[0x38];
    sead::SafeString mDefaultPresetParam;
    sead::SafeString mInitParam;
    unsigned char mReserved48[0x38];
    unsigned char mInitParamOverride;
    unsigned char mDefaultPresetParamOverride;
};

}  // namespace engine::component
