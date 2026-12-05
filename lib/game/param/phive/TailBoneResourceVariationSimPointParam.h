#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class TailBoneResourceVariationSimPointParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getPointStiffnessRate();
    float& getPointDampingRate();
    float& getPointTwistRate();

    unsigned char mReserved00[0x38];
    float mPointDampingRate;
    float mPointStiffnessRate;
    float mPointTwistRate;
    unsigned char mPointStiffnessRateOverride;
    unsigned char mPointDampingRateOverride;
    unsigned char mPointTwistRateOverride;
};

}  // namespace phive
