#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::effect {

class EffectLimiterGroup {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGroupName();
    int& getFadeLimit();
    int& getEmitLimit();

    unsigned char mReserved00[0x38];
    sead::SafeString mGroupName;
    int mEmitLimit;
    int mFadeLimit;
    unsigned char mGroupNameOverride;
    unsigned char mFadeLimitOverride;
    unsigned char mEmitLimitOverride;
};

}  // namespace engine::effect
