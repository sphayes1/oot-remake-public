#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class EnvObjParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    sead::SafeString& getName();
    sead::SafeString& getGroup();

    unsigned char mReserved00[0x38];
    sead::SafeString mGroup;
    sead::SafeString mName;
    bool mEnable;
    unsigned char mEnableOverride;
    unsigned char mNameOverride;
    unsigned char mGroupOverride;
};

}  // namespace agl
