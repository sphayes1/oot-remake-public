#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HandIKModeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mCommonSettings;
    unsigned char mReserved40[0xa8];
    sead::SafeString mModeName;
    float mActivateTime;
    float mDeactivateTime;
    bool mUseEachSettings;
    bool mUseEachTime;
    unsigned char mModeNameOverride;
    unsigned char mUseEachSettingsOverride;
    unsigned char mReservedfc[0x1];
    unsigned char mCommonSettingsOverride;
    unsigned char mUseEachTimeOverride;
    unsigned char mReservedff[0x2];
    unsigned char mActivateTimeOverride;
    unsigned char mDeactivateTimeOverride;
};

}  // namespace phive
