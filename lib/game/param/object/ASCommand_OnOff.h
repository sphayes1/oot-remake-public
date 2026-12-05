#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class ASCommand_OnOff {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mOffASName;
    sead::SafeString mOnASName;
    sead::SafeString mPartial;
    sead::SafeString mToOffASName;
    sead::SafeString mToOnASName;
    bool mIsUseBlendAnim;
    unsigned char mOnASNameOverride;
    unsigned char mOffASNameOverride;
    unsigned char mIsUseBlendAnimOverride;
    unsigned char mToOnASNameOverride;
    unsigned char mToOffASNameOverride;
    unsigned char mPartialOverride;
};

}  // namespace game::object
