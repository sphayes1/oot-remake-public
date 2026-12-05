#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintSpringDamperParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mAngularDampings;
    sead::Vector3f mAngularForceLimitsMax;
    sead::Vector3f mAngularForceLimitsMin;
    sead::Vector3f mAngularStiffnesses;
    sead::Vector3f mLinearDampings;
    sead::Vector3f mLinearForceLimitsMax;
    sead::Vector3f mLinearForceLimitsMin;
    sead::Vector3f mLinearStiffnesses;
    bool mEnableForceLimit;
    unsigned char mLinearStiffnessesOverride;
    unsigned char mLinearDampingsOverride;
    unsigned char mAngularStiffnessesOverride;
    unsigned char mAngularDampingsOverride;
    unsigned char mEnableForceLimitOverride;
    unsigned char mLinearForceLimitsMinOverride;
    unsigned char mLinearForceLimitsMaxOverride;
    unsigned char mAngularForceLimitsMinOverride;
    unsigned char mAngularForceLimitsMaxOverride;
};

}  // namespace phive
