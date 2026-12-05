#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBDeterminerSpeedApproachRateVariationUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModifier();
    float& getApproachRate();

    unsigned char mReserved00[0x38];
    sead::SafeString mModifier;
    float mApproachRate;
    unsigned char mModifierOverride;
    unsigned char mApproachRateOverride;
};

}  // namespace phive
