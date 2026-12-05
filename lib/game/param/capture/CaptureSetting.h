#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getPrefix();
    sead::SafeString& getSuffix();
    sead::SafeString& getTarget();

    unsigned char mReserved00[0x38];
    sead::SafeString mPrefix;
    sead::SafeString mSuffix;
    sead::SafeString mTarget;
    unsigned char mPrefixOverride;
    unsigned char mSuffixOverride;
    unsigned char mTargetOverride;
};

}  // namespace game::capture
