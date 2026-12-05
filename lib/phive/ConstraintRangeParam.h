#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class ConstraintRangeParamFields : public ConstraintRangeParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mRangeLimitMax;
    float mRangeLimitMin;
    float mRangeLimitSpringDamping;
    float mRangeLimitSpringStiffness;
    bool mEnableRangeLimitSpringMode;
    unsigned char mRangeLimitMinOverride;
    unsigned char mRangeLimitMaxOverride;
    unsigned char mEnableRangeLimitSpringModeOverride;
    unsigned char mRangeLimitSpringStiffnessOverride;
    unsigned char mRangeLimitSpringDampingOverride;
};

}  // namespace phive
