#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) ConstraintFreeSliderParamAngularConstraintModeValue : int;

class ConstraintFreeSliderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getSliderLimitsMin();
    sead::Vector3f& getSliderLimitsMax();
    sead::Vector3f& getSliderFrictionForces();
    ConstraintFreeSliderParamAngularConstraintModeValue& getAngularConstraintMode();

    unsigned char mReserved00[0x38];
    ConstraintFreeSliderParamAngularConstraintModeValue mAngularConstraintMode;
    sead::Vector3f mSliderFrictionForces;
    sead::Vector3f mSliderLimitsMax;
    sead::Vector3f mSliderLimitsMin;
    unsigned char mSliderLimitsMinOverride;
    unsigned char mSliderLimitsMaxOverride;
    unsigned char mSliderFrictionForcesOverride;
    unsigned char mAngularConstraintModeOverride;
};

}  // namespace phive
