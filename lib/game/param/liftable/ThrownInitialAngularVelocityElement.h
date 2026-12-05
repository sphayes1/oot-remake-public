#pragma once

#include "pp/ppParamVisitor.h"

namespace game::liftable {

enum class __attribute__((visibility("hidden"))) ThrownInitialAngularVelocityElementVariationValue : int;

class ThrownInitialAngularVelocityElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    ThrownInitialAngularVelocityElementVariationValue& getVariation();
    float& getVelocity();
    float& getMinVelocity();
    float& getMaxVelocity();

    unsigned char mReserved00[0x38];
    float mMaxVelocity;
    float mMinVelocity;
    ThrownInitialAngularVelocityElementVariationValue mVariation;
    float mVelocity;
    unsigned char mVariationOverride;
    unsigned char mVelocityOverride;
    unsigned char mMinVelocityOverride;
    unsigned char mMaxVelocityOverride;
};

}  // namespace game::liftable
