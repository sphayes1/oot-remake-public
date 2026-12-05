#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class BBKeyValueBool {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mBBKey;
    bool mReverse;
    bool mSetParam;
    unsigned char mBBKeyOverride;
    unsigned char mSetParamOverride;
    unsigned char mReverseOverride;
};

}  // namespace game::bsa
