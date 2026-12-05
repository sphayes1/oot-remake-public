#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintBallAndSocketParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBallSocketFrictionForce;
    float mBallSocketSpringDamping;
    float mBallSocketSpringStiffness;
    float mConeAngleLimitMax;
    bool mEnableBallSocketSpring;
    bool mEnableConeAngleLimit;
    bool mEnableLockAxisRotation;
    unsigned char mEnableConeAngleLimitOverride;
    unsigned char mConeAngleLimitMaxOverride;
    unsigned char mEnableBallSocketSpringOverride;
    unsigned char mBallSocketSpringStiffnessOverride;
    unsigned char mBallSocketSpringDampingOverride;
    unsigned char mBallSocketFrictionForceOverride;
    unsigned char mEnableLockAxisRotationOverride;
};

}  // namespace phive
