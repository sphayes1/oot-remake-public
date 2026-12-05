#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTerror {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mTerrorLevelThreshold;
    bool mEnableAIScheduleFlagIsThreatend;
    bool mIsAcceptTerror;
    bool mIsReverseCondition;
    unsigned char mIsAcceptTerrorOverride;
    unsigned char mTerrorLevelThresholdOverride;
    unsigned char mEnableAIScheduleFlagIsThreatendOverride;
    unsigned char mIsReverseConditionOverride;
};

}  // namespace game::attention
