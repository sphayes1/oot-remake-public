#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBBKey;
    bool mIsInstanceParam;
    bool mIsRecord;
    bool mIsSafeParamForExternalTools;
    unsigned char mBBKeyOverride;
    unsigned char mIsInstanceParamOverride;
    unsigned char mIsSafeParamForExternalToolsOverride;
    unsigned char mIsRecordOverride;
};

}  // namespace engine::component
