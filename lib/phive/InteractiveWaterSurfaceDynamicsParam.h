#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class InteractiveWaterSurfaceDynamicsParamFields : public InteractiveWaterSurfaceDynamicsParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mGravity;
    float mKinematicViscosity;
    float mOverWaterAffectFrictionStrength;
    float mOverWaterAffectVelocityStrength;
    float mStaticFriction;
    float mVelocityDamping;
    float mWaterThickness;
    unsigned char mWaterThicknessOverride;
    unsigned char mGravityOverride;
    unsigned char mKinematicViscosityOverride;
    unsigned char mVelocityDampingOverride;
    unsigned char mStaticFrictionOverride;
    unsigned char mOverWaterAffectVelocityStrengthOverride;
    unsigned char mOverWaterAffectFrictionStrengthOverride;
};

}  // namespace phive
