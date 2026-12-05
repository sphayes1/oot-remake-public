#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureMapperRootOffsetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mMinFootLockingStrength;
    float mToeBendMaxFromBindPose;
    float mToeRollMaxRad;
    float mToeTiptoeMaxRad;
    unsigned char mMinFootLockingStrengthOverride;
    unsigned char mToeBendMaxFromBindPoseOverride;
    unsigned char mToeRollMaxRadOverride;
    unsigned char mToeTiptoeMaxRadOverride;
};

}  // namespace phive
